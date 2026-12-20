/*
 * Copies of Blend2D's own storage (design spec, rule 8), writable pointers (rule 9), borrowed
 * memory (rule 11) and void * typed by another argument (rules 13, 14).
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include <math.h>

#include "php.h"
#include "runtime.h"
#include "classes.h"


/* ------------------------------------------------------------------------------------------------
 * Copies
 * --------------------------------------------------------------------------------------------- */

ZEND_FUNCTION(bl_path_get_vertex_data)
{
	zend_object *o_self;
	BLPathCore *self;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLPathCore)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	blphp_struct_list(&blphp_struct_BLPoint, bl_path_get_vertex_data(self), bl_path_get_vertex_count(self), return_value);
}

ZEND_FUNCTION(bl_path_get_control_data_rev)
{
	zend_object *o_self;
	BLPathCore *self;
	const uint8_t *rev;
	size_t n;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLPathCore)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	rev = bl_path_get_control_data_rev(self);
	n = bl_path_get_control_data_size(self);
	RETURN_STRINGL((const char *) (rev - n), n);
}

ZEND_FUNCTION(bl_string_get_data)
{
	zend_object *o_self;
	BLStringCore *self;
	bool copy = false;

	ZEND_PARSE_PARAMETERS_START(1, 2)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLStringCore)
		Z_PARAM_OPTIONAL
		Z_PARAM_BOOL(copy)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	if (!copy) {
		RETURN_LONG((zend_long) (uintptr_t) bl_string_get_data(self));
	}
	RETURN_STRINGL(bl_string_get_data(self), bl_string_get_size(self));
}

ZEND_FUNCTION(bl_gradient_get_stops)
{
	zend_object *o_self;
	BLGradientCore *self;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLGradientCore)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	blphp_struct_list(&blphp_struct_BLGradientStop, bl_gradient_get_stops(self), bl_gradient_get_size(self), return_value);
}

ZEND_FUNCTION(bl_glyph_buffer_get_glyph_run)
{
	zend_object *o_self;
	BLGlyphBufferCore *self;
	const BLGlyphRun *run;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLGlyphBufferCore)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	run = bl_glyph_buffer_get_glyph_run(self);
	blphp_struct_new(&blphp_struct_BLGlyphRun, run, return_value);
}

ZEND_FUNCTION(bl_glyph_buffer_get_info_data)
{
	zend_object *o_self;
	BLGlyphBufferCore *self;
	const BLGlyphInfo *info;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLGlyphBufferCore)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	info = bl_glyph_buffer_get_info_data(self);
	if (info == NULL) {
		RETURN_NULL();
	}
	blphp_struct_list(&blphp_struct_BLGlyphInfo, info, bl_glyph_buffer_get_size(self), return_value);
}

ZEND_FUNCTION(bl_glyph_buffer_get_placement_data)
{
	zend_object *o_self;
	BLGlyphBufferCore *self;
	const BLGlyphPlacement *placement;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLGlyphBufferCore)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	placement = bl_glyph_buffer_get_placement_data(self);
	if (placement == NULL) {
		RETURN_NULL();
	}
	blphp_struct_list(&blphp_struct_BLGlyphPlacement, placement, bl_glyph_buffer_get_size(self), return_value);
}

ZEND_FUNCTION(bl_glyph_buffer_get_content)
{
	zend_object *o_self;
	BLGlyphBufferCore *self;
	const uint32_t *content;
	size_t size;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLGlyphBufferCore)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	content = bl_glyph_buffer_get_content(self);
	if (content == NULL) {
		RETURN_NULL();
	}
	size = bl_glyph_buffer_get_size(self);
	array_init_size(return_value, (uint32_t) size);
	for (size_t k = 0; k < size; k++) {
		add_next_index_long(return_value, (zend_long) content[k]);
	}
}

