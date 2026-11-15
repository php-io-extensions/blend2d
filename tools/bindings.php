<?php

/*
 * What the headers do not say, read from Blend2D's sources. tools/generate.php reads this; every
 * entry names the place in lib/blend2d that justifies it.
 */

return [
    /* Not bound (design spec, Scope). */
    'excluded' => [
        'bl_runtime_message_fmt' => 'C variadic',
        'bl_runtime_message_vfmt' => 'va_list',
        'bl_string_apply_op_format' => 'C variadic',
        'bl_string_apply_op_format_v' => 'va_list',
        'bl_object_alloc_impl' => 'object implementation hook',
        'bl_object_alloc_impl_aligned' => 'object implementation hook',
        'bl_object_alloc_impl_external' => 'object implementation hook',
        'bl_object_free_impl' => 'object implementation hook',
    ],

    /* Written by hand in src/manual_*.c: their shape is outside the generator's rules. */
    'manual' => [
        /* Rule 10: array items typed by the array's own item type. */
        'bl_array_resize', 'bl_array_assign_data', 'bl_array_append_item', 'bl_array_append_data',
        'bl_array_insert_item', 'bl_array_insert_data', 'bl_array_replace_item', 'bl_array_replace_data',
        'bl_array_get_data', 'bl_array_assign_external_data',
        /* Rule 8: pointers into Blend2D's storage, returned as copies. */
        'bl_path_get_vertex_data', 'bl_path_get_command_data', 'bl_string_get_data', 'bl_gradient_get_stops',
        'bl_glyph_buffer_get_glyph_run', 'bl_glyph_buffer_get_info_data', 'bl_glyph_buffer_get_placement_data',
        'bl_glyph_buffer_get_content', 'bl_bit_array_get_data', 'bl_context_get_target_image',
        /* Rule 9: writable pointers. */
        'bl_string_make_mutable', 'bl_string_modify_op', 'bl_string_insert_op',
        'bl_array_make_mutable', 'bl_array_modify_op', 'bl_array_insert_op',
        'bl_bit_array_replace_op', 'bl_path_modify_op',
        /* Rule 11: borrowed memory. */
        'bl_image_init_as_from_data', 'bl_image_create_from_data', 'bl_font_data_create_from_data',
        /* Rule 12: callbacks. */
        'bl_font_get_glyph_outlines', 'bl_font_get_glyph_run_outlines', 'bl_path_stroke_to_sink',
        'bl_glyph_buffer_set_debug_sink',
        /* Rule 13/14: void * typed by another argument. */
        'bl_runtime_query_info', 'bl_file_read', 'bl_pixel_converter_convert', 'bl_pixel_converter_create',
        /* A pixel converter's pixel sizes are not in its public core: the binding records them at
           create and carries them through these copies, so convert can bound its buffers. */
        'bl_pixel_converter_init_weak', 'bl_pixel_converter_assign',
        /* Geometry typed by BLGeometryType (BLCircle, BLRoundRect, polylines ...). */
        'bl_context_fill_geometry', 'bl_context_fill_geometry_rgba32', 'bl_context_fill_geometry_rgba64',
        'bl_context_fill_geometry_ext', 'bl_context_stroke_geometry', 'bl_context_stroke_geometry_rgba32',
        'bl_context_stroke_geometry_rgba64', 'bl_context_stroke_geometry_ext', 'bl_path_add_geometry',
        /* Op data typed by BLTransformOp / BLContextStyleSwapMode. */
        'bl_matrix2d_apply_op', 'bl_context_apply_transform_op', 'bl_gradient_apply_transform_op',
        'bl_pattern_apply_transform_op',
        /* Gradient values typed by BLGradientType. */
        'bl_gradient_init_as', 'bl_gradient_create', 'bl_gradient_set_values',
        /* A struct whose array fields point at glyph data (BLGlyphRun), and other struct-or-buffer shapes. */
        'bl_glyph_buffer_set_glyphs_from_struct', 'bl_glyph_buffer_set_text', 'bl_matrix2d_map_pointd_array',
        /* Glyph ids read with a byte stride (glyph_advance). */
        'bl_font_get_glyph_bounds', 'bl_font_get_glyph_advances',
        /* BLUnknown self written by var/object functions (spec rule 3). */
        'bl_var_init_weak', 'bl_var_assign_weak', 'bl_object_init_weak', 'bl_object_assign_weak',
        'bl_object_init_move', 'bl_object_assign_move', 'bl_object_get_property', 'bl_object_set_property',
    ],

    /* Structs with anonymous unions: the named view each PHP class exposes, field => kind. */
    'union_structs' => [
        'BLMatrix2D' => ['m00' => 'double', 'm01' => 'double', 'm10' => 'double', 'm11' => 'double', 'm20' => 'double', 'm21' => 'double'],
        'BLFontMatrix' => ['m00' => 'double', 'm01' => 'double', 'm10' => 'double', 'm11' => 'double'],
        'BLFontMetrics' => [
            'size' => 'float', 'ascent' => 'float', 'v_ascent' => 'float', 'descent' => 'float', 'v_descent' => 'float',
            'line_gap' => 'float', 'x_height' => 'float', 'cap_height' => 'float', 'x_min' => 'float', 'y_min' => 'float',
            'x_max' => 'float', 'y_max' => 'float', 'underline_position' => 'float', 'underline_thickness' => 'float',
            'strikethrough_position' => 'float', 'strikethrough_thickness' => 'float',
        ],
        'BLFontDesignMetrics' => [
            'units_per_em' => 'int', 'lowest_ppem' => 'int', 'line_gap' => 'int', 'x_height' => 'int', 'cap_height' => 'int',
            'ascent' => 'int', 'v_ascent' => 'int', 'descent' => 'int', 'v_descent' => 'int', 'h_min_lsb' => 'int',
            'v_min_lsb' => 'int', 'h_min_tsb' => 'int', 'v_min_tsb' => 'int', 'h_max_advance' => 'int', 'v_max_advance' => 'int',
            'glyph_bounding_box' => 'BLBoxI', 'underline_position' => 'int', 'underline_thickness' => 'int',
            'strikethrough_position' => 'int', 'strikethrough_thickness' => 'int',
        ],
        /* The palette pointer overlaying sizes and shifts is not exposed: no indexed format renders. */
        'BLFormatInfo' => [
            'depth' => 'uint32_t', 'flags' => 'uint32_t', 'r_size' => 'uint8_t', 'g_size' => 'uint8_t', 'b_size' => 'uint8_t',
            'a_size' => 'uint8_t', 'r_shift' => 'uint8_t', 'g_shift' => 'uint8_t', 'b_shift' => 'uint8_t', 'a_shift' => 'uint8_t',
        ],
        /* hints[BLContextHint]: 8 slots, the first three also named rendering/gradient/pattern_quality. */
        'BLContextHints' => ['hints' => 'uint8_t[8]'],
        'BLFontPanoseInfo' => ['data' => 'uint8_t[10]'],
    ],

    /* Struct pointers Blend2D accepts as NULL, function => parameters. */
    'nullable' => [
        'bl_context_init_as' => ['cci'],                     // core/context.cpp: bl_context_begin, if (!cci)
        'bl_context_begin' => ['cci'],
        'bl_path_add_stroked_path' => ['range', 'approx'],   // core/path.cpp: check_range, if (!approx)
        'bl_path_add_path' => ['range'],                     // core/path.cpp: check_range
        'bl_path_add_transformed_path' => ['range'],
        'bl_path_add_translated_path' => ['range'],
        'bl_path_add_reversed_path' => ['range'],
        'bl_path_fit_to' => ['range'],
        'bl_path_translate' => ['range'],                    // core/path.cpp: check_range
        'bl_path_transform' => ['range'],
        'bl_context_restore' => ['cookie'],                  // raster/rastercontext.cpp: if (!cookie), the last state
        'bl_font_create_from_face_with_settings' => ['feature_settings', 'variation_settings'],  // core/font.cpp: == nullptr, the defaults
        'bl_context_blit_image_d' => ['img_area'],           // raster/rastercontext.cpp: check_image_area, if (area)
        'bl_context_blit_image_i' => ['img_area'],
        'bl_context_blit_scaled_image_d' => ['img_area'],
        'bl_context_blit_scaled_image_i' => ['img_area'],
        'bl_context_fill_mask_d' => ['mask_area'],
        'bl_context_fill_mask_i' => ['mask_area'],
        'bl_context_fill_mask_d_rgba32' => ['mask_area'],
        'bl_context_fill_mask_i_rgba32' => ['mask_area'],
        'bl_context_fill_mask_d_rgba64' => ['mask_area'],
        'bl_context_fill_mask_i_rgba64' => ['mask_area'],
        'bl_context_fill_mask_d_ext' => ['mask_area'],
        'bl_context_fill_mask_i_ext' => ['mask_area'],
        'bl_font_manager_query_face' => ['properties'],      // core/fontmanager.cpp: if (!properties)
        /* core/imagecodec.cpp: if (codecs) ... else the built-in codecs. */
        'bl_image_codec_init_by_name' => ['codecs'],
        'bl_image_codec_find_by_name' => ['codecs'],
        'bl_image_codec_find_by_extension' => ['codecs'],
        'bl_image_codec_find_by_data' => ['codecs'],
        'bl_image_read_from_file' => ['codecs'],
        'bl_image_read_from_data' => ['codecs'],
        'bl_image_write_to_file' => ['codec'],               // core/image.cpp: if (!codec), by extension
        'bl_pattern_init_as' => ['image', 'area', 'transform'],  // core/pattern.cpp: if (!image), if (!area), if (!transform)
        'bl_pattern_create' => ['image', 'area', 'transform'],
        'bl_pattern_set_image' => ['image', 'area'],
    ],

    /* Inserts Blend2D does not check the position of (core/array.cpp, core/string.cpp: memmove from
       `index` with no `index <= size` test): the binding checks it against the size getter. */
    'insert_index' => [
        'bl_array_insert_u8' => 'bl_array_get_size', 'bl_array_insert_u16' => 'bl_array_get_size',
        'bl_array_insert_u32' => 'bl_array_get_size', 'bl_array_insert_u64' => 'bl_array_get_size',
        'bl_array_insert_f32' => 'bl_array_get_size', 'bl_array_insert_f64' => 'bl_array_get_size',
        'bl_string_insert_char' => 'bl_string_get_size', 'bl_string_insert_data' => 'bl_string_get_size',
        'bl_string_insert_string' => 'bl_string_get_size',
    ],

    /* Paths handed to the rasteriser: the binding checks their coordinates are finite (runtime.h,
       blphp_path_finite). */
    'drawn_path' => [
        'bl_context_fill_path_d', 'bl_context_fill_path_d_ext', 'bl_context_fill_path_d_rgba32', 'bl_context_fill_path_d_rgba64',
        'bl_context_stroke_path_d', 'bl_context_stroke_path_d_ext', 'bl_context_stroke_path_d_rgba32', 'bl_context_stroke_path_d_rgba64',
    ],

    /* Core parameters Blend2D reads as a typed array without checking its item type: the binding
       checks it is an array of these objects (core/imagecodec.cpp: codecs->dcast<BLArray<BLImageCodec>>). */
    'object_arrays' => ['codecs' => 'BL_OBJECT_TYPE_IMAGE_CODEC'],

    /* `const char *` + size: -1 is SIZE_MAX, Blend2D's "up to the first NUL" (spec rule 6). */
    'text_size' => ['size', 'n', 'name_size', 'data_size'],

    /* `const uint16_t *` / `const uint32_t *` text: a string of code units in this CPU's byte order. */
    'unit_text' => ['text'],

    /* `const uint32_t *` and other number pointers taken as a list of ints/floats. */
    'number_lists' => ['word_data', 'glyph_data', 'tags', 'values'],
];
