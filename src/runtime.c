/*
 * Shared pieces of the binding: value struct conversion, core objects, argument checks and the
 * queue of borrowed strings Blend2D released. Rules: docs/superpowers/specs/2026-11-14-blend2d-design.md.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "zend_exceptions.h"
#include "runtime.h"
#include "classes.h"
#include "php_blend2d.h"

#include <pthread.h>
#include <math.h>

/* ------------------------------------------------------------------------------------------------
 * Value structs
 * --------------------------------------------------------------------------------------------- */

static bool blphp_field_error(const blphp_struct *s, const blphp_field *f, uint32_t arg_num, const char *what)
{
	zend_argument_value_error(arg_num, "%s::$%s %s", s->name, f->name, what);
	return false;
}

/* A number from a property: int or float, as typed properties hold them. */
static bool blphp_number(zval *v, double *d, zend_long *l)
{
	ZVAL_DEREF(v);
	if (Z_TYPE_P(v) == IS_LONG) {
		*d = (double) Z_LVAL_P(v);
		if (l) *l = Z_LVAL_P(v);
		return true;
	}
	if (Z_TYPE_P(v) == IS_DOUBLE) {
		*d = Z_DVAL_P(v);
		if (l) *l = zend_dval_to_lval(*d);
		return true;
	}
	return false;
}

/* One number of kind `kind` from `v` into `dst`; false when it does not fit. */
static bool blphp_store_number(uint8_t kind, zval *v, void *dst)
{
	double d;
	zend_long l;

	if (kind == BLPHP_F_BOOL) {
		ZVAL_DEREF(v);
		if (Z_TYPE_P(v) != IS_TRUE && Z_TYPE_P(v) != IS_FALSE) {
			return false;
		}
		*(bool *) dst = Z_TYPE_P(v) == IS_TRUE;
		return true;
	}
	if (!blphp_number(v, &d, kind == BLPHP_F_FLOAT || kind == BLPHP_F_DOUBLE ? NULL : &l)) {
		return false;
	}
	switch (kind) {
		case BLPHP_F_I8: if (l < INT8_MIN || l > INT8_MAX) return false; *(int8_t *) dst = (int8_t) l; return true;
		case BLPHP_F_U8: if (l < 0 || l > UINT8_MAX) return false; *(uint8_t *) dst = (uint8_t) l; return true;
		case BLPHP_F_I16: if (l < INT16_MIN || l > INT16_MAX) return false; *(int16_t *) dst = (int16_t) l; return true;
		case BLPHP_F_U16: if (l < 0 || l > UINT16_MAX) return false; *(uint16_t *) dst = (uint16_t) l; return true;
		case BLPHP_F_I32: if (l < INT32_MIN || l > INT32_MAX) return false; *(int32_t *) dst = (int32_t) l; return true;
		case BLPHP_F_U32: if (sizeof(l) > 4 && (l < 0 || (uint64_t) l > UINT32_MAX)) return false; *(uint32_t *) dst = (uint32_t) l; return true;
		case BLPHP_F_I64: *(int64_t *) dst = (int64_t) l; return true;
		case BLPHP_F_U64: *(uint64_t *) dst = (uint64_t) l; return true;
		case BLPHP_F_SIZE: if (l < 0) return false; *(size_t *) dst = (size_t) l; return true;
		case BLPHP_F_ADDR: *(uintptr_t *) dst = (uintptr_t) l; return true;
		case BLPHP_F_FLOAT: *(float *) dst = (float) d; return true;
		case BLPHP_F_DOUBLE: *(double *) dst = d; return true;
	}
	return false;
}

static size_t blphp_kind_size(uint8_t kind)
{
	switch (kind) {
		case BLPHP_F_I8: case BLPHP_F_U8: case BLPHP_F_BOOL: return 1;
		case BLPHP_F_I16: case BLPHP_F_U16: return 2;
		case BLPHP_F_I32: case BLPHP_F_U32: case BLPHP_F_FLOAT: return 4;
		case BLPHP_F_I64: case BLPHP_F_U64: case BLPHP_F_DOUBLE: return 8;
		case BLPHP_F_SIZE: return sizeof(size_t);
		case BLPHP_F_ADDR: return sizeof(uintptr_t);
	}
	return 0;
}

