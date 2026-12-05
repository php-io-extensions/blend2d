<?php

/** @generate-class-entries */

function bl_context_assign_move(BLContextCore $self, BLContextCore $other): int {}

function bl_context_assign_weak(BLContextCore $self, BLContextCore $other): int {}

function bl_context_begin(BLContextCore $self, BLImageCore $image, ?BLContextCreateInfo $cci): int {}

function bl_context_blit_image_d(BLContextCore $self, BLPoint $origin, BLImageCore $img, ?BLRectI $img_area): int {}

function bl_context_blit_image_i(BLContextCore $self, BLPointI $origin, BLImageCore $img, ?BLRectI $img_area): int {}

function bl_context_blit_scaled_image_d(BLContextCore $self, BLRect $rect, BLImageCore $img, ?BLRectI $img_area): int {}

function bl_context_blit_scaled_image_i(BLContextCore $self, BLRectI $rect, BLImageCore $img, ?BLRectI $img_area): int {}

function bl_context_clear_all(BLContextCore $self): int {}

function bl_context_clear_rect_d(BLContextCore $self, BLRect $rect): int {}

function bl_context_clear_rect_i(BLContextCore $self, BLRectI $rect): int {}

function bl_context_clip_to_rect_d(BLContextCore $self, BLRect $rect): int {}

function bl_context_clip_to_rect_i(BLContextCore $self, BLRectI $rect): int {}

function bl_context_destroy(BLContextCore $self): int {}

function bl_context_disable_fill_style(BLContextCore $self): int {}

function bl_context_disable_stroke_style(BLContextCore $self): int {}

function bl_context_end(BLContextCore $self): int {}

function bl_context_fill_all(BLContextCore $self): int {}

function bl_context_fill_all_ext(BLContextCore $self, object $style): int {}

function bl_context_fill_all_rgba32(BLContextCore $self, int $rgba32): int {}

function bl_context_fill_all_rgba64(BLContextCore $self, int $rgba64): int {}

function bl_context_fill_glyph_run_d(BLContextCore $self, BLPoint $origin, BLFontCore $font, BLGlyphRun $glyph_run): int {}

function bl_context_fill_glyph_run_d_ext(BLContextCore $self, BLPoint $origin, BLFontCore $font, BLGlyphRun $glyph_run, object $style): int {}

function bl_context_fill_glyph_run_d_rgba32(BLContextCore $self, BLPoint $origin, BLFontCore $font, BLGlyphRun $glyph_run, int $rgba32): int {}

function bl_context_fill_glyph_run_d_rgba64(BLContextCore $self, BLPoint $origin, BLFontCore $font, BLGlyphRun $glyph_run, int $rgba64): int {}

function bl_context_fill_glyph_run_i(BLContextCore $self, BLPointI $origin, BLFontCore $font, BLGlyphRun $glyph_run): int {}

function bl_context_fill_glyph_run_i_ext(BLContextCore $self, BLPointI $origin, BLFontCore $font, BLGlyphRun $glyph_run, object $style): int {}

function bl_context_fill_glyph_run_i_rgba32(BLContextCore $self, BLPointI $origin, BLFontCore $font, BLGlyphRun $glyph_run, int $rgba32): int {}

function bl_context_fill_glyph_run_i_rgba64(BLContextCore $self, BLPointI $origin, BLFontCore $font, BLGlyphRun $glyph_run, int $rgba64): int {}

function bl_context_fill_mask_d(BLContextCore $self, BLPoint $origin, BLImageCore $mask, ?BLRectI $mask_area): int {}

function bl_context_fill_mask_d_ext(BLContextCore $self, BLPoint $origin, BLImageCore $mask, ?BLRectI $mask_area, object $style): int {}

function bl_context_fill_mask_d_rgba32(BLContextCore $self, BLPoint $origin, BLImageCore $mask, ?BLRectI $mask_area, int $rgba32): int {}

function bl_context_fill_mask_d_rgba64(BLContextCore $self, BLPoint $origin, BLImageCore $mask, ?BLRectI $mask_area, int $rgba64): int {}

function bl_context_fill_mask_i(BLContextCore $self, BLPointI $origin, BLImageCore $mask, ?BLRectI $mask_area): int {}

function bl_context_fill_mask_i_ext(BLContextCore $self, BLPointI $origin, BLImageCore $mask, ?BLRectI $mask_area, object $style): int {}

function bl_context_fill_mask_i_rgba32(BLContextCore $self, BLPointI $origin, BLImageCore $mask, ?BLRectI $mask_area, int $rgba32): int {}

function bl_context_fill_mask_i_rgba64(BLContextCore $self, BLPointI $origin, BLImageCore $mask, ?BLRectI $mask_area, int $rgba64): int {}

