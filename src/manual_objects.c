/*
 * Callbacks into PHP (design spec, rule 12) and the var/object functions that write a BLUnknown
 * self (rule 3).
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "zend_exceptions.h"
#include "runtime.h"
#include "classes.h"

/* ------------------------------------------------------------------------------------------------
 * Callbacks. Blend2D calls each on the calling thread, inside the call that was given it.
 * --------------------------------------------------------------------------------------------- */

typedef struct blphp_sink {
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zend_object *paths[3];       /* the PHP objects of the paths Blend2D hands back */
	const void *cores[3];        /* their cores, to match what Blend2D passes */
} blphp_sink;

/* The callable's int is the BLResult; null (no return) is BL_SUCCESS. Once it has thrown, Blend2D
   is told to stop and the exception surfaces when the call returns. */
static BLResult blphp_sink_call(blphp_sink *sink, uint32_t argc, zval *argv)
{
	zval rv;
	BLResult r = BL_SUCCESS;

	if (EG(exception)) {
		return BL_ERROR_INVALID_STATE;
	}
	ZVAL_UNDEF(&rv);
	sink->fci.retval = &rv;
	sink->fci.param_count = argc;
	sink->fci.params = argv;
	if (zend_call_function(&sink->fci, &sink->fcc) != SUCCESS || EG(exception)) {
		zval_ptr_dtor(&rv);
		return BL_ERROR_INVALID_STATE;
	}
	if (Z_TYPE(rv) == IS_LONG) {
		r = (BLResult) Z_LVAL(rv);
	} else if (Z_TYPE(rv) != IS_NULL && Z_TYPE(rv) != IS_UNDEF) {
		zend_type_error("The sink must return an int (a BLResult) or nothing, %s returned", zend_zval_value_name(&rv));
		r = BL_ERROR_INVALID_STATE;
	}
	zval_ptr_dtor(&rv);
	return r;
}

static void blphp_sink_path(blphp_sink *sink, const void *core, zval *out)
{
	for (int k = 0; k < 3; k++) {
		if (sink->cores[k] == core && sink->paths[k] != NULL) {
			ZVAL_OBJ_COPY(out, sink->paths[k]);
			return;
		}
	}
	/* A path Blend2D made itself: a weak copy. */
	blphp_core_new_weak(&blphp_kind_BLPathCore, core, out);
}

static BLResult BL_CDECL blphp_glyph_sink(BLPathCore *path, const void *info, void *user_data) BL_NOEXCEPT_C
{
	blphp_sink *sink = user_data;
	zval argv[2];
	BLResult r;

	blphp_sink_path(sink, path, &argv[0]);
	blphp_struct_new(&blphp_struct_BLGlyphOutlineSinkInfo, info, &argv[1]);
	r = blphp_sink_call(sink, 2, argv);
	zval_ptr_dtor(&argv[0]);
	zval_ptr_dtor(&argv[1]);
	return r;
}

static BLResult BL_CDECL blphp_stroke_sink(BLPathCore *a, BLPathCore *b, BLPathCore *c, size_t input_start, size_t input_end, void *user_data) BL_NOEXCEPT_C
{
	blphp_sink *sink = user_data;
	zval argv[5];
	BLResult r;

	blphp_sink_path(sink, a, &argv[0]);
	blphp_sink_path(sink, b, &argv[1]);
	blphp_sink_path(sink, c, &argv[2]);
	ZVAL_LONG(&argv[3], (zend_long) input_start);
	ZVAL_LONG(&argv[4], (zend_long) input_end);
	r = blphp_sink_call(sink, 5, argv);
	for (int k = 0; k < 3; k++) {
		zval_ptr_dtor(&argv[k]);
	}
	return r;
}

