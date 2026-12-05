/*
 * Data typed by an enum argument: geometry by BLGeometryType, op data by BLTransformOp, gradient
 * values by BLGradientType; and glyph ids or points read with a stride or written to a list.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "classes.h"

/* ------------------------------------------------------------------------------------------------
 * Geometry
 * --------------------------------------------------------------------------------------------- */

typedef struct blphp_geometry {
	union {
		BLBoxI boxi;
		BLBox box;
		BLRectI recti;
		BLRect rect;
		BLCircle circle;
		BLEllipse ellipse;
		BLRoundRect round_rect;
		BLArc arc;
		BLLine line;
		BLTriangle triangle;
		/* C layout of BLSpan<T>: pointer then size (span.h). */
		struct { const void *_data; size_t _size; } span;
	} u;
	void *items;            /* the copied list an array view points at; efree()d by blphp_geometry_free */
	const void *ptr;        /* what Blend2D reads */
} blphp_geometry;

static void blphp_geometry_free(blphp_geometry *g)
{
	if (g->items != NULL) {
		efree(g->items);
		g->items = NULL;
	}
}

static bool blphp_geometry_struct(const blphp_struct *s, zval *data, uint32_t arg_num, void *out)
{
	if (Z_TYPE_P(data) != IS_OBJECT || Z_OBJCE_P(data) != *s->ce) {
		zend_argument_type_error(arg_num, "must be a %s for this geometry type, %s given", s->name, zend_zval_value_name(data));
		return false;
	}
	return blphp_struct_from_object(s, Z_OBJ_P(data), out, arg_num);
}

static bool blphp_geometry_list(const blphp_struct *s, zval *data, uint32_t arg_num, blphp_geometry *g)
{
	size_t n;

	if (Z_TYPE_P(data) != IS_ARRAY) {
		zend_argument_type_error(arg_num, "must be a list of %s for this geometry type, %s given", s->name, zend_zval_value_name(data));
		return false;
	}
	n = zend_hash_num_elements(Z_ARRVAL_P(data));
	if (!blphp_struct_array(s, Z_ARRVAL_P(data), n, arg_num, &g->items)) {
		return false;
	}
	g->u.span._data = g->items;
	g->u.span._size = n;
	g->ptr = &g->u.span;
	return true;
}

/* The C data of geometry `type` from its PHP form (stubs/blend2d_manual.stub.php). An unknown type
   passes NULL, which Blend2D refuses with BL_ERROR_INVALID_VALUE before reading. */