ZEND_FUNCTION(bl_bit_array_get_data)
{
	zend_object *o_self;
	BLBitArrayCore *self;
	const BLBitWord *words;
	size_t count;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLBitArrayCore)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	words = bl_bit_array_get_data(self);
	count = bl_bit_array_get_size_in_words(self);
	array_init_size(return_value, (uint32_t) count);
	for (size_t k = 0; k < count; k++) {
		add_next_index_long(return_value, (zend_long) words[k]);
	}
}

ZEND_FUNCTION(bl_context_get_target_image)
{
	zend_object *o_self;
	BLContextCore *self;
	BLImageCore *image;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLContextCore)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	image = bl_context_get_target_image(self);
	if (image == NULL) {
		RETURN_NULL();
	}
	blphp_core_new_weak(&blphp_kind_BLImageCore, image, return_value);
}

/* ------------------------------------------------------------------------------------------------
 * Writable pointers
 * --------------------------------------------------------------------------------------------- */

ZEND_FUNCTION(bl_stroke_options_get_dash_array)
{
	zend_object *o_self;
	BLStrokeOptionsCore *self;
	const float *dash;
	size_t n;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLStrokeOptionsCore)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	dash = bl_stroke_options_get_dash_array(self);
	n = bl_stroke_options_get_dash_count(self);
	array_init_size(return_value, (uint32_t) n);
	for (size_t k = 0; k < n; k++) {
		add_next_index_double(return_value, (double) dash[k]);
	}
}

ZEND_FUNCTION(bl_directory_iterator_next)
{
	zend_object *o_self;
	zval *z_name, *z_info;
	BLDirectoryIteratorCore *self;
	BLStringView name;
	BLFileInfo info;
	BLResult r;

	memset(&name, 0, sizeof(name));
	memset(&info, 0, sizeof(info));
	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLDirectoryIteratorCore)
		Z_PARAM_ZVAL(z_name)
		Z_PARAM_ZVAL(z_info)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	r = bl_directory_iterator_next(self, &name, &info);
	if (r == BL_SUCCESS) {
		zend_string *s = zend_string_init(name._data != NULL ? name._data : "", name._size, 0);
		ZEND_TRY_ASSIGN_REF_STR(z_name, s);
		blphp_struct_assign_ref(&blphp_struct_BLFileInfo, &info, z_info);
	}
	RETURN_LONG((zend_long) r);
}

/* Blend2D leaves the new vertices and reverse control bytes uninitialised. LINE consumes one
   vertex and one command byte; leftover command bytes are CLOSE (no vertex), leftover vertices
   stay at (0, 0) with no command, so Blend2D can iterate the path until the caller writes it. */
static void blphp_path_fill_uninitialized(BLPoint *vtx, uint8_t *ctrl_rev, size_t vertices, size_t control)
{
	size_t v_left = vertices;
	size_t c_left = control;
	uint8_t *rev = ctrl_rev;

	if (vtx != NULL && vertices != 0) {
		memset(vtx, 0, vertices * sizeof(BLPoint));
	}
	while (c_left >= 1 && v_left >= 1) {
		rev[-1] = BL_PATH_CMD_LINE;
		rev--;
		c_left--;
		v_left--;
	}
	while (c_left >= 1) {
		rev[-1] = BL_PATH_CMD_CLOSE;
		rev--;
		c_left--;
	}
}