function bl_context_fill_path_d(BLContextCore $self, BLPoint $origin, BLPathCore $path): int {}

function bl_context_fill_path_d_ext(BLContextCore $self, BLPoint $origin, BLPathCore $path, object $style): int {}

function bl_context_fill_path_d_rgba32(BLContextCore $self, BLPoint $origin, BLPathCore $path, int $rgba32): int {}

function bl_context_fill_path_d_rgba64(BLContextCore $self, BLPoint $origin, BLPathCore $path, int $rgba64): int {}

function bl_context_fill_rect_d(BLContextCore $self, BLRect $rect): int {}

function bl_context_fill_rect_d_ext(BLContextCore $self, BLRect $rect, object $style): int {}

function bl_context_fill_rect_d_rgba32(BLContextCore $self, BLRect $rect, int $rgba32): int {}

function bl_context_fill_rect_d_rgba64(BLContextCore $self, BLRect $rect, int $rgba64): int {}

function bl_context_fill_rect_i(BLContextCore $self, BLRectI $rect): int {}

function bl_context_fill_rect_i_ext(BLContextCore $self, BLRectI $rect, object $style): int {}

function bl_context_fill_rect_i_rgba32(BLContextCore $self, BLRectI $rect, int $rgba32): int {}

function bl_context_fill_rect_i_rgba64(BLContextCore $self, BLRectI $rect, int $rgba64): int {}

function bl_context_fill_utf16_text_d(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size): int {}

function bl_context_fill_utf16_text_d_ext(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, object $style): int {}

function bl_context_fill_utf16_text_d_rgba32(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, int $rgba32): int {}

function bl_context_fill_utf16_text_d_rgba64(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, int $rgba64): int {}

function bl_context_fill_utf16_text_i(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size): int {}

function bl_context_fill_utf16_text_i_ext(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, object $style): int {}

function bl_context_fill_utf16_text_i_rgba32(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, int $rgba32): int {}

function bl_context_fill_utf16_text_i_rgba64(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, int $rgba64): int {}

function bl_context_fill_utf32_text_d(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size): int {}

function bl_context_fill_utf32_text_d_ext(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, object $style): int {}

function bl_context_fill_utf32_text_d_rgba32(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, int $rgba32): int {}

function bl_context_fill_utf32_text_d_rgba64(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, int $rgba64): int {}

function bl_context_fill_utf32_text_i(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size): int {}

function bl_context_fill_utf32_text_i_ext(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, object $style): int {}

function bl_context_fill_utf32_text_i_rgba32(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, int $rgba32): int {}

function bl_context_fill_utf32_text_i_rgba64(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, int $rgba64): int {}

function bl_context_fill_utf8_text_d(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size): int {}

function bl_context_fill_utf8_text_d_ext(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, object $style): int {}

function bl_context_fill_utf8_text_d_rgba32(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, int $rgba32): int {}

function bl_context_fill_utf8_text_d_rgba64(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, int $rgba64): int {}

function bl_context_fill_utf8_text_i(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size): int {}

function bl_context_fill_utf8_text_i_ext(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, object $style): int {}

function bl_context_fill_utf8_text_i_rgba32(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, int $rgba32): int {}

function bl_context_fill_utf8_text_i_rgba64(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, int $rgba64): int {}

function bl_context_flush(BLContextCore $self, int $flags): int {}

function bl_context_get_comp_op(BLContextCore $self): int {}

function bl_context_get_fill_alpha(BLContextCore $self): float {}

function bl_context_get_fill_rule(BLContextCore $self): int {}

function bl_context_get_fill_style(BLContextCore $self, BLVarCore $style_out): int {}

function bl_context_get_final_transform(BLContextCore $self, ?BLMatrix2D &$transform_out): int {}

function bl_context_get_global_alpha(BLContextCore $self): float {}

function bl_context_get_hint(BLContextCore $self, int $hint_type): int {}

function bl_context_get_hints(BLContextCore $self, ?BLContextHints &$hints_out): int {}

function bl_context_get_meta_transform(BLContextCore $self, ?BLMatrix2D &$transform_out): int {}

function bl_context_get_stroke_alpha(BLContextCore $self): float {}

function bl_context_get_stroke_cap(BLContextCore $self, int $position): int {}

function bl_context_get_stroke_dash_array(BLContextCore $self, BLArrayCore $dash_array_out): int {}

function bl_context_get_stroke_dash_offset(BLContextCore $self): float {}

function bl_context_get_stroke_join(BLContextCore $self): int {}

function bl_context_get_stroke_miter_limit(BLContextCore $self): float {}

function bl_context_get_stroke_options(BLContextCore $self, BLStrokeOptionsCore $options): int {}