static bool blphp_geometry_from(uint32_t type, zval *data, uint32_t arg_num, blphp_geometry *g)
{
	const blphp_struct *s = NULL;

	memset(g, 0, sizeof(*g));
	switch (type) {
		case BL_GEOMETRY_TYPE_NONE: return true;
		case BL_GEOMETRY_TYPE_BOX_I: s = &blphp_struct_BLBoxI; break;
		case BL_GEOMETRY_TYPE_BOX_D: s = &blphp_struct_BLBox; break;
		case BL_GEOMETRY_TYPE_RECT_I: s = &blphp_struct_BLRectI; break;
		case BL_GEOMETRY_TYPE_RECT_D: s = &blphp_struct_BLRect; break;
		case BL_GEOMETRY_TYPE_CIRCLE_D: s = &blphp_struct_BLCircle; break;
		case BL_GEOMETRY_TYPE_ELLIPSE_D: s = &blphp_struct_BLEllipse; break;
		case BL_GEOMETRY_TYPE_ROUND_RECT_D: s = &blphp_struct_BLRoundRect; break;
		case BL_GEOMETRY_TYPE_ARC_D:
		case BL_GEOMETRY_TYPE_CHORD_D:
		case BL_GEOMETRY_TYPE_PIE_D: s = &blphp_struct_BLArc; break;
		case BL_GEOMETRY_TYPE_LINE_D: s = &blphp_struct_BLLine; break;
		case BL_GEOMETRY_TYPE_TRIANGLE_D: s = &blphp_struct_BLTriangle; break;
		case BL_GEOMETRY_TYPE_POLYLINE_I:
		case BL_GEOMETRY_TYPE_POLYGON_I: return blphp_geometry_list(&blphp_struct_BLPointI, data, arg_num, g);
		case BL_GEOMETRY_TYPE_POLYLINE_D:
		case BL_GEOMETRY_TYPE_POLYGON_D: return blphp_geometry_list(&blphp_struct_BLPoint, data, arg_num, g);
		case BL_GEOMETRY_TYPE_SPAN_BOX_I: return blphp_geometry_list(&blphp_struct_BLBoxI, data, arg_num, g);
		case BL_GEOMETRY_TYPE_SPAN_BOX_D: return blphp_geometry_list(&blphp_struct_BLBox, data, arg_num, g);
		case BL_GEOMETRY_TYPE_SPAN_RECT_I: return blphp_geometry_list(&blphp_struct_BLRectI, data, arg_num, g);
		case BL_GEOMETRY_TYPE_SPAN_RECT_D: return blphp_geometry_list(&blphp_struct_BLRect, data, arg_num, g);
		case BL_GEOMETRY_TYPE_PATH_D:
			if (Z_TYPE_P(data) != IS_OBJECT || Z_OBJCE_P(data) != blphp_ce_BLPathCore) {
				zend_argument_type_error(arg_num, "must be a BLPathCore for BL_GEOMETRY_TYPE_PATH_D, %s given", zend_zval_value_name(data));
				return false;
			}
			g->ptr = blphp_core(Z_OBJ_P(data), arg_num);
			return g->ptr != NULL;
		default:
			return true;
	}
	if (!blphp_geometry_struct(s, data, arg_num, &g->u)) {
		return false;
	}
	g->ptr = &g->u;
	return true;
}

/* Context geometry: one body for the eight fill/stroke variants. style_kind: 0 none, 1 rgba32,
   2 rgba64, 3 object. */
static void blphp_context_geometry(INTERNAL_FUNCTION_PARAMETERS, bool stroke, int style_kind)
{
	zend_object *o_self, *o_style = NULL;
	zend_long l_type, l_rgba = 0;
	zval *z_data;
	BLContextCore *self;
	uint32_t type, rgba32 = 0;
	void *style = NULL;
	blphp_geometry g;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(style_kind == 0 ? 3 : 4, style_kind == 0 ? 3 : 4)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLContextCore)
		Z_PARAM_LONG(l_type)
		Z_PARAM_ZVAL(z_data)
		/* The fourth argument exists only in the styled variants. */
		if (style_kind == 3) {
			Z_PARAM_OBJ(o_style)
		} else if (style_kind != 0) {
			Z_PARAM_LONG(l_rgba)
		}
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_arg_u32(l_type, 2, &type)) {
		RETURN_THROWS();
	}
	if (style_kind == 1 && !blphp_arg_u32(l_rgba, 4, &rgba32)) {
		RETURN_THROWS();
	}
	if (style_kind == 3 && (style = blphp_unknown(o_style, 4)) == NULL) {
		RETURN_THROWS();
	}
	if (!blphp_geometry_from(type, z_data, 3, &g)
			|| (type == BL_GEOMETRY_TYPE_PATH_D && !blphp_path_finite(g.ptr, 3))) {
		blphp_geometry_free(&g);
		RETURN_THROWS();
	}
	switch (style_kind) {
		case 0:
			r = stroke ? bl_context_stroke_geometry(self, (BLGeometryType) type, g.ptr) : bl_context_fill_geometry(self, (BLGeometryType) type, g.ptr);
			break;
		case 1:
			r = stroke ? bl_context_stroke_geometry_rgba32(self, (BLGeometryType) type, g.ptr, rgba32)
				: bl_context_fill_geometry_rgba32(self, (BLGeometryType) type, g.ptr, rgba32);
			break;
		case 2:
			r = stroke ? bl_context_stroke_geometry_rgba64(self, (BLGeometryType) type, g.ptr, (uint64_t) l_rgba)
				: bl_context_fill_geometry_rgba64(self, (BLGeometryType) type, g.ptr, (uint64_t) l_rgba);
			break;
		default:
			r = stroke ? bl_context_stroke_geometry_ext(self, (BLGeometryType) type, g.ptr, style)
				: bl_context_fill_geometry_ext(self, (BLGeometryType) type, g.ptr, style);
			break;
	}
	blphp_geometry_free(&g);
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_context_fill_geometry)
{
	blphp_context_geometry(INTERNAL_FUNCTION_PARAM_PASSTHRU, false, 0);
}