ZEND_FUNCTION(bl_path_add_uninitialized)
{
	zend_object *o_self;
	zend_long l_vertices, l_control;
	zval *z_vtx, *z_ctrl;
	BLPathCore *self;
	size_t vertices, control;
	BLPoint *vtx = NULL;
	uint8_t *ctrl = NULL;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLPathCore)
		Z_PARAM_LONG(l_vertices)
		Z_PARAM_LONG(l_control)
		Z_PARAM_ZVAL(z_vtx)
		Z_PARAM_ZVAL(z_ctrl)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_arg_size(l_vertices, 2, &vertices)
			|| !blphp_arg_size(l_control, 3, &control)) {
		RETURN_THROWS();
	}
	r = bl_path_add_uninitialized(self, vertices, control, &vtx, &ctrl);
	if (r == BL_SUCCESS && vtx != NULL && ctrl != NULL) {
		blphp_path_fill_uninitialized(vtx, ctrl, vertices, control);
	}
	ZEND_TRY_ASSIGN_REF_LONG(z_vtx, (zend_long) (uintptr_t) vtx);
	ZEND_TRY_ASSIGN_REF_LONG(z_ctrl, (zend_long) (uintptr_t) ctrl);
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_path_init_uninitialized)
{
	zend_object *o_self;
	zend_long l_vertices, l_control;
	zval *z_vtx, *z_ctrl;
	BLPathCore *self;
	size_t vertices, control;
	BLPoint *vtx = NULL;
	uint8_t *ctrl = NULL;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLPathCore)
		Z_PARAM_LONG(l_vertices)
		Z_PARAM_LONG(l_control)
		Z_PARAM_ZVAL(z_vtx)
		Z_PARAM_ZVAL(z_ctrl)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if (!blphp_arg_size(l_vertices, 2, &vertices) || !blphp_arg_size(l_control, 3, &control)) {
		RETURN_THROWS();
	}
	self = blphp_core_for_init(o_self);
	r = bl_path_init_uninitialized(self, vertices, control, &vtx, &ctrl);
	blphp_core_initialized(o_self);
	if (r == BL_SUCCESS && vtx != NULL && ctrl != NULL) {
		blphp_path_fill_uninitialized(vtx, ctrl, vertices, control);
	}
	ZEND_TRY_ASSIGN_REF_LONG(z_vtx, (zend_long) (uintptr_t) vtx);
	ZEND_TRY_ASSIGN_REF_LONG(z_ctrl, (zend_long) (uintptr_t) ctrl);
	RETURN_LONG((zend_long) r);
}

/* ------------------------------------------------------------------------------------------------
 * The extension's own helper: not a Blend2D call (AGENTS.md rule 1, its one exception).
 * --------------------------------------------------------------------------------------------- */

/* Appends segments held in memory to a path: `segments` kinds at `kinds`, one byte each, the SVG
   letters M L Q C Z, and their numbers at `numbers`, `count` 64-bit floats in machine order (two
   for M and L, four for Q, six for C, none for Z). The path gets what the same bl_path_move_to,
   _line_to, _quad_to, _cubic_to and _close calls would give it, from one bl_path_add_uninitialized:
   one command byte per segment (written into reverse control data), MOVE/LINE one vertex, QUAD two,
   CUBIC three, CLOSE none. Both addresses are trusted. The kinds and the count are checked before
   the path is touched. */