function bl_context_get_stroke_style(BLContextCore $self, BLVarCore $style_out): int {}

function bl_context_get_stroke_transform_order(BLContextCore $self): int {}

function bl_context_get_stroke_width(BLContextCore $self): float {}

function bl_context_get_target_size(BLContextCore $self, ?BLSize &$target_size_out): int {}

function bl_context_get_transformed_fill_style(BLContextCore $self, BLVarCore $style_out): int {}

function bl_context_get_transformed_stroke_style(BLContextCore $self, BLVarCore $style_out): int {}

function bl_context_get_type(BLContextCore $self): int {}

function bl_context_get_user_transform(BLContextCore $self, ?BLMatrix2D &$transform_out): int {}

function bl_context_init(BLContextCore $self): int {}

function bl_context_init_as(BLContextCore $self, BLImageCore $image, ?BLContextCreateInfo $cci): int {}

function bl_context_init_move(BLContextCore $self, BLContextCore $other): int {}

function bl_context_init_weak(BLContextCore $self, BLContextCore $other): int {}

function bl_context_reset(BLContextCore $self): int {}

function bl_context_reset_stroke_dash_array(BLContextCore $self): int {}

function bl_context_restore(BLContextCore $self, ?BLContextCookie $cookie): int {}

function bl_context_restore_clipping(BLContextCore $self): int {}

function bl_context_save(BLContextCore $self, ?BLContextCookie &$cookie): int {}

function bl_context_set_approximation_options(BLContextCore $self, BLApproximationOptions $options): int {}

function bl_context_set_comp_op(BLContextCore $self, int $comp_op): int {}

function bl_context_set_fill_alpha(BLContextCore $self, float $alpha): int {}

function bl_context_set_fill_rule(BLContextCore $self, int $fill_rule): int {}

function bl_context_set_fill_style(BLContextCore $self, object $style): int {}

function bl_context_set_fill_style_rgba(BLContextCore $self, BLRgba $rgba): int {}

function bl_context_set_fill_style_rgba32(BLContextCore $self, int $rgba32): int {}

function bl_context_set_fill_style_rgba64(BLContextCore $self, int $rgba64): int {}

function bl_context_set_fill_style_with_mode(BLContextCore $self, object $style, int $transform_mode): int {}

function bl_context_set_flatten_mode(BLContextCore $self, int $mode): int {}

function bl_context_set_flatten_tolerance(BLContextCore $self, float $tolerance): int {}

function bl_context_set_global_alpha(BLContextCore $self, float $alpha): int {}

function bl_context_set_hint(BLContextCore $self, int $hint_type, int $value): int {}

function bl_context_set_hints(BLContextCore $self, BLContextHints $hints): int {}

function bl_context_set_stroke_alpha(BLContextCore $self, float $alpha): int {}

function bl_context_set_stroke_cap(BLContextCore $self, int $position, int $stroke_cap): int {}

function bl_context_set_stroke_caps(BLContextCore $self, int $stroke_cap): int {}

function bl_context_set_stroke_dash_array_data(BLContextCore $self, array $data, int $size): int {}

function bl_context_set_stroke_dash_array_object(BLContextCore $self, BLArrayCore $dash_array): int {}

function bl_context_set_stroke_dash_offset(BLContextCore $self, float $dash_offset): int {}

function bl_context_set_stroke_join(BLContextCore $self, int $stroke_join): int {}

function bl_context_set_stroke_miter_limit(BLContextCore $self, float $miter_limit): int {}

function bl_context_set_stroke_options(BLContextCore $self, BLStrokeOptionsCore $options): int {}

function bl_context_set_stroke_style(BLContextCore $self, object $style): int {}

function bl_context_set_stroke_style_rgba(BLContextCore $self, BLRgba $rgba): int {}

function bl_context_set_stroke_style_rgba32(BLContextCore $self, int $rgba32): int {}

function bl_context_set_stroke_style_rgba64(BLContextCore $self, int $rgba64): int {}

function bl_context_set_stroke_style_with_mode(BLContextCore $self, object $style, int $transform_mode): int {}

function bl_context_set_stroke_transform_order(BLContextCore $self, int $transform_order): int {}

function bl_context_set_stroke_width(BLContextCore $self, float $width): int {}

function bl_context_stroke_glyph_run_d(BLContextCore $self, BLPoint $origin, BLFontCore $font, BLGlyphRun $glyph_run): int {}

function bl_context_stroke_glyph_run_d_ext(BLContextCore $self, BLPoint $origin, BLFontCore $font, BLGlyphRun $glyph_run, object $style): int {}