static void blphp_load_number(uint8_t kind, const void *src, zval *z)
{
	switch (kind) {
		case BLPHP_F_I8: ZVAL_LONG(z, *(const int8_t *) src); break;
		case BLPHP_F_U8: ZVAL_LONG(z, *(const uint8_t *) src); break;
		case BLPHP_F_I16: ZVAL_LONG(z, *(const int16_t *) src); break;
		case BLPHP_F_U16: ZVAL_LONG(z, *(const uint16_t *) src); break;
		case BLPHP_F_I32: ZVAL_LONG(z, *(const int32_t *) src); break;
		case BLPHP_F_U32: ZVAL_LONG(z, (zend_long) *(const uint32_t *) src); break;
		case BLPHP_F_I64: ZVAL_LONG(z, (zend_long) *(const int64_t *) src); break;
		case BLPHP_F_U64: ZVAL_LONG(z, (zend_long) *(const uint64_t *) src); break;
		case BLPHP_F_SIZE: ZVAL_LONG(z, (zend_long) *(const size_t *) src); break;
		case BLPHP_F_ADDR: ZVAL_LONG(z, (zend_long) *(const uintptr_t *) src); break;
		case BLPHP_F_FLOAT: ZVAL_DOUBLE(z, *(const float *) src); break;
		case BLPHP_F_DOUBLE: ZVAL_DOUBLE(z, *(const double *) src); break;
		case BLPHP_F_BOOL: ZVAL_BOOL(z, *(const bool *) src); break;
		default: ZVAL_NULL(z); break;
	}
}

bool blphp_struct_from_object(const blphp_struct *s, zend_object *obj, void *out, uint32_t arg_num)
{
	char *base = out;
	uint32_t i = 0;

	memset(out, 0, s->size);
	for (const blphp_field *f = s->fields; f->type != BLPHP_F_END; f++, i++) {
		zval *v = OBJ_PROP_NUM(obj, i);
		void *dst = base + f->offset;

		ZVAL_DEREF(v);
		switch (f->type) {
			case BLPHP_F_CHARS:
				if (Z_TYPE_P(v) != IS_STRING || Z_STRLEN_P(v) >= f->count || memchr(Z_STRVAL_P(v), '\0', Z_STRLEN_P(v))) {
					return blphp_field_error(s, f, arg_num, "must be a string without NUL bytes, shorter than its C buffer");
				}
				memcpy(dst, Z_STRVAL_P(v), Z_STRLEN_P(v));
				break;
			case BLPHP_F_STRUCT:
				if (Z_TYPE_P(v) != IS_OBJECT || Z_OBJCE_P(v) != *f->sub->ce) {
					return blphp_field_error(s, f, arg_num, "must be an object of its struct class");
				}
				if (!blphp_struct_from_object(f->sub, Z_OBJ_P(v), dst, arg_num)) {
					return false;
				}
				break;
			case BLPHP_F_ARRAY:
			case BLPHP_F_STRUCTS: {
				uint32_t k = 0;
				zval *e;
				size_t step = f->type == BLPHP_F_ARRAY ? blphp_kind_size(f->elem) : f->sub->size;

				if (Z_TYPE_P(v) != IS_ARRAY || zend_hash_num_elements(Z_ARRVAL_P(v)) != f->count) {
					zend_argument_value_error(arg_num, "%s::$%s must be a list of %u elements", s->name, f->name, f->count);
					return false;
				}
				ZEND_HASH_FOREACH_VAL(Z_ARRVAL_P(v), e) {
					void *at = (char *) dst + step * k;
					ZVAL_DEREF(e);
					if (f->type == BLPHP_F_ARRAY) {
						if (!blphp_store_number(f->elem, e, at)) {
							zend_argument_value_error(arg_num, "%s::$%s[%u] does not fit its C type", s->name, f->name, k);
							return false;
						}
					} else if (Z_TYPE_P(e) != IS_OBJECT || Z_OBJCE_P(e) != *f->sub->ce) {
						zend_argument_value_error(arg_num, "%s::$%s[%u] must be an object of its struct class", s->name, f->name, k);
						return false;
					} else if (!blphp_struct_from_object(f->sub, Z_OBJ_P(e), at, arg_num)) {
						return false;
					}
					k++;
				} ZEND_HASH_FOREACH_END();
				break;
			}
			default:
				if (!blphp_store_number(f->type, v, dst)) {
					return blphp_field_error(s, f, arg_num, "does not fit its C type");
				}
				break;
		}
	}
	/* A glyph run's addresses are the caller's to vouch for (rule 9), but a run of glyphs with no
	   glyph data, or with placements and no placement data, is a NULL dereference in Blend2D. */
	if (s == &blphp_struct_BLGlyphRun) {
		const BLGlyphRun *run = out;
		if (run->size != 0 && (run->glyph_data == NULL
				|| (run->placement_type != BL_GLYPH_PLACEMENT_TYPE_NONE && run->placement_data == NULL))) {
			zend_argument_value_error(arg_num, "must have glyph data (and placement data, with a placement type) for its %zu glyphs", run->size);
			return false;
		}
	}
	return true;
}