ZEND_FUNCTION(blphp_path_append_segments)
{
	zend_object *o_self;
	zend_long l_kinds, l_segments, l_numbers, l_count;
	BLPathCore *self;
	size_t segments, count, used = 0, vertices = 0, i;
	const uint8_t *kinds;
	const char *numbers;
	uint8_t *ctrl = NULL;
	BLPoint *vtx = NULL;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLPathCore)
		Z_PARAM_LONG(l_kinds)
		Z_PARAM_LONG(l_segments)
		Z_PARAM_LONG(l_numbers)
		Z_PARAM_LONG(l_count)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_arg_size(l_segments, 3, &segments)
			|| !blphp_arg_size(l_count, 5, &count)) {
		RETURN_THROWS();
	}
	if (segments != 0 && l_kinds == 0) {
		zend_argument_value_error(2, "must be the address of the kinds, not 0");
		RETURN_THROWS();
	}
	if (count != 0 && l_numbers == 0) {
		zend_argument_value_error(4, "must be the address of the numbers, not 0");
		RETURN_THROWS();
	}
	kinds = (const uint8_t *) (uintptr_t) l_kinds;
	numbers = (const char *) (uintptr_t) l_numbers;

	for (i = 0; i < segments; i++) {
		size_t points, takes;

		switch (kinds[i]) {
			case 'M': case 'L': points = 1; takes = 2; break;
			case 'Q': points = 2; takes = 4; break;
			case 'C': points = 3; takes = 6; break;
			case 'Z': points = 0; takes = 0; break;
			default:
				zend_argument_value_error(2, "must hold the kinds M, L, Q, C and Z only, segment %zu is byte %u", i, (unsigned) kinds[i]);
				RETURN_THROWS();
		}
		if (takes > count - used) {
			zend_argument_value_error(5, "must be the numbers the kinds take: segment %zu needs more than the %zu given", i, count);
			RETURN_THROWS();
		}
		used += takes;
		vertices += points;
	}
	if (used != count) {
		zend_argument_value_error(5, "must be the numbers the kinds take: they take %zu, %zu given", used, count);
		RETURN_THROWS();
	}
	if (segments == 0) {
		RETURN_LONG((zend_long) BL_SUCCESS);
	}

	r = bl_path_add_uninitialized(self, vertices, segments, &vtx, &ctrl);
	if (r != BL_SUCCESS) {
		RETURN_LONG((zend_long) r);
	}
	for (i = 0; i < segments; i++) {
		size_t points = 0;
		uint8_t cmd = BL_PATH_CMD_LINE;

		switch (kinds[i]) {
			case 'M': cmd = BL_PATH_CMD_MOVE; points = 1; break;
			case 'L': cmd = BL_PATH_CMD_LINE; points = 1; break;
			case 'Q': cmd = BL_PATH_CMD_QUAD; points = 2; break;
			case 'C': cmd = BL_PATH_CMD_CUBIC; points = 3; break;
			case 'Z': cmd = BL_PATH_CMD_CLOSE; points = 0; break;
		}
		if (points != 0) {
			/* A BLPoint is two doubles, x then y; memcpy asks nothing of the source's alignment. */
			memcpy(vtx, numbers, points * sizeof(BLPoint));
			numbers += points * sizeof(BLPoint);
			vtx += points;
		}
		ctrl[-1] = cmd;
		ctrl--;
	}
	RETURN_LONG((zend_long) BL_SUCCESS);
}

/* ------------------------------------------------------------------------------------------------
 * Borrowed memory
 * --------------------------------------------------------------------------------------------- */

/* The pixel memory of a w x h image of `format` in `s`, rows `stride` bytes apart; row 0 at the
   string's start, or at its last row for a negative stride. NULL with a ValueError when it does
   not fit. The caller has already checked the format. */
static char *blphp_pixels(zend_string *s, int w, int h, uint32_t format, intptr_t stride, uint32_t arg_num)
{
	BLFormatInfo info;
	uint64_t row, span, need;

	memset(&info, 0, sizeof(info));
	if (w <= 0 || h <= 0 || bl_format_info_query(&info, (BLFormat) format) != BL_SUCCESS) {
		return ZSTR_VAL(s);
	}
	row = (uint64_t) w * (info.depth / 8);
	span = (uint64_t) (stride < 0 ? -(int64_t) stride : stride);
	if (span < row) {
		zend_argument_value_error(arg_num + 1, "must be at least the row's %" PRIu64 " bytes", row);
		return NULL;
	}
	need = span * (uint64_t) (h - 1) + row;
	if ((uint64_t) ZSTR_LEN(s) < need) {
		zend_argument_value_error(arg_num, "must hold at least %" PRIu64 " bytes, %zu given", need, ZSTR_LEN(s));
		return NULL;
	}
	return stride < 0 ? ZSTR_VAL(s) + span * (uint64_t) (h - 1) : ZSTR_VAL(s);
}