function bl_context_stroke_glyph_run_d_rgba32(BLContextCore $self, BLPoint $origin, BLFontCore $font, BLGlyphRun $glyph_run, int $rgba32): int {}

function bl_context_stroke_glyph_run_d_rgba64(BLContextCore $self, BLPoint $origin, BLFontCore $font, BLGlyphRun $glyph_run, int $rgba64): int {}

function bl_context_stroke_glyph_run_i(BLContextCore $self, BLPointI $origin, BLFontCore $font, BLGlyphRun $glyph_run): int {}

function bl_context_stroke_glyph_run_i_ext(BLContextCore $self, BLPointI $origin, BLFontCore $font, BLGlyphRun $glyph_run, object $style): int {}

function bl_context_stroke_glyph_run_i_rgba32(BLContextCore $self, BLPointI $origin, BLFontCore $font, BLGlyphRun $glyph_run, int $rgba32): int {}

function bl_context_stroke_glyph_run_i_rgba64(BLContextCore $self, BLPointI $origin, BLFontCore $font, BLGlyphRun $glyph_run, int $rgba64): int {}

function bl_context_stroke_path_d(BLContextCore $self, BLPoint $origin, BLPathCore $path): int {}

function bl_context_stroke_path_d_ext(BLContextCore $self, BLPoint $origin, BLPathCore $path, object $style): int {}

function bl_context_stroke_path_d_rgba32(BLContextCore $self, BLPoint $origin, BLPathCore $path, int $rgba32): int {}

function bl_context_stroke_path_d_rgba64(BLContextCore $self, BLPoint $origin, BLPathCore $path, int $rgba64): int {}

function bl_context_stroke_rect_d(BLContextCore $self, BLRect $rect): int {}

function bl_context_stroke_rect_d_ext(BLContextCore $self, BLRect $rect, object $style): int {}

function bl_context_stroke_rect_d_rgba32(BLContextCore $self, BLRect $rect, int $rgba32): int {}

function bl_context_stroke_rect_d_rgba64(BLContextCore $self, BLRect $rect, int $rgba64): int {}

function bl_context_stroke_rect_i(BLContextCore $self, BLRectI $rect): int {}

function bl_context_stroke_rect_i_ext(BLContextCore $self, BLRectI $rect, object $style): int {}

function bl_context_stroke_rect_i_rgba32(BLContextCore $self, BLRectI $rect, int $rgba32): int {}

function bl_context_stroke_rect_i_rgba64(BLContextCore $self, BLRectI $rect, int $rgba64): int {}

function bl_context_stroke_utf16_text_d(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size): int {}

function bl_context_stroke_utf16_text_d_ext(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, object $style): int {}

function bl_context_stroke_utf16_text_d_rgba32(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, int $rgba32): int {}

function bl_context_stroke_utf16_text_d_rgba64(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, int $rgba64): int {}

function bl_context_stroke_utf16_text_i(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size): int {}

function bl_context_stroke_utf16_text_i_ext(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, object $style): int {}

function bl_context_stroke_utf16_text_i_rgba32(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, int $rgba32): int {}

function bl_context_stroke_utf16_text_i_rgba64(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, int $rgba64): int {}

function bl_context_stroke_utf32_text_d(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size): int {}

function bl_context_stroke_utf32_text_d_ext(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, object $style): int {}

function bl_context_stroke_utf32_text_d_rgba32(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, int $rgba32): int {}

function bl_context_stroke_utf32_text_d_rgba64(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, int $rgba64): int {}

function bl_context_stroke_utf32_text_i(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size): int {}

function bl_context_stroke_utf32_text_i_ext(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, object $style): int {}

function bl_context_stroke_utf32_text_i_rgba32(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, int $rgba32): int {}

function bl_context_stroke_utf32_text_i_rgba64(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, int $rgba64): int {}

function bl_context_stroke_utf8_text_d(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size): int {}

function bl_context_stroke_utf8_text_d_ext(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, object $style): int {}

function bl_context_stroke_utf8_text_d_rgba32(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, int $rgba32): int {}

function bl_context_stroke_utf8_text_d_rgba64(BLContextCore $self, BLPoint $origin, BLFontCore $font, string $text, int $size, int $rgba64): int {}

function bl_context_stroke_utf8_text_i(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size): int {}

function bl_context_stroke_utf8_text_i_ext(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, object $style): int {}

function bl_context_stroke_utf8_text_i_rgba32(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, int $rgba32): int {}

function bl_context_stroke_utf8_text_i_rgba64(BLContextCore $self, BLPointI $origin, BLFontCore $font, string $text, int $size, int $rgba64): int {}

function bl_context_swap_styles(BLContextCore $self, int $mode): int {}

function bl_context_user_to_meta(BLContextCore $self): int {}