static void blphp_field_to_zval(const blphp_field *f, const char *base, zval *z)
{
	const char *src = base + f->offset;

	switch (f->type) {
		case BLPHP_F_CHARS:
			ZVAL_STRINGL(z, src, strnlen(src, f->count));
			break;
		case BLPHP_F_STRUCT:
			blphp_struct_new(f->sub, src, z);
			break;
		case BLPHP_F_ARRAY:
			array_init_size(z, f->count);
			for (uint32_t k = 0; k < f->count; k++) {
				zval e;
				blphp_load_number(f->elem, src + blphp_kind_size(f->elem) * k, &e);
				zend_hash_next_index_insert_new(Z_ARRVAL_P(z), &e);
			}
			break;
		case BLPHP_F_STRUCTS:
			blphp_struct_list(f->sub, src, f->count, z);
			break;
		default:
			blphp_load_number(f->type, src, z);
			break;
	}
}

void blphp_struct_to_object(const blphp_struct *s, const void *in, zend_object *obj)
{
	uint32_t i = 0;

	for (const blphp_field *f = s->fields; f->type != BLPHP_F_END; f++, i++) {
		zval *slot = OBJ_PROP_NUM(obj, i);
		zval v;
		blphp_field_to_zval(f, in, &v);
		zval_ptr_dtor(slot);
		ZVAL_COPY_VALUE(slot, &v);
	}
}

void blphp_struct_new(const blphp_struct *s, const void *in, zval *out)
{
	object_init_ex(out, *s->ce);
	blphp_struct_to_object(s, in, Z_OBJ_P(out));
}

void blphp_struct_assign_ref(const blphp_struct *s, const void *in, zval *ref)
{
	zval v;
	blphp_struct_new(s, in, &v);
	ZEND_TRY_ASSIGN_REF_TMP(ref, &v);
}

void blphp_struct_list(const blphp_struct *s, const void *in, size_t count, zval *out)
{
	array_init_size(out, (uint32_t) count);
	for (size_t k = 0; k < count; k++) {
		zval e;
		blphp_struct_new(s, (const char *) in + s->size * k, &e);
		zend_hash_next_index_insert_new(Z_ARRVAL_P(out), &e);
	}
}