static void blphp_image_from_data(INTERNAL_FUNCTION_PARAMETERS, bool init)
{
	zend_object *o_self;
	zend_long l_w, l_h, l_format, l_stride, l_flags;
	zval *z_data;
	void *self;
	int32_t w, h;
	uint32_t format, flags;
	zend_string *s;
	char *pixels;
	void *hold;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(7, 7)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLImageCore)
		Z_PARAM_LONG(l_w)
		Z_PARAM_LONG(l_h)
		Z_PARAM_LONG(l_format)
		Z_PARAM_ZVAL(z_data)
		Z_PARAM_LONG(l_stride)
		Z_PARAM_LONG(l_flags)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if (!blphp_arg_i32(l_w, 2, &w) || !blphp_arg_i32(l_h, 3, &h) || !blphp_arg_u32(l_format, 4, &format)
			|| !blphp_arg_u32(l_flags, 7, &flags)) {
		RETURN_THROWS();
	}
	if (!init && (self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	/* Blend2D indexes its format table before checking the external image parameters. */
	if (format > BL_FORMAT_MAX_VALUE) {
		zend_argument_value_error(4, "must be a valid image format");
		RETURN_THROWS();
	}
	if (l_stride == ZEND_LONG_MIN) {
		zend_argument_value_error(6, "must have a representable absolute value");
		RETURN_THROWS();
	}
	/* Blend2D 0.21.3's JIT pipeline writes past the last row of an A8 image whose row stride is not
	 * a multiple of 4 (measured on AArch64: random fills into w x 20 images, w >= 20, overran the
	 * buffer for every stride that is not; never for one that is, nor with the JIT off). The
	 * images Blend2D allocates itself are always aligned. */
	if (format == BL_FORMAT_A8 && (l_stride % 4) != 0) {
		zend_argument_value_error(6, "must be a multiple of 4 for an A8 image: Blend2D's JIT writes past the image otherwise");
		RETURN_THROWS();
	}
	if (Z_TYPE_P(Z_REFVAL_P(z_data)) == IS_LONG) {
		/* A trusted address: Blend2D works in the caller's memory, which must stay valid for the
		 * image's life. Nothing is held or released. */
		zend_long address = Z_LVAL_P(Z_REFVAL_P(z_data));
		if (address == 0) {
			zend_argument_value_error(5, "must not be the address 0");
			RETURN_THROWS();
		}
		if (init) {
			self = blphp_core_for_init(o_self);
			r = bl_image_init_as_from_data(self, w, h, (BLFormat) format, (void *) (uintptr_t) address, (intptr_t) l_stride, (BLDataAccessMode) flags, NULL, NULL);
			blphp_core_initialized(o_self);
		} else {
			r = bl_image_create_from_data(self, w, h, (BLFormat) format, (void *) (uintptr_t) address, (intptr_t) l_stride, (BLDataAccessMode) flags, NULL, NULL);
		}
		RETURN_LONG((zend_long) r);
	}
	if ((s = blphp_ref_string(z_data, 5)) == NULL || (pixels = blphp_pixels(s, w, h, format, (intptr_t) l_stride, 5)) == NULL) {
		RETURN_THROWS();
	}
	hold = blphp_external_hold(s);
	if (init) {
		self = blphp_core_for_init(o_self);
		r = bl_image_init_as_from_data(self, w, h, (BLFormat) format, pixels, (intptr_t) l_stride, (BLDataAccessMode) flags, blphp_external_destroy, hold);
		blphp_core_initialized(o_self);
	} else {
		r = bl_image_create_from_data(self, w, h, (BLFormat) format, pixels, (intptr_t) l_stride, (BLDataAccessMode) flags, blphp_external_destroy, hold);
	}
	/* A failed call never calls the destroy function (core/image.cpp): the hold is the binding's. */
	if (r != BL_SUCCESS) {
		blphp_external_drop(hold);
	}
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_image_init_as_from_data)
{
	blphp_image_from_data(INTERNAL_FUNCTION_PARAM_PASSTHRU, true);
}

ZEND_FUNCTION(bl_image_create_from_data)
{
	blphp_image_from_data(INTERNAL_FUNCTION_PARAM_PASSTHRU, false);
}

ZEND_FUNCTION(bl_font_data_create_from_data)
{
	zend_object *o_self;
	zend_string *s_data;
	zend_long l_size;
	BLFontDataCore *self;
	size_t size;
	void *hold;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLFontDataCore)
		Z_PARAM_STR(s_data)
		Z_PARAM_LONG(l_size)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_arg_size(l_size, 3, &size) || !blphp_arg_bytes(s_data, 2, size, 1)) {
		RETURN_THROWS();
	}
	hold = blphp_external_hold(s_data);
	r = bl_font_data_create_from_data(self, ZSTR_VAL(s_data), size, blphp_external_destroy, hold);
	/* A failed call never calls the destroy function (core/fontdata.cpp). */
	if (r != BL_SUCCESS) {
		blphp_external_drop(hold);
	}
	RETURN_LONG((zend_long) r);
}