ZEND_FUNCTION(bl_context_fill_geometry_rgba32)
{
	blphp_context_geometry(INTERNAL_FUNCTION_PARAM_PASSTHRU, false, 1);
}

ZEND_FUNCTION(bl_context_fill_geometry_rgba64)
{
	blphp_context_geometry(INTERNAL_FUNCTION_PARAM_PASSTHRU, false, 2);
}

ZEND_FUNCTION(bl_context_fill_geometry_ext)
{
	blphp_context_geometry(INTERNAL_FUNCTION_PARAM_PASSTHRU, false, 3);
}

ZEND_FUNCTION(bl_context_stroke_geometry)
{
	blphp_context_geometry(INTERNAL_FUNCTION_PARAM_PASSTHRU, true, 0);
}

ZEND_FUNCTION(bl_context_stroke_geometry_rgba32)
{
	blphp_context_geometry(INTERNAL_FUNCTION_PARAM_PASSTHRU, true, 1);
}

ZEND_FUNCTION(bl_context_stroke_geometry_rgba64)
{
	blphp_context_geometry(INTERNAL_FUNCTION_PARAM_PASSTHRU, true, 2);
}

ZEND_FUNCTION(bl_context_stroke_geometry_ext)
{
	blphp_context_geometry(INTERNAL_FUNCTION_PARAM_PASSTHRU, true, 3);
}

ZEND_FUNCTION(bl_path_add_geometry)
{
	zend_object *o_self, *o_m = NULL;
	zend_long l_type, l_dir;
	zval *z_data;
	BLPathCore *self;
	uint32_t type, dir;
	BLMatrix2D m;
	blphp_geometry g;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLPathCore)
		Z_PARAM_LONG(l_type)
		Z_PARAM_ZVAL(z_data)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(o_m, blphp_ce_BLMatrix2D)
		Z_PARAM_LONG(l_dir)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_arg_u32(l_type, 2, &type) || !blphp_arg_u32(l_dir, 5, &dir)) {
		RETURN_THROWS();
	}
	if (o_m != NULL && !blphp_struct_from_object(&blphp_struct_BLMatrix2D, o_m, &m, 4)) {
		RETURN_THROWS();
	}
	if (!blphp_geometry_from(type, z_data, 3, &g)) {
		blphp_geometry_free(&g);
		RETURN_THROWS();
	}
	/* A path added to itself: Blend2D reads the source while it grows the destination. */
	if (type == BL_GEOMETRY_TYPE_PATH_D && g.ptr == (const void *) self) {
		zend_argument_value_error(3, "must be a different path from the first argument");
		RETURN_THROWS();
	}
	r = bl_path_add_geometry(self, (BLGeometryType) type, g.ptr, o_m != NULL ? &m : NULL, (BLGeometryDirection) dir);
	blphp_geometry_free(&g);
	RETURN_LONG((zend_long) r);
}

/* ------------------------------------------------------------------------------------------------
 * Transform ops
 * --------------------------------------------------------------------------------------------- */

typedef struct blphp_op_data {
	BLMatrix2D matrix;
	double values[3];
	const void *ptr;
} blphp_op_data;

/* The op data of `op` from its PHP form: a BLMatrix2D for the matrix ops, a list of 1-3 floats
   for the others, null for RESET. An unknown op passes NULL (Blend2D refuses it before reading). */
