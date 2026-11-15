/*
 * BLStrokeOptionsCore's fields as properties. C code sets them directly (Blend2D has no setters),
 * so the PHP class reads and writes them on the core itself: start_cap, end_cap, join,
 * transform_order (ints), width, miter_limit, dash_offset (floats), dash_array (a BLArrayCore of
 * doubles, read as a weak copy, written by weak assignment).
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "zend_exceptions.h"
#include "runtime.h"
#include "classes.h"

zend_object_handlers blphp_stroke_handlers;

enum { SO_NONE, SO_START_CAP, SO_END_CAP, SO_JOIN, SO_TRANSFORM_ORDER, SO_WIDTH, SO_MITER_LIMIT, SO_DASH_OFFSET, SO_DASH_ARRAY };

static int blphp_stroke_field(zend_string *name)
{
	static const struct { const char *name; int id; } fields[] = {
		{"start_cap", SO_START_CAP}, {"end_cap", SO_END_CAP}, {"join", SO_JOIN}, {"transform_order", SO_TRANSFORM_ORDER},
		{"width", SO_WIDTH}, {"miter_limit", SO_MITER_LIMIT}, {"dash_offset", SO_DASH_OFFSET}, {"dash_array", SO_DASH_ARRAY},
	};
	for (size_t i = 0; i < sizeof(fields) / sizeof(fields[0]); i++) {
		if (zend_string_equals_cstr(name, fields[i].name, strlen(fields[i].name))) {
			return fields[i].id;
		}
	}
	return SO_NONE;
}

static BLStrokeOptionsCore *blphp_stroke_core(zend_object *obj)
{
	blphp_core_obj *o = blphp_core_from(obj);

	if (!o->initialized) {
		zend_throw_error(NULL, "This BLStrokeOptionsCore is uninitialised; call bl_stroke_options_init first");
		return NULL;
	}
	return (BLStrokeOptionsCore *) o->core;
}

static void blphp_stroke_get(BLStrokeOptionsCore *so, int id, zval *rv)
{
	switch (id) {
		case SO_START_CAP: ZVAL_LONG(rv, so->start_cap); break;
		case SO_END_CAP: ZVAL_LONG(rv, so->end_cap); break;
		case SO_JOIN: ZVAL_LONG(rv, so->join); break;
		case SO_TRANSFORM_ORDER: ZVAL_LONG(rv, so->transform_order); break;
		case SO_WIDTH: ZVAL_DOUBLE(rv, so->width); break;
		case SO_MITER_LIMIT: ZVAL_DOUBLE(rv, so->miter_limit); break;
		case SO_DASH_OFFSET: ZVAL_DOUBLE(rv, so->dash_offset); break;
		case SO_DASH_ARRAY: blphp_core_new_weak(&blphp_kind_BLArrayCore, &so->dash_array, rv); break;
	}
}

static zval *blphp_stroke_read(zend_object *obj, zend_string *name, int type, void **cache_slot, zval *rv)
{
	int id = blphp_stroke_field(name);
	BLStrokeOptionsCore *so;

	if (id == SO_NONE) {
		return zend_std_read_property(obj, name, type, cache_slot, rv);
	}
	if ((so = blphp_stroke_core(obj)) == NULL) {
		return &EG(uninitialized_zval);
	}
	blphp_stroke_get(so, id, rv);
	return rv;
}

static zval *blphp_stroke_write(zend_object *obj, zend_string *name, zval *value, void **cache_slot)
{
	int id = blphp_stroke_field(name);
	BLStrokeOptionsCore *so;
	zval *v = value;

	if (id == SO_NONE) {
		zend_throw_error(NULL, "Cannot create dynamic property BLStrokeOptionsCore::$%s", ZSTR_VAL(name));
		return &EG(error_zval);
	}
	if ((so = blphp_stroke_core(obj)) == NULL) {
		return &EG(error_zval);
	}
	ZVAL_DEREF(v);
	switch (id) {
		case SO_START_CAP: case SO_END_CAP: case SO_JOIN: case SO_TRANSFORM_ORDER: {
			uint8_t u;
			if (Z_TYPE_P(v) != IS_LONG) {
				zend_type_error("BLStrokeOptionsCore::$%s must be int, %s given", ZSTR_VAL(name), zend_zval_value_name(v));
				return &EG(error_zval);
			}
			if (Z_LVAL_P(v) < 0 || Z_LVAL_P(v) > UINT8_MAX) {
				zend_value_error("BLStrokeOptionsCore::$%s must be between 0 and 255", ZSTR_VAL(name));
				return &EG(error_zval);
			}
			u = (uint8_t) Z_LVAL_P(v);
			if (id == SO_START_CAP) so->start_cap = u;
			else if (id == SO_END_CAP) so->end_cap = u;
			else if (id == SO_JOIN) so->join = u;
			else so->transform_order = u;
			break;
		}
		case SO_WIDTH: case SO_MITER_LIMIT: case SO_DASH_OFFSET: {
			double d;
			if (Z_TYPE_P(v) == IS_LONG) {
				d = (double) Z_LVAL_P(v);
			} else if (Z_TYPE_P(v) == IS_DOUBLE) {
				d = Z_DVAL_P(v);
			} else {
				zend_type_error("BLStrokeOptionsCore::$%s must be float, %s given", ZSTR_VAL(name), zend_zval_value_name(v));
				return &EG(error_zval);
			}
			if (id == SO_WIDTH) so->width = d;
			else if (id == SO_MITER_LIMIT) so->miter_limit = d;
			else so->dash_offset = d;
			break;
		}
		case SO_DASH_ARRAY: {
			const BLArrayCore *a;
			if (Z_TYPE_P(v) != IS_OBJECT || Z_OBJCE_P(v) != blphp_ce_BLArrayCore) {
				zend_type_error("BLStrokeOptionsCore::$dash_array must be BLArrayCore, %s given", zend_zval_value_name(v));
				return &EG(error_zval);
			}
			if ((a = blphp_core(Z_OBJ_P(v), 1)) == NULL) {
				return &EG(error_zval);
			}
			/* Blend2D reads the dash array as doubles: an array of other items would be read past its end. */
			if (bl_var_get_type(a) != BL_OBJECT_TYPE_ARRAY_FLOAT64) {
				zend_value_error("BLStrokeOptionsCore::$dash_array must be an array of BL_OBJECT_TYPE_ARRAY_FLOAT64");
				return &EG(error_zval);
			}
			bl_array_assign_weak(&so->dash_array, a);
			break;
		}
	}
	return value;
}