/* ------------------------------------------------------------------------------------------------
 * void * typed by another argument
 * --------------------------------------------------------------------------------------------- */

ZEND_FUNCTION(bl_runtime_query_info)
{
	zend_long l_type;
	zval *z_out;
	union {
		BLRuntimeBuildInfo build;
		BLRuntimeSystemInfo system;
		BLRuntimeResourceInfo resource;
	} info;
	BLResult r;
	uint32_t type;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(l_type)
		Z_PARAM_ZVAL(z_out)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if (!blphp_arg_u32(l_type, 1, &type)) {
		RETURN_THROWS();
	}
	memset(&info, 0, sizeof(info));
	r = bl_runtime_query_info((BLRuntimeInfoType) type, &info);
	switch (r == BL_SUCCESS ? type : UINT32_MAX) {
		case BL_RUNTIME_INFO_TYPE_BUILD: blphp_struct_assign_ref(&blphp_struct_BLRuntimeBuildInfo, &info.build, z_out); break;
		case BL_RUNTIME_INFO_TYPE_SYSTEM: blphp_struct_assign_ref(&blphp_struct_BLRuntimeSystemInfo, &info.system, z_out); break;
		case BL_RUNTIME_INFO_TYPE_RESOURCE: blphp_struct_assign_ref(&blphp_struct_BLRuntimeResourceInfo, &info.resource, z_out); break;
		default: ZEND_TRY_ASSIGN_REF_NULL(z_out); break;
	}
	RETURN_LONG((zend_long) r);
}

#define BLPHP_READ_CHUNK ((size_t) 1 << 20)

ZEND_FUNCTION(bl_file_read)
{
	zend_object *o_self;
	zval *z_buffer, *z_read;
	zend_long l_n;
	BLFileCore *self;
	size_t n, got = 0;
	zend_string *buffer;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLFileCore)
		Z_PARAM_ZVAL(z_buffer)
		Z_PARAM_LONG(l_n)
		Z_PARAM_ZVAL(z_read)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_arg_size(l_n, 3, &n)) {
		RETURN_THROWS();
	}
	/* Read in chunks of at most 1 MiB, growing the string as bytes arrive: `n` is an upper bound,
	   not an allocation size (a huge n on a short file must not allocate n bytes). Blend2D's own
	   read loops until n bytes or end of file, and so does this. */
	buffer = zend_string_alloc(n < BLPHP_READ_CHUNK ? n : BLPHP_READ_CHUNK, 0);
	r = BL_SUCCESS;
	while (got < n) {
		size_t want = n - got < BLPHP_READ_CHUNK ? n - got : BLPHP_READ_CHUNK;
		size_t step = 0;

		if (ZSTR_LEN(buffer) < got + want) {
			buffer = zend_string_extend(buffer, got + want, 0);
		}
		r = bl_file_read(self, ZSTR_VAL(buffer) + got, want, &step);
		got += step > want ? want : step;
		if (r != BL_SUCCESS || step < want) {
			break;
		}
	}
	buffer = zend_string_truncate(buffer, got, 0);
	ZSTR_VAL(buffer)[got] = '\0';
	ZEND_TRY_ASSIGN_REF_STR(z_buffer, buffer);
	ZEND_TRY_ASSIGN_REF_LONG(z_read, (zend_long) got);
	RETURN_LONG((zend_long) r);
}