static void blphp_glyph_outlines(INTERNAL_FUNCTION_PARAMETERS, bool run)
{
	zend_object *o_self, *o_glyph_run = NULL, *o_transform = NULL, *o_out;
	zend_long l_glyph = 0;
	BLFontCore *self;
	BLPathCore *out;
	uint32_t glyph = 0;
	BLGlyphRun glyph_run;
	BLMatrix2D transform;
	blphp_sink sink;
	bool has_sink = false;
	BLResult r;

	memset(&sink, 0, sizeof(sink));
	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLFontCore)
		if (run) {
			Z_PARAM_OBJ_OF_CLASS(o_glyph_run, blphp_ce_BLGlyphRun)
		} else {
			Z_PARAM_LONG(l_glyph)
		}
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(o_transform, blphp_ce_BLMatrix2D)
		Z_PARAM_OBJ_OF_CLASS(o_out, blphp_ce_BLPathCore)
		Z_PARAM_FUNC_OR_NULL(sink.fci, sink.fcc)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	has_sink = ZEND_FCI_INITIALIZED(sink.fci);
	if ((self = blphp_core(o_self, 1)) == NULL || (out = blphp_core(o_out, 4)) == NULL) {
		RETURN_THROWS();
	}
	if (!run && !blphp_arg_u32(l_glyph, 2, &glyph)) {
		RETURN_THROWS();
	}
	/* glyph_data and placement_data are addresses (rule 4): trusted, as every address is. */
	if (run && !blphp_struct_from_object(&blphp_struct_BLGlyphRun, o_glyph_run, &glyph_run, 2)) {
		RETURN_THROWS();
	}
	if (o_transform != NULL && !blphp_struct_from_object(&blphp_struct_BLMatrix2D, o_transform, &transform, 3)) {
		RETURN_THROWS();
	}
	sink.paths[0] = o_out;
	sink.cores[0] = out;
	r = run
		? bl_font_get_glyph_run_outlines(self, &glyph_run, o_transform != NULL ? &transform : NULL, out, has_sink ? blphp_glyph_sink : NULL, has_sink ? &sink : NULL)
		: bl_font_get_glyph_outlines(self, glyph, o_transform != NULL ? &transform : NULL, out, has_sink ? blphp_glyph_sink : NULL, has_sink ? &sink : NULL);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_font_get_glyph_outlines)
{
	blphp_glyph_outlines(INTERNAL_FUNCTION_PARAM_PASSTHRU, false);
}

ZEND_FUNCTION(bl_font_get_glyph_run_outlines)
{
	blphp_glyph_outlines(INTERNAL_FUNCTION_PARAM_PASSTHRU, true);
}

ZEND_FUNCTION(bl_path_stroke_to_sink)
{
	zend_object *o_self, *o_range = NULL, *o_options, *o_approx = NULL, *o_a, *o_b, *o_c;
	BLPathCore *self, *a, *b, *c;
	BLStrokeOptionsCore *options;
	BLRange range;
	BLApproximationOptions approx;
	blphp_sink sink;
	BLResult r;

	memset(&sink, 0, sizeof(sink));
	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLPathCore)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(o_range, blphp_ce_BLRange)
		Z_PARAM_OBJ_OF_CLASS(o_options, blphp_ce_BLStrokeOptionsCore)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(o_approx, blphp_ce_BLApproximationOptions)
		Z_PARAM_OBJ_OF_CLASS(o_a, blphp_ce_BLPathCore)
		Z_PARAM_OBJ_OF_CLASS(o_b, blphp_ce_BLPathCore)
		Z_PARAM_OBJ_OF_CLASS(o_c, blphp_ce_BLPathCore)
		Z_PARAM_FUNC(sink.fci, sink.fcc)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || (options = blphp_core(o_options, 3)) == NULL
			|| (a = blphp_core(o_a, 5)) == NULL || (b = blphp_core(o_b, 6)) == NULL || (c = blphp_core(o_c, 7)) == NULL) {
		RETURN_THROWS();
	}
	/* Blend2D writes a, b and c while it reads self: four different paths. */
	if (!blphp_distinct(o_self, o_a, 5) || !blphp_distinct(o_self, o_b, 6) || !blphp_distinct(o_self, o_c, 7)
			|| !blphp_distinct(o_a, o_b, 6) || !blphp_distinct(o_a, o_c, 7) || !blphp_distinct(o_b, o_c, 7)) {
		RETURN_THROWS();
	}
	if (o_range != NULL && !blphp_struct_from_object(&blphp_struct_BLRange, o_range, &range, 2)) {
		RETURN_THROWS();
	}
	if (o_approx != NULL && !blphp_struct_from_object(&blphp_struct_BLApproximationOptions, o_approx, &approx, 4)) {
		RETURN_THROWS();
	}
	sink.paths[0] = o_a;
	sink.paths[1] = o_b;
	sink.paths[2] = o_c;
	sink.cores[0] = a;
	sink.cores[1] = b;
	sink.cores[2] = c;
	r = bl_path_stroke_to_sink(self, o_range != NULL ? &range : NULL, options, o_approx != NULL ? &approx : NULL, a, b, c, blphp_stroke_sink, &sink);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) r);
}