static bool blphp_op_from(uint32_t op, zval *data, uint32_t arg_num, blphp_op_data *d)
{
	size_t need = 0;
	double *values;

	d->ptr = NULL;
	switch (op) {
		case BL_TRANSFORM_OP_RESET:
			return true;
		case BL_TRANSFORM_OP_ASSIGN:
		case BL_TRANSFORM_OP_TRANSFORM:
		case BL_TRANSFORM_OP_POST_TRANSFORM:
			if (Z_TYPE_P(data) != IS_OBJECT || Z_OBJCE_P(data) != blphp_ce_BLMatrix2D) {
				zend_argument_type_error(arg_num, "must be a BLMatrix2D for this op, %s given", zend_zval_value_name(data));
				return false;
			}
			if (!blphp_struct_from_object(&blphp_struct_BLMatrix2D, Z_OBJ_P(data), &d->matrix, arg_num)) {
				return false;
			}
			d->ptr = &d->matrix;
			return true;
		case BL_TRANSFORM_OP_TRANSLATE: case BL_TRANSFORM_OP_SCALE: case BL_TRANSFORM_OP_SKEW:
		case BL_TRANSFORM_OP_POST_TRANSLATE: case BL_TRANSFORM_OP_POST_SCALE: case BL_TRANSFORM_OP_POST_SKEW:
			need = 2;
			break;
		case BL_TRANSFORM_OP_ROTATE: case BL_TRANSFORM_OP_POST_ROTATE:
			need = 1;
			break;
		case BL_TRANSFORM_OP_ROTATE_PT: case BL_TRANSFORM_OP_POST_ROTATE_PT:
			need = 3;
			break;
		default:
			return true;
	}
	if (Z_TYPE_P(data) != IS_ARRAY) {
		zend_argument_type_error(arg_num, "must be a list of %zu floats for this op, %s given", need, zend_zval_value_name(data));
		return false;
	}
	if (!blphp_arg_doubles(Z_ARRVAL_P(data), need, arg_num, &values)) {
		return false;
	}
	memcpy(d->values, values, need * sizeof(double));
	efree(values);
	d->ptr = d->values;
	return true;
}

ZEND_FUNCTION(bl_matrix2d_apply_op)
{
	zval *z_self, *z_data;
	zend_long l_op;
	uint32_t op;
	BLMatrix2D self;
	blphp_op_data d;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_ZVAL(z_self)
		Z_PARAM_LONG(l_op)
		Z_PARAM_ZVAL(z_data)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	memset(&self, 0, sizeof(self));
	if (Z_TYPE_P(Z_REFVAL_P(z_self)) == IS_OBJECT && Z_OBJCE_P(Z_REFVAL_P(z_self)) == blphp_ce_BLMatrix2D
			&& !blphp_struct_from_object(&blphp_struct_BLMatrix2D, Z_OBJ_P(Z_REFVAL_P(z_self)), &self, 1)) {
		RETURN_THROWS();
	}
	if (!blphp_arg_u32(l_op, 2, &op) || !blphp_op_from(op, z_data, 3, &d)) {
		RETURN_THROWS();
	}
	r = bl_matrix2d_apply_op(&self, (BLTransformOp) op, d.ptr);
	blphp_struct_assign_ref(&blphp_struct_BLMatrix2D, &self, z_self);
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_context_apply_transform_op)
{
	zend_object *o_self;
	zend_long l_op;
	zval *z_data;
	BLContextCore *self;
	uint32_t op;
	blphp_op_data d;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLContextCore)
		Z_PARAM_LONG(l_op)
		Z_PARAM_ZVAL(z_data)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_arg_u32(l_op, 2, &op) || !blphp_op_from(op, z_data, 3, &d)) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) bl_context_apply_transform_op(self, (BLTransformOp) op, d.ptr));
}

ZEND_FUNCTION(bl_gradient_apply_transform_op)
{
	zend_object *o_self;
	zend_long l_op;
	zval *z_data;
	BLGradientCore *self;
	uint32_t op;
	blphp_op_data d;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLGradientCore)
		Z_PARAM_LONG(l_op)
		Z_PARAM_ZVAL(z_data)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_arg_u32(l_op, 2, &op) || !blphp_op_from(op, z_data, 3, &d)) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) bl_gradient_apply_transform_op(self, (BLTransformOp) op, d.ptr));
}

