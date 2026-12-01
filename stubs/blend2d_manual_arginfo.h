/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: c9d4934e2facf0d853d0d25b6d5f9de6b8f22f5d */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_resize, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
	ZEND_ARG_TYPE_MASK(0, fill, MAY_BE_STRING|MAY_BE_OBJECT|MAY_BE_NULL, NULL)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_assign_data, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_MASK(0, data, MAY_BE_STRING|MAY_BE_ARRAY, NULL)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_append_item, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_MASK(0, item, MAY_BE_STRING|MAY_BE_OBJECT, NULL)
ZEND_END_ARG_INFO()

#define arginfo_bl_array_append_data arginfo_bl_array_assign_data

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_insert_item, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_MASK(0, item, MAY_BE_STRING|MAY_BE_OBJECT, NULL)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_insert_data, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_MASK(0, data, MAY_BE_STRING|MAY_BE_ARRAY, NULL)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_array_replace_item arginfo_bl_array_insert_item

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_replace_data, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, r_start, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, r_end, IS_LONG, 0)
	ZEND_ARG_TYPE_MASK(0, data, MAY_BE_STRING|MAY_BE_ARRAY, NULL)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_MASK_EX(arginfo_bl_array_get_data, 0, 1, MAY_BE_STRING|MAY_BE_ARRAY|MAY_BE_LONG)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, copy, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_assign_external_data, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(1, data, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, data_access_flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_get_vertex_data, 0, 1, IS_ARRAY, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_get_command_data, 0, 1, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_MASK_EX(arginfo_bl_string_get_data, 0, 1, MAY_BE_STRING|MAY_BE_LONG)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, copy, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_get_stops, 0, 1, IS_ARRAY, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_bl_glyph_buffer_get_glyph_run, 0, 1, BLGlyphRun, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGlyphBufferCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_glyph_buffer_get_info_data, 0, 1, IS_ARRAY, 1)
	ZEND_ARG_OBJ_INFO(0, self, BLGlyphBufferCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_glyph_buffer_get_placement_data arginfo_bl_glyph_buffer_get_info_data

#define arginfo_bl_glyph_buffer_get_content arginfo_bl_glyph_buffer_get_info_data

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_get_data, 0, 1, IS_ARRAY, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_bl_context_get_target_image, 0, 1, BLImageCore, 1)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_make_mutable, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(1, data_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_modify_op, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, op, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, data_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_insert_op, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, data_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_make_mutable, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(1, data_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_modify_op, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, op, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, data_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_insert_op, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, data_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_replace_op, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, n_bits, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, data_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_modify_op, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, op, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, cmd_data_out, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, vtx_data_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_blphp_path_append_segments, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, kinds, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, segments, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, numbers, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_init_as_from_data, 0, 7, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCore, 0)
	ZEND_ARG_TYPE_INFO(0, w, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, h, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, format, IS_LONG, 0)
	ZEND_ARG_TYPE_MASK(1, pixel_data, MAY_BE_STRING|MAY_BE_LONG|MAY_BE_NULL, NULL)
	ZEND_ARG_TYPE_INFO(0, stride, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, access_flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_image_create_from_data arginfo_bl_image_init_as_from_data

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_data_create_from_data, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontDataCore, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, data_size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_get_glyph_outlines, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_TYPE_INFO(0, glyph_id, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, user_transform, BLMatrix2D, 1)
	ZEND_ARG_OBJ_INFO(0, out, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, sink, IS_CALLABLE, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_get_glyph_run_outlines, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, glyph_run, BLGlyphRun, 0)
	ZEND_ARG_OBJ_INFO(0, user_transform, BLMatrix2D, 1)
	ZEND_ARG_OBJ_INFO(0, out, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, sink, IS_CALLABLE, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_stroke_to_sink, 0, 8, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, range, BLRange, 1)
	ZEND_ARG_OBJ_INFO(0, stroke_options, BLStrokeOptionsCore, 0)
	ZEND_ARG_OBJ_INFO(0, approximation_options, BLApproximationOptions, 1)
	ZEND_ARG_OBJ_INFO(0, a, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, c, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, sink, IS_CALLABLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_glyph_buffer_set_debug_sink, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGlyphBufferCore, 0)
	ZEND_ARG_TYPE_INFO(0, sink, IS_CALLABLE, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_runtime_query_info, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, info_type, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, info_out, IS_OBJECT, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_file_read, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFileCore, 0)
	ZEND_ARG_TYPE_INFO(1, buffer, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, bytes_read_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_pixel_converter_convert, 0, 8, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPixelConverterCore, 0)
	ZEND_ARG_TYPE_MASK(1, dst_data, MAY_BE_STRING|MAY_BE_LONG|MAY_BE_NULL, NULL)
	ZEND_ARG_TYPE_INFO(0, dst_stride, IS_LONG, 0)
	ZEND_ARG_TYPE_MASK(0, src_data, MAY_BE_STRING|MAY_BE_LONG, NULL)
	ZEND_ARG_TYPE_INFO(0, src_stride, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, w, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, h, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, options, BLPixelConverterOptions, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_pixel_converter_create, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPixelConverterCore, 0)
	ZEND_ARG_OBJ_INFO(0, dst_info, BLFormatInfo, 0)
	ZEND_ARG_OBJ_INFO(0, src_info, BLFormatInfo, 0)
	ZEND_ARG_TYPE_INFO(0, create_flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_pixel_converter_init_weak, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPixelConverterCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLPixelConverterCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_pixel_converter_assign arginfo_bl_pixel_converter_init_weak

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_geometry, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
	ZEND_ARG_TYPE_MASK(0, data, MAY_BE_OBJECT|MAY_BE_ARRAY|MAY_BE_NULL, NULL)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_geometry_rgba32, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
	ZEND_ARG_TYPE_MASK(0, data, MAY_BE_OBJECT|MAY_BE_ARRAY|MAY_BE_NULL, NULL)
	ZEND_ARG_TYPE_INFO(0, rgba32, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_geometry_rgba64, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
	ZEND_ARG_TYPE_MASK(0, data, MAY_BE_OBJECT|MAY_BE_ARRAY|MAY_BE_NULL, NULL)
	ZEND_ARG_TYPE_INFO(0, rgba64, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_geometry_ext, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
	ZEND_ARG_TYPE_MASK(0, data, MAY_BE_OBJECT|MAY_BE_ARRAY|MAY_BE_NULL, NULL)
	ZEND_ARG_TYPE_INFO(0, style, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_stroke_geometry arginfo_bl_context_fill_geometry

#define arginfo_bl_context_stroke_geometry_rgba32 arginfo_bl_context_fill_geometry_rgba32

#define arginfo_bl_context_stroke_geometry_rgba64 arginfo_bl_context_fill_geometry_rgba64

#define arginfo_bl_context_stroke_geometry_ext arginfo_bl_context_fill_geometry_ext

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_add_geometry, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, geometry_type, IS_LONG, 0)
	ZEND_ARG_TYPE_MASK(0, geometry_data, MAY_BE_OBJECT|MAY_BE_ARRAY|MAY_BE_NULL, NULL)
	ZEND_ARG_OBJ_INFO(0, m, BLMatrix2D, 1)
	ZEND_ARG_TYPE_INFO(0, dir, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_matrix2d_apply_op, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, self, BLMatrix2D, 1)
	ZEND_ARG_TYPE_INFO(0, op_type, IS_LONG, 0)
	ZEND_ARG_OBJ_TYPE_MASK(0, op_data, BLMatrix2D, MAY_BE_ARRAY|MAY_BE_NULL, NULL)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_apply_transform_op, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, op_type, IS_LONG, 0)
	ZEND_ARG_OBJ_TYPE_MASK(0, op_data, BLMatrix2D, MAY_BE_ARRAY|MAY_BE_NULL, NULL)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_apply_transform_op, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, op_type, IS_LONG, 0)
	ZEND_ARG_OBJ_TYPE_MASK(0, op_data, BLMatrix2D, MAY_BE_ARRAY|MAY_BE_NULL, NULL)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_pattern_apply_transform_op, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPatternCore, 0)
	ZEND_ARG_TYPE_INFO(0, op_type, IS_LONG, 0)
	ZEND_ARG_OBJ_TYPE_MASK(0, op_data, BLMatrix2D, MAY_BE_ARRAY|MAY_BE_NULL, NULL)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_init_as, 0, 7, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
	ZEND_ARG_OBJ_TYPE_MASK(0, values, BLLinearGradientValues|BLRadialGradientValues|BLConicGradientValues, MAY_BE_NULL, NULL)
	ZEND_ARG_TYPE_INFO(0, extend_mode, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, stops, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, transform, BLMatrix2D, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_gradient_create arginfo_bl_gradient_init_as

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_set_values, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, values, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_glyph_buffer_set_glyphs_from_struct, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGlyphBufferCore, 0)
	ZEND_ARG_TYPE_INFO(0, glyph_data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, glyph_id_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, glyph_id_advance, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_glyph_buffer_set_text, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGlyphBufferCore, 0)
	ZEND_ARG_TYPE_INFO(0, text_data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, encoding, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_matrix2d_map_pointd_array, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLMatrix2D, 0)
	ZEND_ARG_TYPE_INFO(1, dst, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, src, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_get_glyph_bounds, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_TYPE_INFO(0, glyph_data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, glyph_advance, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, out, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_get_glyph_advances arginfo_bl_font_get_glyph_bounds

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_init_weak, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLVarCore, 0)
	ZEND_ARG_TYPE_INFO(0, other, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_var_assign_weak arginfo_bl_var_init_weak

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_object_init_weak, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(0, other, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_object_assign_weak arginfo_bl_object_init_weak

#define arginfo_bl_object_init_move arginfo_bl_object_init_weak

#define arginfo_bl_object_assign_move arginfo_bl_object_init_weak

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_object_get_property, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, name_size, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, value_out, BLVarCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_object_set_property, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, name_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(bl_array_resize);
ZEND_FUNCTION(bl_array_assign_data);
ZEND_FUNCTION(bl_array_append_item);
ZEND_FUNCTION(bl_array_append_data);
ZEND_FUNCTION(bl_array_insert_item);
ZEND_FUNCTION(bl_array_insert_data);
ZEND_FUNCTION(bl_array_replace_item);
ZEND_FUNCTION(bl_array_replace_data);
ZEND_FUNCTION(bl_array_get_data);
ZEND_FUNCTION(bl_array_assign_external_data);
ZEND_FUNCTION(bl_path_get_vertex_data);
ZEND_FUNCTION(bl_path_get_command_data);
ZEND_FUNCTION(bl_string_get_data);
ZEND_FUNCTION(bl_gradient_get_stops);
ZEND_FUNCTION(bl_glyph_buffer_get_glyph_run);
ZEND_FUNCTION(bl_glyph_buffer_get_info_data);
ZEND_FUNCTION(bl_glyph_buffer_get_placement_data);
ZEND_FUNCTION(bl_glyph_buffer_get_content);
ZEND_FUNCTION(bl_bit_array_get_data);
ZEND_FUNCTION(bl_context_get_target_image);
ZEND_FUNCTION(bl_string_make_mutable);
ZEND_FUNCTION(bl_string_modify_op);
ZEND_FUNCTION(bl_string_insert_op);
ZEND_FUNCTION(bl_array_make_mutable);
ZEND_FUNCTION(bl_array_modify_op);
ZEND_FUNCTION(bl_array_insert_op);
ZEND_FUNCTION(bl_bit_array_replace_op);
ZEND_FUNCTION(bl_path_modify_op);
ZEND_FUNCTION(blphp_path_append_segments);
ZEND_FUNCTION(bl_image_init_as_from_data);
ZEND_FUNCTION(bl_image_create_from_data);
ZEND_FUNCTION(bl_font_data_create_from_data);
ZEND_FUNCTION(bl_font_get_glyph_outlines);
ZEND_FUNCTION(bl_font_get_glyph_run_outlines);
ZEND_FUNCTION(bl_path_stroke_to_sink);
ZEND_FUNCTION(bl_glyph_buffer_set_debug_sink);
ZEND_FUNCTION(bl_runtime_query_info);
ZEND_FUNCTION(bl_file_read);
ZEND_FUNCTION(bl_pixel_converter_convert);
ZEND_FUNCTION(bl_pixel_converter_create);
ZEND_FUNCTION(bl_pixel_converter_init_weak);
ZEND_FUNCTION(bl_pixel_converter_assign);
ZEND_FUNCTION(bl_context_fill_geometry);
ZEND_FUNCTION(bl_context_fill_geometry_rgba32);
ZEND_FUNCTION(bl_context_fill_geometry_rgba64);
ZEND_FUNCTION(bl_context_fill_geometry_ext);
ZEND_FUNCTION(bl_context_stroke_geometry);
ZEND_FUNCTION(bl_context_stroke_geometry_rgba32);
ZEND_FUNCTION(bl_context_stroke_geometry_rgba64);
ZEND_FUNCTION(bl_context_stroke_geometry_ext);
ZEND_FUNCTION(bl_path_add_geometry);
ZEND_FUNCTION(bl_matrix2d_apply_op);
ZEND_FUNCTION(bl_context_apply_transform_op);
ZEND_FUNCTION(bl_gradient_apply_transform_op);
ZEND_FUNCTION(bl_pattern_apply_transform_op);
ZEND_FUNCTION(bl_gradient_init_as);
ZEND_FUNCTION(bl_gradient_create);
ZEND_FUNCTION(bl_gradient_set_values);
ZEND_FUNCTION(bl_glyph_buffer_set_glyphs_from_struct);
ZEND_FUNCTION(bl_glyph_buffer_set_text);
ZEND_FUNCTION(bl_matrix2d_map_pointd_array);
ZEND_FUNCTION(bl_font_get_glyph_bounds);
ZEND_FUNCTION(bl_font_get_glyph_advances);
ZEND_FUNCTION(bl_var_init_weak);
ZEND_FUNCTION(bl_var_assign_weak);
ZEND_FUNCTION(bl_object_init_weak);
ZEND_FUNCTION(bl_object_assign_weak);
ZEND_FUNCTION(bl_object_init_move);
ZEND_FUNCTION(bl_object_assign_move);
ZEND_FUNCTION(bl_object_get_property);
ZEND_FUNCTION(bl_object_set_property);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(bl_array_resize, arginfo_bl_array_resize)
	ZEND_FE(bl_array_assign_data, arginfo_bl_array_assign_data)
	ZEND_FE(bl_array_append_item, arginfo_bl_array_append_item)
	ZEND_FE(bl_array_append_data, arginfo_bl_array_append_data)
	ZEND_FE(bl_array_insert_item, arginfo_bl_array_insert_item)
	ZEND_FE(bl_array_insert_data, arginfo_bl_array_insert_data)
	ZEND_FE(bl_array_replace_item, arginfo_bl_array_replace_item)
	ZEND_FE(bl_array_replace_data, arginfo_bl_array_replace_data)
	ZEND_FE(bl_array_get_data, arginfo_bl_array_get_data)
	ZEND_FE(bl_array_assign_external_data, arginfo_bl_array_assign_external_data)
	ZEND_FE(bl_path_get_vertex_data, arginfo_bl_path_get_vertex_data)
	ZEND_FE(bl_path_get_command_data, arginfo_bl_path_get_command_data)
	ZEND_FE(bl_string_get_data, arginfo_bl_string_get_data)
	ZEND_FE(bl_gradient_get_stops, arginfo_bl_gradient_get_stops)
	ZEND_FE(bl_glyph_buffer_get_glyph_run, arginfo_bl_glyph_buffer_get_glyph_run)
	ZEND_FE(bl_glyph_buffer_get_info_data, arginfo_bl_glyph_buffer_get_info_data)
	ZEND_FE(bl_glyph_buffer_get_placement_data, arginfo_bl_glyph_buffer_get_placement_data)
	ZEND_FE(bl_glyph_buffer_get_content, arginfo_bl_glyph_buffer_get_content)
	ZEND_FE(bl_bit_array_get_data, arginfo_bl_bit_array_get_data)
	ZEND_FE(bl_context_get_target_image, arginfo_bl_context_get_target_image)
	ZEND_FE(bl_string_make_mutable, arginfo_bl_string_make_mutable)
	ZEND_FE(bl_string_modify_op, arginfo_bl_string_modify_op)
	ZEND_FE(bl_string_insert_op, arginfo_bl_string_insert_op)
	ZEND_FE(bl_array_make_mutable, arginfo_bl_array_make_mutable)
	ZEND_FE(bl_array_modify_op, arginfo_bl_array_modify_op)
	ZEND_FE(bl_array_insert_op, arginfo_bl_array_insert_op)
	ZEND_FE(bl_bit_array_replace_op, arginfo_bl_bit_array_replace_op)
	ZEND_FE(bl_path_modify_op, arginfo_bl_path_modify_op)
	ZEND_FE(blphp_path_append_segments, arginfo_blphp_path_append_segments)
	ZEND_FE(bl_image_init_as_from_data, arginfo_bl_image_init_as_from_data)
	ZEND_FE(bl_image_create_from_data, arginfo_bl_image_create_from_data)
	ZEND_FE(bl_font_data_create_from_data, arginfo_bl_font_data_create_from_data)
	ZEND_FE(bl_font_get_glyph_outlines, arginfo_bl_font_get_glyph_outlines)
	ZEND_FE(bl_font_get_glyph_run_outlines, arginfo_bl_font_get_glyph_run_outlines)
	ZEND_FE(bl_path_stroke_to_sink, arginfo_bl_path_stroke_to_sink)
	ZEND_FE(bl_glyph_buffer_set_debug_sink, arginfo_bl_glyph_buffer_set_debug_sink)
	ZEND_FE(bl_runtime_query_info, arginfo_bl_runtime_query_info)
	ZEND_FE(bl_file_read, arginfo_bl_file_read)
	ZEND_FE(bl_pixel_converter_convert, arginfo_bl_pixel_converter_convert)
	ZEND_FE(bl_pixel_converter_create, arginfo_bl_pixel_converter_create)
	ZEND_FE(bl_pixel_converter_init_weak, arginfo_bl_pixel_converter_init_weak)
	ZEND_FE(bl_pixel_converter_assign, arginfo_bl_pixel_converter_assign)
	ZEND_FE(bl_context_fill_geometry, arginfo_bl_context_fill_geometry)
	ZEND_FE(bl_context_fill_geometry_rgba32, arginfo_bl_context_fill_geometry_rgba32)
	ZEND_FE(bl_context_fill_geometry_rgba64, arginfo_bl_context_fill_geometry_rgba64)
	ZEND_FE(bl_context_fill_geometry_ext, arginfo_bl_context_fill_geometry_ext)
	ZEND_FE(bl_context_stroke_geometry, arginfo_bl_context_stroke_geometry)
	ZEND_FE(bl_context_stroke_geometry_rgba32, arginfo_bl_context_stroke_geometry_rgba32)
	ZEND_FE(bl_context_stroke_geometry_rgba64, arginfo_bl_context_stroke_geometry_rgba64)
	ZEND_FE(bl_context_stroke_geometry_ext, arginfo_bl_context_stroke_geometry_ext)
	ZEND_FE(bl_path_add_geometry, arginfo_bl_path_add_geometry)
	ZEND_FE(bl_matrix2d_apply_op, arginfo_bl_matrix2d_apply_op)
	ZEND_FE(bl_context_apply_transform_op, arginfo_bl_context_apply_transform_op)
	ZEND_FE(bl_gradient_apply_transform_op, arginfo_bl_gradient_apply_transform_op)
	ZEND_FE(bl_pattern_apply_transform_op, arginfo_bl_pattern_apply_transform_op)
	ZEND_FE(bl_gradient_init_as, arginfo_bl_gradient_init_as)
	ZEND_FE(bl_gradient_create, arginfo_bl_gradient_create)
	ZEND_FE(bl_gradient_set_values, arginfo_bl_gradient_set_values)
	ZEND_FE(bl_glyph_buffer_set_glyphs_from_struct, arginfo_bl_glyph_buffer_set_glyphs_from_struct)
	ZEND_FE(bl_glyph_buffer_set_text, arginfo_bl_glyph_buffer_set_text)
	ZEND_FE(bl_matrix2d_map_pointd_array, arginfo_bl_matrix2d_map_pointd_array)
	ZEND_FE(bl_font_get_glyph_bounds, arginfo_bl_font_get_glyph_bounds)
	ZEND_FE(bl_font_get_glyph_advances, arginfo_bl_font_get_glyph_advances)
	ZEND_FE(bl_var_init_weak, arginfo_bl_var_init_weak)
	ZEND_FE(bl_var_assign_weak, arginfo_bl_var_assign_weak)
	ZEND_FE(bl_object_init_weak, arginfo_bl_object_init_weak)
	ZEND_FE(bl_object_assign_weak, arginfo_bl_object_assign_weak)
	ZEND_FE(bl_object_init_move, arginfo_bl_object_init_move)
	ZEND_FE(bl_object_assign_move, arginfo_bl_object_assign_move)
	ZEND_FE(bl_object_get_property, arginfo_bl_object_get_property)
	ZEND_FE(bl_object_set_property, arginfo_bl_object_set_property)
	ZEND_FE_END
};