bool blphp_struct_array(const blphp_struct *s, HashTable *ht, size_t count, uint32_t arg_num, void **out)
{
	size_t k = 0;
	zval *e;
	char *items;

	*out = NULL;
	if (zend_hash_num_elements(ht) < count) {
		zend_argument_value_error(arg_num, "must hold at least %zu %s objects", count, s->name);
		return false;
	}
	if (count == 0) {
		return true;
	}
	items = safe_emalloc(count, s->size, 0);
	ZEND_HASH_FOREACH_VAL(ht, e) {
		if (k == count) {
			break;
		}
		ZVAL_DEREF(e);
		if (Z_TYPE_P(e) != IS_OBJECT || Z_OBJCE_P(e) != *s->ce) {
			zend_argument_type_error(arg_num, "must be a list of %s, %s given at %zu", s->name, zend_zval_value_name(e), k);
			efree(items);
			return false;
		}
		if (!blphp_struct_from_object(s, Z_OBJ_P(e), items + s->size * k, arg_num)) {
			efree(items);
			return false;
		}
		k++;
	} ZEND_HASH_FOREACH_END();
	*out = items;
	return true;
}

/* A null for an array or nested-struct field is the stub's default (a named argument that skipped it
 * fills it in): the field holds C's zero value, as one not given does. */
static bool blphp_struct_arg_skipped(const blphp_field *f, zval *arg)
{
	ZVAL_DEREF(arg);
	return Z_TYPE_P(arg) == IS_NULL && (f->type == BLPHP_F_STRUCT || f->type == BLPHP_F_ARRAY || f->type == BLPHP_F_STRUCTS);
}

void blphp_struct_construct(const blphp_struct *s, zend_object *obj, zend_execute_data *execute_data)
{
	uint32_t n = ZEND_NUM_ARGS();
	uint32_t i = 0;
	char *zero = ecalloc(1, s->size);

	/* Properties not given hold C's zero value: fixed arrays are lists of zeros, nested structs
	   zero objects (typed properties would start uninitialised otherwise). */
	for (const blphp_field *f = s->fields; f->type != BLPHP_F_END; f++, i++) {
		if (i >= n || blphp_struct_arg_skipped(f, ZEND_CALL_ARG(execute_data, i + 1))) {
			zval *slot = OBJ_PROP_NUM(obj, i);
			zval v;
			blphp_field_to_zval(f, zero, &v);
			zval_ptr_dtor(slot);
			ZVAL_COPY_VALUE(slot, &v);
		}
	}
	efree(zero);
	for (i = 0; i < n; i++) {
		zval *arg = ZEND_CALL_ARG(execute_data, i + 1);
		zval *slot = OBJ_PROP_NUM(obj, i);
		zend_property_info *info = zend_get_property_info_for_slot(obj, slot);
		zval tmp;

		if (blphp_struct_arg_skipped(&s->fields[i], arg)) {
			continue;
		}
		ZVAL_COPY(&tmp, arg);
		ZVAL_DEREF(arg);
		if (info && ZEND_TYPE_IS_SET(info->type) && !zend_verify_property_type(info, &tmp, ZEND_ARG_USES_STRICT_TYPES())) {
			zval_ptr_dtor(&tmp);
			return;
		}
		zval_ptr_dtor(slot);
		ZVAL_COPY_VALUE(slot, &tmp);
	}
}

/* ------------------------------------------------------------------------------------------------
 * Cores
 * --------------------------------------------------------------------------------------------- */

void *blphp_core(zend_object *obj, uint32_t arg_num)
{
	blphp_core_obj *o = blphp_core_from(obj);

	if (!o->initialized) {
		zend_throw_error(NULL, "%s(): Argument #%u is an uninitialised %s; call its init function first",
			get_active_function_name(), arg_num, o->kind->name);
		return NULL;
	}
	return o->core;
}

void *blphp_core_for_init(zend_object *obj)
{
	blphp_core_obj *o = blphp_core_from(obj);

	if (o->initialized && o->kind->destroy) {
		o->kind->destroy(o->core);
	}
	o->initialized = false;
	zval_ptr_dtor(&o->keep);
	ZVAL_UNDEF(&o->keep);
	memset(o->core, 0, sizeof(o->core));
	return o->core;
}