ZEND_FUNCTION(bl_pattern_apply_transform_op)
{
	zend_object *o_self;
	zend_long l_op;
	zval *z_data;
	BLPatternCore *self;
	uint32_t op;
	blphp_op_data d;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLPatternCore)
		Z_PARAM_LONG(l_op)
		Z_PARAM_ZVAL(z_data)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_arg_u32(l_op, 2, &op) || !blphp_op_from(op, z_data, 3, &d)) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) bl_pattern_apply_transform_op(self, (BLTransformOp) op, d.ptr));
}

/* ------------------------------------------------------------------------------------------------
 * Gradients
 * --------------------------------------------------------------------------------------------- */

typedef union blphp_gradient_values {
	BLLinearGradientValues linear;
	BLRadialGradientValues radial;
	BLConicGradientValues conic;
} blphp_gradient_values;

/* The values struct of gradient `type`, or NULL (zeros) for null. Blend2D copies as many doubles
   as the type names, so the object's class must be that type's. */
static bool blphp_gradient_values_from(uint32_t type, zend_object *obj, uint32_t arg_num, blphp_gradient_values *v, const void **out)
{
	const blphp_struct *s;

	*out = NULL;
	if (obj == NULL) {
		return true;
	}
	switch (type) {
		case BL_GRADIENT_TYPE_LINEAR: s = &blphp_struct_BLLinearGradientValues; break;
		case BL_GRADIENT_TYPE_RADIAL: s = &blphp_struct_BLRadialGradientValues; break;
		case BL_GRADIENT_TYPE_CONIC: s = &blphp_struct_BLConicGradientValues; break;
		default: return true;  /* Blend2D refuses the type before reading the values. */
	}
	if (obj->ce != *s->ce) {
		zend_argument_type_error(arg_num, "must be a %s for this gradient type, %s given", s->name, ZSTR_VAL(obj->ce->name));
		return false;
	}
	if (!blphp_struct_from_object(s, obj, v, arg_num)) {
		return false;
	}
	*out = v;
	return true;
}

static void blphp_gradient_make(INTERNAL_FUNCTION_PARAMETERS, bool init)
{
	zend_object *o_self, *o_values = NULL, *o_transform = NULL;
	zend_long l_type, l_extend, l_n;
	HashTable *h_stops;
	void *self = NULL;
	uint32_t type, extend;
	size_t n;
	blphp_gradient_values v;
	const void *values;
	void *stops = NULL;
	BLMatrix2D transform;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLGradientCore)
		Z_PARAM_LONG(l_type)
		Z_PARAM_OBJ_OR_NULL(o_values)
		Z_PARAM_LONG(l_extend)
		Z_PARAM_ARRAY_HT(h_stops)
		Z_PARAM_LONG(l_n)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(o_transform, blphp_ce_BLMatrix2D)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if (!init && (self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	if (!blphp_arg_u32(l_type, 2, &type) || !blphp_arg_u32(l_extend, 4, &extend) || !blphp_arg_size(l_n, 6, &n)
			|| !blphp_gradient_values_from(type, o_values, 3, &v, &values)) {
		RETURN_THROWS();
	}
	if (o_transform != NULL && !blphp_struct_from_object(&blphp_struct_BLMatrix2D, o_transform, &transform, 7)) {
		RETURN_THROWS();
	}
	if (!blphp_struct_array(&blphp_struct_BLGradientStop, h_stops, n, 5, &stops)) {
		RETURN_THROWS();
	}
	if (init) {
		self = blphp_core_for_init(o_self);
		r = bl_gradient_init_as(self, (BLGradientType) type, values, (BLExtendMode) extend, stops, n, o_transform != NULL ? &transform : NULL);
		blphp_core_initialized(o_self);
	} else {
		r = bl_gradient_create(self, (BLGradientType) type, values, (BLExtendMode) extend, stops, n, o_transform != NULL ? &transform : NULL);
	}
	if (stops != NULL) {
		efree(stops);
	}
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_gradient_init_as)
{
	blphp_gradient_make(INTERNAL_FUNCTION_PARAM_PASSTHRU, true);
}

ZEND_FUNCTION(bl_gradient_create)
{
	blphp_gradient_make(INTERNAL_FUNCTION_PARAM_PASSTHRU, false);
}

ZEND_FUNCTION(bl_gradient_set_values)
{
	zend_object *o_self;
	zend_long l_index, l_n;
	HashTable *h_values;
	BLGradientCore *self;
	size_t index, n;
	double *values = NULL;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLGradientCore)
		Z_PARAM_LONG(l_index)
		Z_PARAM_ARRAY_HT(h_values)
		Z_PARAM_LONG(l_n)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_arg_size(l_index, 2, &index) || !blphp_arg_size(l_n, 4, &n)
			|| !blphp_arg_doubles(h_values, n, 3, &values)) {
		RETURN_THROWS();
	}
	r = bl_gradient_set_values(self, index, values, n);
	if (values != NULL) {
		efree(values);
	}
	RETURN_LONG((zend_long) r);
}