/* Bytes one of a converter's buffers spans: h rows `stride` apart, the last `row` bytes; the
   pointer at row 0 (the last row of the string for a negative stride). NULL with a ValueError. */
static char *blphp_rows(zend_string *s, uint64_t row, intptr_t stride, uint32_t h, uint32_t arg_num)
{
	uint64_t span = (uint64_t) (stride < 0 ? -(int64_t) stride : stride);
	uint64_t need;

	if (h == 0 || row == 0) {
		return ZSTR_VAL(s);
	}
	if (span != 0 && (uint64_t) (h - 1) > (UINT64_MAX - row) / span) {
		zend_argument_value_error(arg_num, "is too short for the rows asked for");
		return NULL;
	}
	need = span * (uint64_t) (h - 1) + row;
	if ((uint64_t) ZSTR_LEN(s) < need) {
		zend_argument_value_error(arg_num, "must hold at least %" PRIu64 " bytes, %zu given", need, ZSTR_LEN(s));
		return NULL;
	}
	return stride < 0 ? ZSTR_VAL(s) + span * (uint64_t) (h - 1) : ZSTR_VAL(s);
}

ZEND_FUNCTION(bl_pixel_converter_convert)
{
	zend_object *o_self, *o_options = NULL;
	zval *z_dst, *dst_val;
	zend_string *s_src = NULL, *s_dst;
	zend_long l_dst_stride, l_src_stride, l_w, l_h, src_addr = 0;
	BLPixelConverterCore *self;
	blphp_core_obj *core;
	uint32_t w, h;
	BLPixelConverterOptions options;
	char *dst, *src;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLPixelConverterCore)
		Z_PARAM_ZVAL(z_dst)
		Z_PARAM_LONG(l_dst_stride)
		Z_PARAM_STR_OR_LONG(s_src, src_addr)
		Z_PARAM_LONG(l_src_stride)
		Z_PARAM_LONG(l_w)
		Z_PARAM_LONG(l_h)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(o_options, blphp_ce_BLPixelConverterOptions)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_arg_u32(l_w, 6, &w) || !blphp_arg_u32(l_h, 7, &h)) {
		RETURN_THROWS();
	}
	memset(&options, 0, sizeof(options));
	if (o_options != NULL && !blphp_struct_from_object(&blphp_struct_BLPixelConverterOptions, o_options, &options, 8)) {
		RETURN_THROWS();
	}
	/* The pixel sizes recorded at create (rule 14). A converter not made through the binding (one
	   only init'ed or reset) has none, and Blend2D refuses to convert with it before reading. */
	core = blphp_core_from(o_self);
	/* A trusted address on either side is read or written where it is, in C: the caller vouches for
	   h rows of its stride. A string is checked against its length, as before. */
	dst_val = Z_ISREF_P(z_dst) ? Z_REFVAL_P(z_dst) : z_dst;
	if (s_src == NULL && src_addr == 0) {
		zend_argument_value_error(4, "must not be the address 0");
		RETURN_THROWS();
	}
	if (Z_TYPE_P(dst_val) == IS_LONG) {
		if (Z_LVAL_P(dst_val) == 0) {
			zend_argument_value_error(2, "must not be the address 0");
			RETURN_THROWS();
		}
		dst = (char *) (uintptr_t) Z_LVAL_P(dst_val);
		if (s_src != NULL) {
			if ((src = blphp_rows(s_src, (uint64_t) w * (core->aux[1] / 8), (intptr_t) l_src_stride, h, 4)) == NULL) {
				RETURN_THROWS();
			}
		} else {
			src = (char *) (uintptr_t) src_addr;
		}
		RETURN_LONG((zend_long) bl_pixel_converter_convert(self, dst, (intptr_t) l_dst_stride, src, (intptr_t) l_src_stride, w, h,
			o_options != NULL ? &options : NULL));
	}
	if ((s_dst = blphp_ref_string(z_dst, 2)) == NULL) {
		RETURN_THROWS();
	}
	/* Each destination row is w pixels plus the options' gap (core/pixelconverter.cpp). */
	if ((uint64_t) options.gap > UINT64_MAX / 2
			|| (dst = blphp_rows(s_dst, (uint64_t) w * (core->aux[0] / 8) + (uint64_t) options.gap, (intptr_t) l_dst_stride, h, 2)) == NULL
			|| (s_src != NULL
				? (src = blphp_rows(s_src, (uint64_t) w * (core->aux[1] / 8), (intptr_t) l_src_stride, h, 4)) == NULL
				: (src = (char *) (uintptr_t) src_addr) == NULL)) {
		if (!EG(exception)) {
			zend_argument_value_error(8, "has a gap too large");
		}
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) bl_pixel_converter_convert(self, dst, (intptr_t) l_dst_stride, src, (intptr_t) l_src_stride, w, h,
		o_options != NULL ? &options : NULL));
}