void blphp_core_initialized(zend_object *obj)
{
	blphp_core_from(obj)->initialized = true;
}

void blphp_core_destroyed(zend_object *obj)
{
	blphp_core_obj *o = blphp_core_from(obj);

	o->initialized = false;
	zval_ptr_dtor(&o->keep);
	ZVAL_UNDEF(&o->keep);
}

void *blphp_unknown(zend_object *obj, uint32_t arg_num)
{
	if (!blphp_is_core_class(obj->ce) || !blphp_core_from(obj)->kind->object) {
		zend_argument_type_error(arg_num, "must be a Blend2D object core (BLArrayCore, BLImageCore, BLVarCore ...), %s given",
			ZSTR_VAL(obj->ce->name));
		return NULL;
	}
	return blphp_core(obj, arg_num);
}

bool blphp_object_array(const void *array, BLObjectType type, uint32_t arg_num)
{
	const BLArrayCore *a = array;
	size_t size;
	const BLObjectCore *items;

	if (bl_var_get_type((const BLObjectCore *) a) != BL_OBJECT_TYPE_ARRAY_OBJECT) {
		zend_argument_value_error(arg_num, "must be an array of objects (BL_OBJECT_TYPE_ARRAY_OBJECT)");
		return false;
	}
	size = bl_array_get_size(a);
	items = bl_array_get_data(a);
	for (size_t i = 0; i < size; i++) {
		if (bl_var_get_type(&items[i]) != type) {
			zend_argument_value_error(arg_num, "item %zu is not of the object type this argument takes", i);
			return false;
		}
	}
	return true;
}

bool blphp_array_type(const void *array, BLObjectType type, uint32_t arg_num)
{
	if (bl_var_get_type(array) != type) {
		zend_argument_value_error(arg_num, "must be a Blend2D array of the item type this argument takes");
		return false;
	}
	return true;
}

bool blphp_array_item_width(void *array, size_t width, uint32_t arg_num)
{
	size_t have = bl_array_get_item_size(array);

	if (have != width) {
		zend_argument_value_error(arg_num, "must hold %zu-byte items, this array's items are %zu bytes", width, have);
		return false;
	}
	return true;
}

bool blphp_font_ready(const void *font, uint32_t arg_num)
{
	BLFontFaceCore face;
	BLFontFaceInfo info;

	bl_font_face_init(&face);
	if (bl_font_get_face(font, &face) != BL_SUCCESS) {
		bl_font_face_destroy(&face);
		zend_argument_value_error(arg_num, "must be created from a font face");
		return false;
	}
	memset(&info, 0, sizeof(info));
	bl_font_face_get_face_info(&face, &info);
	bl_font_face_destroy(&face);
	if (info.face_type == BL_FONT_FACE_TYPE_NONE) {
		zend_argument_value_error(arg_num, "must be created from a font face");
		return false;
	}
	return true;
}

bool blphp_distinct(zend_object *a, zend_object *b, uint32_t arg_num)
{
	if (a == b) {
		zend_argument_value_error(arg_num, "must be a different object from the first argument");
		return false;
	}
	return true;
}

void blphp_core_new_weak(const blphp_core_kind *kind, const void *core, zval *out)
{
	object_init_ex(out, *kind->ce);
	kind->init_weak(blphp_core_for_init(Z_OBJ_P(out)), core);
	blphp_core_initialized(Z_OBJ_P(out));
}