/* ------------------------------------------------------------------------------------------------
 * Glyphs and points with a stride or a list out
 * --------------------------------------------------------------------------------------------- */

/* `count` items of `size` bytes, `advance` bytes apart, inside `s`; advance must be >= 0. */
static bool blphp_strided(zend_string *s, uint32_t arg_num, size_t count, size_t size, zend_long advance, uint32_t advance_arg)
{
	uint64_t need;

	if (advance < 0) {
		zend_argument_value_error(advance_arg, "must be greater than or equal to 0");
		return false;
	}
	if (count == 0) {
		return true;
	}
	if ((uint64_t) advance != 0 && (uint64_t) (count - 1) > (UINT64_MAX - size) / (uint64_t) advance) {
		zend_argument_value_error(arg_num, "is too short for the count given");
		return false;
	}
	need = (uint64_t) advance * (uint64_t) (count - 1) + size;
	if ((uint64_t) ZSTR_LEN(s) < need) {
		zend_argument_value_error(arg_num, "must hold at least %" PRIu64 " bytes, %zu given", need, ZSTR_LEN(s));
		return false;
	}
	return true;
}

ZEND_FUNCTION(bl_glyph_buffer_set_glyphs_from_struct)
{
	zend_object *o_self;
	zend_string *s_data;
	zend_long l_size, l_id_size, l_advance;
	BLGlyphBufferCore *self;
	size_t size, id_size;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLGlyphBufferCore)
		Z_PARAM_STR(s_data)
		Z_PARAM_LONG(l_size)
		Z_PARAM_LONG(l_id_size)
		Z_PARAM_LONG(l_advance)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_arg_size(l_size, 3, &size) || !blphp_arg_size(l_id_size, 4, &id_size)) {
		RETURN_THROWS();
	}
	/* Blend2D reads 2 or 4 bytes per id and refuses any other size before reading. */
	if ((id_size == 2 || id_size == 4) && !blphp_strided(s_data, 2, size, id_size, l_advance, 5)) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) bl_glyph_buffer_set_glyphs_from_struct(self, ZSTR_VAL(s_data), size, id_size, (intptr_t) l_advance));
}