ZEND_FUNCTION(bl_pixel_converter_create)
{
	zend_object *o_self, *o_dst, *o_src;
	zend_long l_flags;
	BLPixelConverterCore *self;
	BLFormatInfo dst, src;
	uint32_t flags;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLPixelConverterCore)
		Z_PARAM_OBJ_OF_CLASS(o_dst, blphp_ce_BLFormatInfo)
		Z_PARAM_OBJ_OF_CLASS(o_src, blphp_ce_BLFormatInfo)
		Z_PARAM_LONG(l_flags)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL
			|| !blphp_struct_from_object(&blphp_struct_BLFormatInfo, o_dst, &dst, 2)
			|| !blphp_struct_from_object(&blphp_struct_BLFormatInfo, o_src, &src, 3)
			|| !blphp_arg_u32(l_flags, 4, &flags)) {
		RETURN_THROWS();
	}
	r = bl_pixel_converter_create(self, &dst, &src, (BLPixelConverterCreateFlags) flags);
	blphp_core_from(o_self)->aux[0] = r == BL_SUCCESS ? dst.depth : 0;
	blphp_core_from(o_self)->aux[1] = r == BL_SUCCESS ? src.depth : 0;
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_pixel_converter_init_weak)
{
	zend_object *o_self, *o_other;
	BLPixelConverterCore *other;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLPixelConverterCore)
		Z_PARAM_OBJ_OF_CLASS(o_other, blphp_ce_BLPixelConverterCore)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((other = blphp_core(o_other, 2)) == NULL || !blphp_distinct(o_self, o_other, 2)) {
		RETURN_THROWS();
	}
	r = bl_pixel_converter_init_weak(blphp_core_for_init(o_self), other);
	blphp_core_initialized(o_self);
	blphp_core_from(o_self)->aux[0] = blphp_core_from(o_other)->aux[0];
	blphp_core_from(o_self)->aux[1] = blphp_core_from(o_other)->aux[1];
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_pixel_converter_assign)
{
	zend_object *o_self, *o_other;
	BLPixelConverterCore *self, *other;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLPixelConverterCore)
		Z_PARAM_OBJ_OF_CLASS(o_other, blphp_ce_BLPixelConverterCore)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || (other = blphp_core(o_other, 2)) == NULL) {
		RETURN_THROWS();
	}
	r = bl_pixel_converter_assign(self, other);
	blphp_core_from(o_self)->aux[0] = blphp_core_from(o_other)->aux[0];
	blphp_core_from(o_self)->aux[1] = blphp_core_from(o_other)->aux[1];
	RETURN_LONG((zend_long) r);
}