void blphp_box_object(const BLObjectCore *object, zval *out)
{
	const blphp_core_kind *kind;
	BLObjectType type = bl_var_get_type(object);

	if (type >= BL_OBJECT_TYPE_MIN_ARRAY && type <= BL_OBJECT_TYPE_MAX_ARRAY) {
		kind = &blphp_kind_BLArrayCore;
	} else {
		switch (type) {
			case BL_OBJECT_TYPE_PATTERN: kind = &blphp_kind_BLPatternCore; break;
			case BL_OBJECT_TYPE_GRADIENT: kind = &blphp_kind_BLGradientCore; break;
			case BL_OBJECT_TYPE_IMAGE: kind = &blphp_kind_BLImageCore; break;
			case BL_OBJECT_TYPE_PATH: kind = &blphp_kind_BLPathCore; break;
			case BL_OBJECT_TYPE_FONT: kind = &blphp_kind_BLFontCore; break;
			case BL_OBJECT_TYPE_GLYPH_BUFFER: kind = &blphp_kind_BLGlyphBufferCore; break;
			case BL_OBJECT_TYPE_FONT_FEATURE_SETTINGS: kind = &blphp_kind_BLFontFeatureSettingsCore; break;
			case BL_OBJECT_TYPE_FONT_VARIATION_SETTINGS: kind = &blphp_kind_BLFontVariationSettingsCore; break;
			case BL_OBJECT_TYPE_BIT_ARRAY: kind = &blphp_kind_BLBitArrayCore; break;
			case BL_OBJECT_TYPE_COVERAGE_SET: kind = &blphp_kind_BLCoverageSetCore; break;
			case BL_OBJECT_TYPE_STROKE_OPTIONS: kind = &blphp_kind_BLStrokeOptionsCore; break;
			case BL_OBJECT_TYPE_STRING: kind = &blphp_kind_BLStringCore; break;
			case BL_OBJECT_TYPE_CONTEXT: kind = &blphp_kind_BLContextCore; break;
			case BL_OBJECT_TYPE_IMAGE_CODEC: kind = &blphp_kind_BLImageCodecCore; break;
			case BL_OBJECT_TYPE_IMAGE_DECODER: kind = &blphp_kind_BLImageDecoderCore; break;
			case BL_OBJECT_TYPE_IMAGE_ENCODER: kind = &blphp_kind_BLImageEncoderCore; break;
			case BL_OBJECT_TYPE_FONT_FACE: kind = &blphp_kind_BLFontFaceCore; break;
			case BL_OBJECT_TYPE_FONT_DATA: kind = &blphp_kind_BLFontDataCore; break;
			case BL_OBJECT_TYPE_FONT_MANAGER: kind = &blphp_kind_BLFontManagerCore; break;
			default: kind = NULL; break;
		}
	}
	if (kind == NULL) {
		/* Values (RGBA, null, numbers) and unclassed types: a var holding them. */
		object_init_ex(out, blphp_ce_BLVarCore);
		bl_var_init_weak(blphp_core_for_init(Z_OBJ_P(out)), object);
		blphp_core_initialized(Z_OBJ_P(out));
		return;
	}
	blphp_core_new_weak(kind, object, out);
}

/* ------------------------------------------------------------------------------------------------
 * Arguments
 * --------------------------------------------------------------------------------------------- */

#define BLPHP_RANGE(name, T, lo, hi) \
bool blphp_arg_##name(zend_long v, uint32_t arg_num, T *out) \
{ \
	if (v < (zend_long) (lo) || (int64_t) v > (int64_t) (hi)) { \
		zend_argument_value_error(arg_num, "must be between " ZEND_LONG_FMT " and %" PRIu64, (zend_long) (lo), (uint64_t) (hi)); \
		return false; \
	} \
	*out = (T) v; \
	return true; \
}

/* One range check per C integer width. These are argument helpers, not bindings. */
BLPHP_RANGE(i32, int32_t, INT32_MIN, INT32_MAX)
/* On 32-bit PHP, high-bit colors and bit words use their signed bit pattern. */
BLPHP_RANGE(u32, uint32_t, sizeof(zend_long) == 4 ? INT32_MIN : 0, UINT32_MAX)
BLPHP_RANGE(u16, uint16_t, 0, UINT16_MAX)
BLPHP_RANGE(u8, uint8_t, 0, UINT8_MAX)
BLPHP_RANGE(i8, int8_t, INT8_MIN, INT8_MAX)