ZEND_FUNCTION(bl_glyph_buffer_set_text)
{
	zend_object *o_self;
	zend_string *s_text;
	zend_long l_size, l_encoding;
	BLGlyphBufferCore *self;
	uint32_t encoding;
	size_t size, unit;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLGlyphBufferCore)
		Z_PARAM_STR(s_text)
		Z_PARAM_LONG(l_size)
		Z_PARAM_LONG(l_encoding)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_arg_u32(l_encoding, 4, &encoding)) {
		RETURN_THROWS();
	}
	switch (encoding) {
		case BL_TEXT_ENCODING_UTF16: unit = 2; break;
		case BL_TEXT_ENCODING_UTF32: unit = 4; break;
		default: unit = 1; break;
	}
	if (l_size == -1) {
		if (unit == 1) {
			size = SIZE_MAX;  /* up to the NUL a PHP string always ends with */
		} else {
			/* Units up to the first 0, which need not be in the string: counted here. */
			size_t max = ZSTR_LEN(s_text) / unit;
			size = 0;
			while (size < max && (unit == 2 ? ((const uint16_t *) ZSTR_VAL(s_text))[size] : ((const uint32_t *) ZSTR_VAL(s_text))[size]) != 0) {
				size++;
			}
		}
	} else if (!blphp_arg_size(l_size, 3, &size) || !blphp_arg_bytes(s_text, 2, size, unit)) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) bl_glyph_buffer_set_text(self, ZSTR_VAL(s_text), size, (BLTextEncoding) encoding));
}

ZEND_FUNCTION(bl_matrix2d_map_point_d_array)
{
	zend_object *o_self;
	zval *z_dst;
	HashTable *h_src;
	zend_long l_count;
	BLMatrix2D self;
	size_t count;
	void *src = NULL;
	BLPoint *dst = NULL;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLMatrix2D)
		Z_PARAM_ZVAL(z_dst)
		Z_PARAM_ARRAY_HT(h_src)
		Z_PARAM_LONG(l_count)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if (!blphp_struct_from_object(&blphp_struct_BLMatrix2D, o_self, &self, 1) || !blphp_arg_size(l_count, 4, &count)
			|| !blphp_struct_array(&blphp_struct_BLPoint, h_src, count, 3, &src)) {
		RETURN_THROWS();
	}
	if (count != 0) {
		dst = safe_emalloc(count, sizeof(BLPoint), 0);
	}
	r = bl_matrix2d_map_point_d_array(&self, dst, src, count);
	if (r == BL_SUCCESS) {
		zval list;
		blphp_struct_list(&blphp_struct_BLPoint, dst, count, &list);
		ZEND_TRY_ASSIGN_REF_TMP(z_dst, &list);
	}
	if (src != NULL) {
		efree(src);
	}
	if (dst != NULL) {
		efree(dst);
	}
	RETURN_LONG((zend_long) r);
}

static void blphp_glyph_metrics(INTERNAL_FUNCTION_PARAMETERS, bool bounds)
{
	zend_object *o_self;
	zend_string *s_data;
	zend_long l_advance, l_count;
	zval *z_out;
	BLFontCore *self;
	size_t count;
	void *out = NULL;
	const blphp_struct *s = bounds ? &blphp_struct_BLBoxI : &blphp_struct_BLGlyphPlacement;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLFontCore)
		Z_PARAM_STR(s_data)
		Z_PARAM_LONG(l_advance)
		Z_PARAM_ZVAL(z_out)
		Z_PARAM_LONG(l_count)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_arg_size(l_count, 5, &count)
			|| !blphp_strided(s_data, 2, count, sizeof(uint32_t), l_advance, 3)) {
		RETURN_THROWS();
	}
	if (count != 0) {
		out = ecalloc(count, s->size);
	}
	r = bounds
		? bl_font_get_glyph_bounds(self, (const uint32_t *) ZSTR_VAL(s_data), (intptr_t) l_advance, out, count)
		: bl_font_get_glyph_advances(self, (const uint32_t *) ZSTR_VAL(s_data), (intptr_t) l_advance, out, count);
	if (r == BL_SUCCESS) {
		zval list;
		blphp_struct_list(s, out, count, &list);
		ZEND_TRY_ASSIGN_REF_TMP(z_out, &list);
	}
	if (out != NULL) {
		efree(out);
	}
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_font_get_glyph_bounds)
{
	blphp_glyph_metrics(INTERNAL_FUNCTION_PARAM_PASSTHRU, true);
}

ZEND_FUNCTION(bl_font_get_glyph_advances)
{
	blphp_glyph_metrics(INTERNAL_FUNCTION_PARAM_PASSTHRU, false);
}