/* The glyph buffer's held callable gets each debug message; Blend2D calls it while shaping. */
static void BL_CDECL blphp_debug_sink(const char *message, size_t size, void *user_data) BL_NOEXCEPT_C
{
	blphp_core_obj *o = user_data;
	zend_fcall_info fci;
	zval arg, rv;

	if (EG(exception) || Z_ISUNDEF(o->keep)) {
		return;
	}
	ZVAL_STRINGL(&arg, message, size);
	ZVAL_UNDEF(&rv);
	fci.size = sizeof(fci);
	ZVAL_COPY_VALUE(&fci.function_name, &o->keep);
	fci.object = NULL;
	fci.retval = &rv;
	fci.param_count = 1;
	fci.params = &arg;
	fci.named_params = NULL;
	zend_call_function(&fci, &o->keep_fcc);
	zval_ptr_dtor(&rv);
	zval_ptr_dtor(&arg);
}

ZEND_FUNCTION(bl_glyph_buffer_set_debug_sink)
{
	zend_object *o_self;
	zend_fcall_info fci = empty_fcall_info;
	zend_fcall_info_cache fcc = empty_fcall_info_cache;
	BLGlyphBufferCore *self;
	blphp_core_obj *o;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLGlyphBufferCore)
		Z_PARAM_FUNC_OR_NULL(fci, fcc)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	o = blphp_core_from(o_self);
	if (!ZEND_FCI_INITIALIZED(fci)) {
		/* null: Blend2D resets its sink (core/glyphbuffer.cpp), and the held callable goes. */
		r = bl_glyph_buffer_set_debug_sink(self, NULL, NULL);
		zval_ptr_dtor(&o->keep);
		ZVAL_UNDEF(&o->keep);
		RETURN_LONG((zend_long) r);
	}
	r = bl_glyph_buffer_set_debug_sink(self, blphp_debug_sink, o);
	if (r == BL_SUCCESS) {
		zval_ptr_dtor(&o->keep);
		ZVAL_COPY(&o->keep, &fci.function_name);
		o->keep_fcc = fcc;
	}
	RETURN_LONG((zend_long) r);
}

/* ------------------------------------------------------------------------------------------------
 * Objects written through a BLUnknown self: a BLVarCore, or an object of the source's class.
 * --------------------------------------------------------------------------------------------- */

/* The self an init function writes: an object core class (initialised or not), matching rule 3. */
static void *blphp_init_self(zend_object *self, zend_object *other, uint32_t arg_num)
{
	if (!blphp_is_core_class(self->ce) || !blphp_core_from(self)->kind->object) {
		zend_argument_type_error(arg_num, "must be a Blend2D object core, %s given", ZSTR_VAL(self->ce->name));
		return NULL;
	}
	if (self->ce != blphp_ce_BLVarCore && self->ce != other->ce) {
		zend_argument_type_error(arg_num, "must be a BLVarCore or a %s, the class of the object it takes, %s given",
			ZSTR_VAL(other->ce->name), ZSTR_VAL(self->ce->name));
		return NULL;
	}
	if (!blphp_distinct(self, other, arg_num + 1)) {
		return NULL;
	}
	return blphp_core_for_init(self);
}

/* The self an assign function writes: initialised, and a BLVarCore or the source's class. */
static void *blphp_assign_self(zend_object *self, zend_object *other, uint32_t arg_num)
{
	void *core = blphp_unknown(self, arg_num);

	if (core == NULL) {
		return NULL;
	}
	if (self->ce != blphp_ce_BLVarCore && self->ce != other->ce) {
		zend_argument_type_error(arg_num, "must be a BLVarCore or a %s, the class of the object it takes, %s given",
			ZSTR_VAL(other->ce->name), ZSTR_VAL(self->ce->name));
		return NULL;
	}
	return core;
}