static int blphp_stroke_has(zend_object *obj, zend_string *name, int check_empty, void **cache_slot)
{
	int id = blphp_stroke_field(name);
	blphp_core_obj *o = blphp_core_from(obj);

	if (id == SO_NONE) {
		return zend_std_has_property(obj, name, check_empty, cache_slot);
	}
	if (!o->initialized) {
		return 0;
	}
	if (check_empty == ZEND_PROPERTY_EXISTS || check_empty == ZEND_PROPERTY_ISSET) {
		return 1;
	}
	{
		zval rv;
		int truthy;
		blphp_stroke_get((BLStrokeOptionsCore *) o->core, id, &rv);
		truthy = zend_is_true(&rv);
		zval_ptr_dtor(&rv);
		return truthy;
	}
}

static void blphp_stroke_unset(zend_object *obj, zend_string *name, void **cache_slot)
{
	zend_throw_error(NULL, "Cannot unset BLStrokeOptionsCore::$%s", ZSTR_VAL(name));
}

static zval *blphp_stroke_ptr(zend_object *obj, zend_string *name, int type, void **cache_slot)
{
	/* No direct pointer: every access goes through read and write, which reach the core. */
	return NULL;
}

static HashTable *blphp_stroke_debug(zend_object *obj, int *is_temp)
{
	blphp_core_obj *o = blphp_core_from(obj);
	static const char *names[] = {"start_cap", "end_cap", "join", "transform_order", "width", "miter_limit", "dash_offset", "dash_array"};
	HashTable *ht;

	*is_temp = 1;
	ht = zend_new_array(8);
	if (!o->initialized) {
		return ht;
	}
	for (int id = SO_START_CAP; id <= SO_DASH_ARRAY; id++) {
		zval v;
		blphp_stroke_get((BLStrokeOptionsCore *) o->core, id, &v);
		zend_hash_str_add_new(ht, names[id - 1], strlen(names[id - 1]), &v);
	}
	return ht;
}

void blphp_stroke_handlers_init(const zend_object_handlers *base)
{
	memcpy(&blphp_stroke_handlers, base, sizeof(zend_object_handlers));
	blphp_stroke_handlers.read_property = blphp_stroke_read;
	blphp_stroke_handlers.write_property = blphp_stroke_write;
	blphp_stroke_handlers.has_property = blphp_stroke_has;
	blphp_stroke_handlers.unset_property = blphp_stroke_unset;
	blphp_stroke_handlers.get_property_ptr_ptr = blphp_stroke_ptr;
	blphp_stroke_handlers.get_debug_info = blphp_stroke_debug;
}