bool blphp_arg_size(zend_long v, uint32_t arg_num, size_t *out)
{
	if (v < 0) {
		zend_argument_value_error(arg_num, "must be greater than or equal to 0");
		return false;
	}
	*out = (size_t) v;
	return true;
}

bool blphp_insert_index(size_t index, size_t size, uint32_t arg_num)
{
	if (index > size) {
		zend_argument_value_error(arg_num, "must be at most the size (%zu), %zu given", size, index);
		return false;
	}
	return true;
}

bool blphp_path_finite(const BLPathCore *path, uint32_t arg_num)
{
	const BLPoint *v = bl_path_get_vertex_data(path);
	size_t n = bl_path_get_vertex_count(path);

	for (size_t i = 0; i < n; i++) {
		if (!isfinite(v[i].x) || !isfinite(v[i].y)) {
			zend_argument_value_error(arg_num, "must have finite coordinates, vertex %zu is not", i);
			return false;
		}
	}
	return true;
}

bool blphp_arg_bytes(zend_string *s, uint32_t arg_num, uint64_t count, uint64_t size)
{
	uint64_t need;

	if (size != 0 && count > UINT64_MAX / size) {
		zend_argument_value_error(arg_num, "is too short for the size given");
		return false;
	}
	need = count * size;
	if ((uint64_t) ZSTR_LEN(s) < need) {
		zend_argument_value_error(arg_num, "must hold at least %" PRIu64 " bytes, %zu given", need, ZSTR_LEN(s));
		return false;
	}
	return true;
}

bool blphp_arg_cstr(zend_string *s, uint32_t arg_num)
{
	if (memchr(ZSTR_VAL(s), '\0', ZSTR_LEN(s)) != NULL) {
		zend_argument_value_error(arg_num, "must not contain any null bytes");
		return false;
	}
	return true;
}

bool blphp_arg_ints(HashTable *ht, size_t count, uint32_t arg_num, unsigned width, bool is_signed, void **out)
{
	size_t k = 0;
	zval *e;
	char *items;
	uint8_t kind;

	*out = NULL;
	if (zend_hash_num_elements(ht) < count) {
		zend_argument_value_error(arg_num, "must hold at least %zu ints", count);
		return false;
	}
	if (count == 0) {
		return true;
	}
	switch (width) {
		case 1: kind = is_signed ? BLPHP_F_I8 : BLPHP_F_U8; break;
		case 2: kind = is_signed ? BLPHP_F_I16 : BLPHP_F_U16; break;
		case 4: kind = is_signed ? BLPHP_F_I32 : BLPHP_F_U32; break;
		default: kind = is_signed ? BLPHP_F_I64 : BLPHP_F_U64; break;
	}
	items = safe_emalloc(count, width, 0);
	ZEND_HASH_FOREACH_VAL(ht, e) {
		if (k == count) {
			break;
		}
		ZVAL_DEREF(e);
		if (Z_TYPE_P(e) != IS_LONG || !blphp_store_number(kind, e, items + width * k)) {
			zend_argument_value_error(arg_num, "element %zu must be an int that fits %u %s bytes", k, width, is_signed ? "signed" : "unsigned");
			efree(items);
			return false;
		}
		k++;
	} ZEND_HASH_FOREACH_END();
	*out = items;
	return true;
}

bool blphp_arg_doubles(HashTable *ht, size_t count, uint32_t arg_num, double **out)
{
	size_t k = 0;
	zval *e;
	double *items;

	*out = NULL;
	if (zend_hash_num_elements(ht) < count) {
		zend_argument_value_error(arg_num, "must hold at least %zu floats", count);
		return false;
	}
	if (count == 0) {
		return true;
	}
	items = safe_emalloc(count, sizeof(double), 0);
	ZEND_HASH_FOREACH_VAL(ht, e) {
		double d;
		if (k == count) {
			break;
		}
		if (!blphp_number(e, &d, NULL)) {
			zend_argument_value_error(arg_num, "element %zu must be a float", k);
			efree(items);
			return false;
		}
		items[k++] = d;
	} ZEND_HASH_FOREACH_END();
	*out = items;
	return true;
}