static void blphp_object_write(INTERNAL_FUNCTION_PARAMETERS, int which)
{
	zend_object *o_self, *o_other;
	void *self, *other;
	bool init = which == 0 || which == 2 || which == 4;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		if (which <= 1) {
			Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLVarCore)
		} else {
			Z_PARAM_OBJ(o_self)
		}
		Z_PARAM_OBJ(o_other)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((other = blphp_unknown(o_other, 2)) == NULL) {
		RETURN_THROWS();
	}
	if (which <= 1 && !blphp_distinct(o_self, o_other, 2)) {
		RETURN_THROWS();
	}
	self = which == 0 ? blphp_core_for_init(o_self)
		: which == 1 ? blphp_unknown(o_self, 1)
		: init ? blphp_init_self(o_self, o_other, 1)
		: blphp_assign_self(o_self, o_other, 1);
	if (self == NULL) {
		RETURN_THROWS();
	}
	switch (which) {
		case 0: r = bl_var_init_weak(self, other); break;
		case 1: r = bl_var_assign_weak(self, other); break;
		case 2: r = bl_object_init_weak(self, other); break;
		case 3: r = bl_object_assign_weak(self, other); break;
		case 4: r = bl_object_init_move(self, other); break;
		default: r = bl_object_assign_move(self, other); break;
	}
	if (init) {
		blphp_core_initialized(o_self);
	}
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_var_init_weak)
{
	blphp_object_write(INTERNAL_FUNCTION_PARAM_PASSTHRU, 0);
}

ZEND_FUNCTION(bl_var_assign_weak)
{
	blphp_object_write(INTERNAL_FUNCTION_PARAM_PASSTHRU, 1);
}

ZEND_FUNCTION(bl_object_init_weak)
{
	blphp_object_write(INTERNAL_FUNCTION_PARAM_PASSTHRU, 2);
}

ZEND_FUNCTION(bl_object_assign_weak)
{
	blphp_object_write(INTERNAL_FUNCTION_PARAM_PASSTHRU, 3);
}

ZEND_FUNCTION(bl_object_init_move)
{
	blphp_object_write(INTERNAL_FUNCTION_PARAM_PASSTHRU, 4);
}

ZEND_FUNCTION(bl_object_assign_move)
{
	blphp_object_write(INTERNAL_FUNCTION_PARAM_PASSTHRU, 5);
}

/* A property name with its size; -1 is SIZE_MAX, up to the NUL a PHP string ends with. */
static bool blphp_name(zend_string *s, zend_long l, uint32_t arg_num, size_t *out)
{
	if (l == -1) {
		*out = SIZE_MAX;
		return true;
	}
	return blphp_arg_size(l, arg_num + 1, out) && blphp_arg_bytes(s, arg_num, *out, 1);
}

ZEND_FUNCTION(bl_object_get_property)
{
	zend_object *o_self, *o_out;
	zend_string *s_name;
	zend_long l_size;
	void *self, *out;
	size_t size;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ(o_self)
		Z_PARAM_STR(s_name)
		Z_PARAM_LONG(l_size)
		Z_PARAM_OBJ_OF_CLASS(o_out, blphp_ce_BLVarCore)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_unknown(o_self, 1)) == NULL || !blphp_name(s_name, l_size, 2, &size) || (out = blphp_core(o_out, 4)) == NULL) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) bl_object_get_property(self, ZSTR_VAL(s_name), size, out));
}

ZEND_FUNCTION(bl_object_set_property)
{
	zend_object *o_self, *o_value;
	zend_string *s_name;
	zend_long l_size;
	void *self, *value;
	size_t size;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ(o_self)
		Z_PARAM_STR(s_name)
		Z_PARAM_LONG(l_size)
		Z_PARAM_OBJ(o_value)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_unknown(o_self, 1)) == NULL || !blphp_name(s_name, l_size, 2, &size) || (value = blphp_unknown(o_value, 4)) == NULL) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) bl_object_set_property(self, ZSTR_VAL(s_name), size, value));
}