bool blphp_arg_floats(HashTable *ht, size_t count, uint32_t arg_num, float **out)
{
	size_t k = 0;
	zval *e;
	float *items;

	*out = NULL;
	if (zend_hash_num_elements(ht) < count) {
		zend_argument_value_error(arg_num, "must hold at least %zu floats", count);
		return false;
	}
	if (count == 0) {
		return true;
	}
	items = safe_emalloc(count, sizeof(float), 0);
	ZEND_HASH_FOREACH_VAL(ht, e) {
		double d;
		if (k == count) {
			break;
		}
		if (!blphp_number(e, &d, NULL)) {
			zend_argument_value_error(arg_num, "element %zu must be a float", k);
			efree(items);
			return false;
		}
		items[k++] = (float) d;
	} ZEND_HASH_FOREACH_END();
	*out = items;
	return true;
}

/* ------------------------------------------------------------------------------------------------
 * Borrowed strings Blend2D released. Each PHP thread drains its own queue: a string belongs to the
 * heap of the thread that made it.
 * --------------------------------------------------------------------------------------------- */

typedef struct blphp_held {
	zend_string *s;
	struct blphp_queue *queue;
	struct blphp_held *next;
} blphp_held;

typedef struct blphp_queue {
	pthread_mutex_t lock;
	blphp_held *released;
} blphp_queue;

ZEND_TLS blphp_queue *blphp_thread_queue;

static blphp_queue *blphp_queue_get(void)
{
	if (blphp_thread_queue == NULL) {
		blphp_thread_queue = pemalloc(sizeof(blphp_queue), 1);
		pthread_mutex_init(&blphp_thread_queue->lock, NULL);
		blphp_thread_queue->released = NULL;
	}
	return blphp_thread_queue;
}

void *blphp_external_hold(zend_string *s)
{
	blphp_held *h = pemalloc(sizeof(blphp_held), 1);

	h->s = zend_string_copy(s);
	h->queue = blphp_queue_get();
	h->next = NULL;
	return h;
}

void BL_CDECL blphp_external_destroy(void *impl, void *external_data, void *user_data) BL_NOEXCEPT_C
{
	blphp_held *h = user_data;

	(void) impl;
	(void) external_data;
	pthread_mutex_lock(&h->queue->lock);
	h->next = h->queue->released;
	__atomic_store_n(&h->queue->released, h, __ATOMIC_RELEASE);
	pthread_mutex_unlock(&h->queue->lock);
}

zend_string *blphp_ref_string(zval *ref, uint32_t arg_num)
{
	zval *v = Z_REFVAL_P(ref);
	zend_string *s;

	if (Z_TYPE_P(v) != IS_STRING) {
		zend_argument_type_error(arg_num, "must hold a string, %s given", zend_zval_value_name(v));
		return NULL;
	}
	s = zend_string_separate(Z_STR_P(v), 0);
	ZVAL_STR(v, s);
	return s;
}

void blphp_external_drop(void *hold)
{
	blphp_held *h = hold;

	zend_string_release(h->s);
	pefree(h, 1);
}

void blphp_external_drain(void)
{
	blphp_queue *q = blphp_thread_queue;
	blphp_held *h;

	/* The common case, nothing released, without taking the lock. */
	if (q == NULL || __atomic_load_n(&q->released, __ATOMIC_ACQUIRE) == NULL) {
		return;
	}
	pthread_mutex_lock(&q->lock);
	h = q->released;
	q->released = NULL;
	pthread_mutex_unlock(&q->lock);
	while (h != NULL) {
		blphp_held *next = h->next;
		zend_string_release(h->s);
		pefree(h, 1);
		h = next;
	}
}

void blphp_runtime_rshutdown(void)
{
	blphp_external_drain();
}
