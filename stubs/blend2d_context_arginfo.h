/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: e0f948cc64b2f661cfe8a16fff00335c3a623ab2 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_assign_move, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLContextCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_assign_weak arginfo_bl_context_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_begin, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, image, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, cci, BLContextCreateInfo, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_blit_image_d, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, img, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, img_area, BLRectI, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_blit_image_i, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPointI, 0)
	ZEND_ARG_OBJ_INFO(0, img, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, img_area, BLRectI, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_blit_scaled_image_d, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, rect, BLRect, 0)
	ZEND_ARG_OBJ_INFO(0, img, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, img_area, BLRectI, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_blit_scaled_image_i, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, rect, BLRectI, 0)
	ZEND_ARG_OBJ_INFO(0, img, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, img_area, BLRectI, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_clear_all, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_clear_rect_d, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, rect, BLRect, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_clear_rect_i, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, rect, BLRectI, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_clip_to_rect_d arginfo_bl_context_clear_rect_d

#define arginfo_bl_context_clip_to_rect_i arginfo_bl_context_clear_rect_i

#define arginfo_bl_context_destroy arginfo_bl_context_clear_all

#define arginfo_bl_context_disable_fill_style arginfo_bl_context_clear_all

#define arginfo_bl_context_disable_stroke_style arginfo_bl_context_clear_all

#define arginfo_bl_context_end arginfo_bl_context_clear_all

#define arginfo_bl_context_fill_all arginfo_bl_context_clear_all

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_all_ext, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, style, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_all_rgba32, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, rgba32, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_all_rgba64, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, rgba64, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_glyph_run_d, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, font, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, glyph_run, BLGlyphRun, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_glyph_run_d_ext, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, font, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, glyph_run, BLGlyphRun, 0)
	ZEND_ARG_TYPE_INFO(0, style, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_glyph_run_d_rgba32, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, font, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, glyph_run, BLGlyphRun, 0)
	ZEND_ARG_TYPE_INFO(0, rgba32, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_glyph_run_d_rgba64, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, font, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, glyph_run, BLGlyphRun, 0)
	ZEND_ARG_TYPE_INFO(0, rgba64, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_glyph_run_i, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPointI, 0)
	ZEND_ARG_OBJ_INFO(0, font, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, glyph_run, BLGlyphRun, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_glyph_run_i_ext, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPointI, 0)
	ZEND_ARG_OBJ_INFO(0, font, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, glyph_run, BLGlyphRun, 0)
	ZEND_ARG_TYPE_INFO(0, style, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_glyph_run_i_rgba32, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPointI, 0)
	ZEND_ARG_OBJ_INFO(0, font, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, glyph_run, BLGlyphRun, 0)
	ZEND_ARG_TYPE_INFO(0, rgba32, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_glyph_run_i_rgba64, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPointI, 0)
	ZEND_ARG_OBJ_INFO(0, font, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, glyph_run, BLGlyphRun, 0)
	ZEND_ARG_TYPE_INFO(0, rgba64, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_mask_d, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, mask, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, mask_area, BLRectI, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_mask_d_ext, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, mask, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, mask_area, BLRectI, 1)
	ZEND_ARG_TYPE_INFO(0, style, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_mask_d_rgba32, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, mask, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, mask_area, BLRectI, 1)
	ZEND_ARG_TYPE_INFO(0, rgba32, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_mask_d_rgba64, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, mask, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, mask_area, BLRectI, 1)
	ZEND_ARG_TYPE_INFO(0, rgba64, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_mask_i, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPointI, 0)
	ZEND_ARG_OBJ_INFO(0, mask, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, mask_area, BLRectI, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_mask_i_ext, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPointI, 0)
	ZEND_ARG_OBJ_INFO(0, mask, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, mask_area, BLRectI, 1)
	ZEND_ARG_TYPE_INFO(0, style, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_mask_i_rgba32, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPointI, 0)
	ZEND_ARG_OBJ_INFO(0, mask, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, mask_area, BLRectI, 1)
	ZEND_ARG_TYPE_INFO(0, rgba32, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_mask_i_rgba64, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPointI, 0)
	ZEND_ARG_OBJ_INFO(0, mask, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, mask_area, BLRectI, 1)
	ZEND_ARG_TYPE_INFO(0, rgba64, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_path_d, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, path, BLPathCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_path_d_ext, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, path, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, style, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_path_d_rgba32, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, path, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, rgba32, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_path_d_rgba64, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, path, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, rgba64, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_fill_rect_d arginfo_bl_context_clear_rect_d

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_rect_d_ext, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, rect, BLRect, 0)
	ZEND_ARG_TYPE_INFO(0, style, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_rect_d_rgba32, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, rect, BLRect, 0)
	ZEND_ARG_TYPE_INFO(0, rgba32, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_rect_d_rgba64, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, rect, BLRect, 0)
	ZEND_ARG_TYPE_INFO(0, rgba64, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_fill_rect_i arginfo_bl_context_clear_rect_i

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_rect_i_ext, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, rect, BLRectI, 0)
	ZEND_ARG_TYPE_INFO(0, style, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_rect_i_rgba32, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, rect, BLRectI, 0)
	ZEND_ARG_TYPE_INFO(0, rgba32, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_rect_i_rgba64, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, rect, BLRectI, 0)
	ZEND_ARG_TYPE_INFO(0, rgba64, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_utf16_text_d, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, font, BLFontCore, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_utf16_text_d_ext, 0, 6, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, font, BLFontCore, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, style, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_utf16_text_d_rgba32, 0, 6, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, font, BLFontCore, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, rgba32, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_utf16_text_d_rgba64, 0, 6, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPoint, 0)
	ZEND_ARG_OBJ_INFO(0, font, BLFontCore, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, rgba64, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_utf16_text_i, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPointI, 0)
	ZEND_ARG_OBJ_INFO(0, font, BLFontCore, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_utf16_text_i_ext, 0, 6, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPointI, 0)
	ZEND_ARG_OBJ_INFO(0, font, BLFontCore, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, style, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_utf16_text_i_rgba32, 0, 6, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPointI, 0)
	ZEND_ARG_OBJ_INFO(0, font, BLFontCore, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, rgba32, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_fill_utf16_text_i_rgba64, 0, 6, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, origin, BLPointI, 0)
	ZEND_ARG_OBJ_INFO(0, font, BLFontCore, 0)
	ZEND_ARG_TYPE_INFO(0, text, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, rgba64, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_fill_utf32_text_d arginfo_bl_context_fill_utf16_text_d

#define arginfo_bl_context_fill_utf32_text_d_ext arginfo_bl_context_fill_utf16_text_d_ext

#define arginfo_bl_context_fill_utf32_text_d_rgba32 arginfo_bl_context_fill_utf16_text_d_rgba32

#define arginfo_bl_context_fill_utf32_text_d_rgba64 arginfo_bl_context_fill_utf16_text_d_rgba64

#define arginfo_bl_context_fill_utf32_text_i arginfo_bl_context_fill_utf16_text_i

#define arginfo_bl_context_fill_utf32_text_i_ext arginfo_bl_context_fill_utf16_text_i_ext

#define arginfo_bl_context_fill_utf32_text_i_rgba32 arginfo_bl_context_fill_utf16_text_i_rgba32

#define arginfo_bl_context_fill_utf32_text_i_rgba64 arginfo_bl_context_fill_utf16_text_i_rgba64

#define arginfo_bl_context_fill_utf8_text_d arginfo_bl_context_fill_utf16_text_d

#define arginfo_bl_context_fill_utf8_text_d_ext arginfo_bl_context_fill_utf16_text_d_ext

#define arginfo_bl_context_fill_utf8_text_d_rgba32 arginfo_bl_context_fill_utf16_text_d_rgba32

#define arginfo_bl_context_fill_utf8_text_d_rgba64 arginfo_bl_context_fill_utf16_text_d_rgba64

#define arginfo_bl_context_fill_utf8_text_i arginfo_bl_context_fill_utf16_text_i

#define arginfo_bl_context_fill_utf8_text_i_ext arginfo_bl_context_fill_utf16_text_i_ext

#define arginfo_bl_context_fill_utf8_text_i_rgba32 arginfo_bl_context_fill_utf16_text_i_rgba32

#define arginfo_bl_context_fill_utf8_text_i_rgba64 arginfo_bl_context_fill_utf16_text_i_rgba64

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_flush, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_get_comp_op arginfo_bl_context_clear_all

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_get_fill_alpha, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_get_fill_rule arginfo_bl_context_clear_all

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_get_fill_style, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, style_out, BLVarCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_get_final_transform, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(1, transform_out, BLMatrix2D, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_get_global_alpha arginfo_bl_context_get_fill_alpha

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_get_hint, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, hint_type, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_get_hints, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(1, hints_out, BLContextHints, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_get_meta_transform arginfo_bl_context_get_final_transform

#define arginfo_bl_context_get_stroke_alpha arginfo_bl_context_get_fill_alpha

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_get_stroke_cap, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, position, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_get_stroke_dash_array, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, dash_array_out, BLArrayCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_get_stroke_dash_offset arginfo_bl_context_get_fill_alpha

#define arginfo_bl_context_get_stroke_join arginfo_bl_context_clear_all

#define arginfo_bl_context_get_stroke_miter_limit arginfo_bl_context_get_fill_alpha

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_get_stroke_options, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, options, BLStrokeOptionsCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_get_stroke_style arginfo_bl_context_get_fill_style

#define arginfo_bl_context_get_stroke_transform_order arginfo_bl_context_clear_all

#define arginfo_bl_context_get_stroke_width arginfo_bl_context_get_fill_alpha

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_get_target_size, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(1, target_size_out, BLSize, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_get_transformed_fill_style arginfo_bl_context_get_fill_style

#define arginfo_bl_context_get_transformed_stroke_style arginfo_bl_context_get_fill_style

#define arginfo_bl_context_get_type arginfo_bl_context_clear_all

#define arginfo_bl_context_get_user_transform arginfo_bl_context_get_final_transform

#define arginfo_bl_context_init arginfo_bl_context_clear_all

#define arginfo_bl_context_init_as arginfo_bl_context_begin

#define arginfo_bl_context_init_move arginfo_bl_context_assign_move

#define arginfo_bl_context_init_weak arginfo_bl_context_assign_move

#define arginfo_bl_context_reset arginfo_bl_context_clear_all

#define arginfo_bl_context_reset_stroke_dash_array arginfo_bl_context_clear_all

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_restore, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, cookie, BLContextCookie, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_restore_clipping arginfo_bl_context_clear_all

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_save, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(1, cookie, BLContextCookie, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_approximation_options, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, options, BLApproximationOptions, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_comp_op, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, comp_op, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_fill_alpha, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, alpha, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_fill_rule, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, fill_rule, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_set_fill_style arginfo_bl_context_fill_all_ext

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_fill_style_rgba, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, rgba, BLRgba, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_set_fill_style_rgba32 arginfo_bl_context_fill_all_rgba32

#define arginfo_bl_context_set_fill_style_rgba64 arginfo_bl_context_fill_all_rgba64

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_fill_style_with_mode, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, style, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(0, transform_mode, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_flatten_mode, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, mode, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_flatten_tolerance, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, tolerance, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_set_global_alpha arginfo_bl_context_set_fill_alpha

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_hint, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, hint_type, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_hints, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, hints, BLContextHints, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_set_stroke_alpha arginfo_bl_context_set_fill_alpha

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_stroke_cap, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, position, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, stroke_cap, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_stroke_caps, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, stroke_cap, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_stroke_dash_array_data, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_stroke_dash_array_object, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_OBJ_INFO(0, dash_array, BLArrayCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_stroke_dash_offset, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, dash_offset, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_stroke_join, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, stroke_join, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_stroke_miter_limit, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, miter_limit, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_set_stroke_options arginfo_bl_context_get_stroke_options

#define arginfo_bl_context_set_stroke_style arginfo_bl_context_fill_all_ext

#define arginfo_bl_context_set_stroke_style_rgba arginfo_bl_context_set_fill_style_rgba

#define arginfo_bl_context_set_stroke_style_rgba32 arginfo_bl_context_fill_all_rgba32

#define arginfo_bl_context_set_stroke_style_rgba64 arginfo_bl_context_fill_all_rgba64

#define arginfo_bl_context_set_stroke_style_with_mode arginfo_bl_context_set_fill_style_with_mode

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_stroke_transform_order, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, transform_order, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_context_set_stroke_width, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLContextCore, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_context_stroke_glyph_run_d arginfo_bl_context_fill_glyph_run_d

#define arginfo_bl_context_stroke_glyph_run_d_ext arginfo_bl_context_fill_glyph_run_d_ext

#define arginfo_bl_context_stroke_glyph_run_d_rgba32 arginfo_bl_context_fill_glyph_run_d_rgba32

#define arginfo_bl_context_stroke_glyph_run_d_rgba64 arginfo_bl_context_fill_glyph_run_d_rgba64

#define arginfo_bl_context_stroke_glyph_run_i arginfo_bl_context_fill_glyph_run_i

#define arginfo_bl_context_stroke_glyph_run_i_ext arginfo_bl_context_fill_glyph_run_i_ext

#define arginfo_bl_context_stroke_glyph_run_i_rgba32 arginfo_bl_context_fill_glyph_run_i_rgba32

#define arginfo_bl_context_stroke_glyph_run_i_rgba64 arginfo_bl_context_fill_glyph_run_i_rgba64

#define arginfo_bl_context_stroke_path_d arginfo_bl_context_fill_path_d

#define arginfo_bl_context_stroke_path_d_ext arginfo_bl_context_fill_path_d_ext

#define arginfo_bl_context_stroke_path_d_rgba32 arginfo_bl_context_fill_path_d_rgba32

#define arginfo_bl_context_stroke_path_d_rgba64 arginfo_bl_context_fill_path_d_rgba64

#define arginfo_bl_context_stroke_rect_d arginfo_bl_context_clear_rect_d

#define arginfo_bl_context_stroke_rect_d_ext arginfo_bl_context_fill_rect_d_ext

#define arginfo_bl_context_stroke_rect_d_rgba32 arginfo_bl_context_fill_rect_d_rgba32

#define arginfo_bl_context_stroke_rect_d_rgba64 arginfo_bl_context_fill_rect_d_rgba64

#define arginfo_bl_context_stroke_rect_i arginfo_bl_context_clear_rect_i

#define arginfo_bl_context_stroke_rect_i_ext arginfo_bl_context_fill_rect_i_ext

#define arginfo_bl_context_stroke_rect_i_rgba32 arginfo_bl_context_fill_rect_i_rgba32

#define arginfo_bl_context_stroke_rect_i_rgba64 arginfo_bl_context_fill_rect_i_rgba64

#define arginfo_bl_context_stroke_utf16_text_d arginfo_bl_context_fill_utf16_text_d

#define arginfo_bl_context_stroke_utf16_text_d_ext arginfo_bl_context_fill_utf16_text_d_ext

#define arginfo_bl_context_stroke_utf16_text_d_rgba32 arginfo_bl_context_fill_utf16_text_d_rgba32

#define arginfo_bl_context_stroke_utf16_text_d_rgba64 arginfo_bl_context_fill_utf16_text_d_rgba64

#define arginfo_bl_context_stroke_utf16_text_i arginfo_bl_context_fill_utf16_text_i

#define arginfo_bl_context_stroke_utf16_text_i_ext arginfo_bl_context_fill_utf16_text_i_ext

#define arginfo_bl_context_stroke_utf16_text_i_rgba32 arginfo_bl_context_fill_utf16_text_i_rgba32

#define arginfo_bl_context_stroke_utf16_text_i_rgba64 arginfo_bl_context_fill_utf16_text_i_rgba64

#define arginfo_bl_context_stroke_utf32_text_d arginfo_bl_context_fill_utf16_text_d

#define arginfo_bl_context_stroke_utf32_text_d_ext arginfo_bl_context_fill_utf16_text_d_ext

#define arginfo_bl_context_stroke_utf32_text_d_rgba32 arginfo_bl_context_fill_utf16_text_d_rgba32

#define arginfo_bl_context_stroke_utf32_text_d_rgba64 arginfo_bl_context_fill_utf16_text_d_rgba64

#define arginfo_bl_context_stroke_utf32_text_i arginfo_bl_context_fill_utf16_text_i

#define arginfo_bl_context_stroke_utf32_text_i_ext arginfo_bl_context_fill_utf16_text_i_ext

#define arginfo_bl_context_stroke_utf32_text_i_rgba32 arginfo_bl_context_fill_utf16_text_i_rgba32

#define arginfo_bl_context_stroke_utf32_text_i_rgba64 arginfo_bl_context_fill_utf16_text_i_rgba64

#define arginfo_bl_context_stroke_utf8_text_d arginfo_bl_context_fill_utf16_text_d

#define arginfo_bl_context_stroke_utf8_text_d_ext arginfo_bl_context_fill_utf16_text_d_ext

#define arginfo_bl_context_stroke_utf8_text_d_rgba32 arginfo_bl_context_fill_utf16_text_d_rgba32

#define arginfo_bl_context_stroke_utf8_text_d_rgba64 arginfo_bl_context_fill_utf16_text_d_rgba64

#define arginfo_bl_context_stroke_utf8_text_i arginfo_bl_context_fill_utf16_text_i

#define arginfo_bl_context_stroke_utf8_text_i_ext arginfo_bl_context_fill_utf16_text_i_ext

#define arginfo_bl_context_stroke_utf8_text_i_rgba32 arginfo_bl_context_fill_utf16_text_i_rgba32

#define arginfo_bl_context_stroke_utf8_text_i_rgba64 arginfo_bl_context_fill_utf16_text_i_rgba64

#define arginfo_bl_context_swap_styles arginfo_bl_context_set_flatten_mode

#define arginfo_bl_context_user_to_meta arginfo_bl_context_clear_all

ZEND_FUNCTION(bl_context_assign_move);
ZEND_FUNCTION(bl_context_assign_weak);
ZEND_FUNCTION(bl_context_begin);
ZEND_FUNCTION(bl_context_blit_image_d);
ZEND_FUNCTION(bl_context_blit_image_i);
ZEND_FUNCTION(bl_context_blit_scaled_image_d);
ZEND_FUNCTION(bl_context_blit_scaled_image_i);
ZEND_FUNCTION(bl_context_clear_all);
ZEND_FUNCTION(bl_context_clear_rect_d);
ZEND_FUNCTION(bl_context_clear_rect_i);
ZEND_FUNCTION(bl_context_clip_to_rect_d);
ZEND_FUNCTION(bl_context_clip_to_rect_i);
ZEND_FUNCTION(bl_context_destroy);
ZEND_FUNCTION(bl_context_disable_fill_style);
ZEND_FUNCTION(bl_context_disable_stroke_style);
ZEND_FUNCTION(bl_context_end);
ZEND_FUNCTION(bl_context_fill_all);
ZEND_FUNCTION(bl_context_fill_all_ext);
ZEND_FUNCTION(bl_context_fill_all_rgba32);
ZEND_FUNCTION(bl_context_fill_all_rgba64);
ZEND_FUNCTION(bl_context_fill_glyph_run_d);
ZEND_FUNCTION(bl_context_fill_glyph_run_d_ext);
ZEND_FUNCTION(bl_context_fill_glyph_run_d_rgba32);
ZEND_FUNCTION(bl_context_fill_glyph_run_d_rgba64);
ZEND_FUNCTION(bl_context_fill_glyph_run_i);
ZEND_FUNCTION(bl_context_fill_glyph_run_i_ext);
ZEND_FUNCTION(bl_context_fill_glyph_run_i_rgba32);
ZEND_FUNCTION(bl_context_fill_glyph_run_i_rgba64);
ZEND_FUNCTION(bl_context_fill_mask_d);
ZEND_FUNCTION(bl_context_fill_mask_d_ext);
ZEND_FUNCTION(bl_context_fill_mask_d_rgba32);
ZEND_FUNCTION(bl_context_fill_mask_d_rgba64);
ZEND_FUNCTION(bl_context_fill_mask_i);
ZEND_FUNCTION(bl_context_fill_mask_i_ext);
ZEND_FUNCTION(bl_context_fill_mask_i_rgba32);
ZEND_FUNCTION(bl_context_fill_mask_i_rgba64);
ZEND_FUNCTION(bl_context_fill_path_d);
ZEND_FUNCTION(bl_context_fill_path_d_ext);
ZEND_FUNCTION(bl_context_fill_path_d_rgba32);
ZEND_FUNCTION(bl_context_fill_path_d_rgba64);
ZEND_FUNCTION(bl_context_fill_rect_d);
ZEND_FUNCTION(bl_context_fill_rect_d_ext);
ZEND_FUNCTION(bl_context_fill_rect_d_rgba32);
ZEND_FUNCTION(bl_context_fill_rect_d_rgba64);
ZEND_FUNCTION(bl_context_fill_rect_i);
ZEND_FUNCTION(bl_context_fill_rect_i_ext);
ZEND_FUNCTION(bl_context_fill_rect_i_rgba32);
ZEND_FUNCTION(bl_context_fill_rect_i_rgba64);
ZEND_FUNCTION(bl_context_fill_utf16_text_d);
ZEND_FUNCTION(bl_context_fill_utf16_text_d_ext);
ZEND_FUNCTION(bl_context_fill_utf16_text_d_rgba32);
ZEND_FUNCTION(bl_context_fill_utf16_text_d_rgba64);
ZEND_FUNCTION(bl_context_fill_utf16_text_i);
ZEND_FUNCTION(bl_context_fill_utf16_text_i_ext);
ZEND_FUNCTION(bl_context_fill_utf16_text_i_rgba32);
ZEND_FUNCTION(bl_context_fill_utf16_text_i_rgba64);
ZEND_FUNCTION(bl_context_fill_utf32_text_d);
ZEND_FUNCTION(bl_context_fill_utf32_text_d_ext);
ZEND_FUNCTION(bl_context_fill_utf32_text_d_rgba32);
ZEND_FUNCTION(bl_context_fill_utf32_text_d_rgba64);
ZEND_FUNCTION(bl_context_fill_utf32_text_i);
ZEND_FUNCTION(bl_context_fill_utf32_text_i_ext);
ZEND_FUNCTION(bl_context_fill_utf32_text_i_rgba32);
ZEND_FUNCTION(bl_context_fill_utf32_text_i_rgba64);
ZEND_FUNCTION(bl_context_fill_utf8_text_d);
ZEND_FUNCTION(bl_context_fill_utf8_text_d_ext);
ZEND_FUNCTION(bl_context_fill_utf8_text_d_rgba32);
ZEND_FUNCTION(bl_context_fill_utf8_text_d_rgba64);
ZEND_FUNCTION(bl_context_fill_utf8_text_i);
ZEND_FUNCTION(bl_context_fill_utf8_text_i_ext);
ZEND_FUNCTION(bl_context_fill_utf8_text_i_rgba32);
ZEND_FUNCTION(bl_context_fill_utf8_text_i_rgba64);
ZEND_FUNCTION(bl_context_flush);
ZEND_FUNCTION(bl_context_get_comp_op);
ZEND_FUNCTION(bl_context_get_fill_alpha);
ZEND_FUNCTION(bl_context_get_fill_rule);
ZEND_FUNCTION(bl_context_get_fill_style);
ZEND_FUNCTION(bl_context_get_final_transform);
ZEND_FUNCTION(bl_context_get_global_alpha);
ZEND_FUNCTION(bl_context_get_hint);
ZEND_FUNCTION(bl_context_get_hints);
ZEND_FUNCTION(bl_context_get_meta_transform);
ZEND_FUNCTION(bl_context_get_stroke_alpha);
ZEND_FUNCTION(bl_context_get_stroke_cap);
ZEND_FUNCTION(bl_context_get_stroke_dash_array);
ZEND_FUNCTION(bl_context_get_stroke_dash_offset);
ZEND_FUNCTION(bl_context_get_stroke_join);
ZEND_FUNCTION(bl_context_get_stroke_miter_limit);
ZEND_FUNCTION(bl_context_get_stroke_options);
ZEND_FUNCTION(bl_context_get_stroke_style);
ZEND_FUNCTION(bl_context_get_stroke_transform_order);
ZEND_FUNCTION(bl_context_get_stroke_width);
ZEND_FUNCTION(bl_context_get_target_size);
ZEND_FUNCTION(bl_context_get_transformed_fill_style);
ZEND_FUNCTION(bl_context_get_transformed_stroke_style);
ZEND_FUNCTION(bl_context_get_type);
ZEND_FUNCTION(bl_context_get_user_transform);
ZEND_FUNCTION(bl_context_init);
ZEND_FUNCTION(bl_context_init_as);
ZEND_FUNCTION(bl_context_init_move);
ZEND_FUNCTION(bl_context_init_weak);
ZEND_FUNCTION(bl_context_reset);
ZEND_FUNCTION(bl_context_reset_stroke_dash_array);
ZEND_FUNCTION(bl_context_restore);
ZEND_FUNCTION(bl_context_restore_clipping);
ZEND_FUNCTION(bl_context_save);
ZEND_FUNCTION(bl_context_set_approximation_options);
ZEND_FUNCTION(bl_context_set_comp_op);
ZEND_FUNCTION(bl_context_set_fill_alpha);
ZEND_FUNCTION(bl_context_set_fill_rule);
ZEND_FUNCTION(bl_context_set_fill_style);
ZEND_FUNCTION(bl_context_set_fill_style_rgba);
ZEND_FUNCTION(bl_context_set_fill_style_rgba32);
ZEND_FUNCTION(bl_context_set_fill_style_rgba64);
ZEND_FUNCTION(bl_context_set_fill_style_with_mode);
ZEND_FUNCTION(bl_context_set_flatten_mode);
ZEND_FUNCTION(bl_context_set_flatten_tolerance);
ZEND_FUNCTION(bl_context_set_global_alpha);
ZEND_FUNCTION(bl_context_set_hint);
ZEND_FUNCTION(bl_context_set_hints);
ZEND_FUNCTION(bl_context_set_stroke_alpha);
ZEND_FUNCTION(bl_context_set_stroke_cap);
ZEND_FUNCTION(bl_context_set_stroke_caps);
ZEND_FUNCTION(bl_context_set_stroke_dash_array_data);
ZEND_FUNCTION(bl_context_set_stroke_dash_array_object);
ZEND_FUNCTION(bl_context_set_stroke_dash_offset);
ZEND_FUNCTION(bl_context_set_stroke_join);
ZEND_FUNCTION(bl_context_set_stroke_miter_limit);
ZEND_FUNCTION(bl_context_set_stroke_options);
ZEND_FUNCTION(bl_context_set_stroke_style);
ZEND_FUNCTION(bl_context_set_stroke_style_rgba);
ZEND_FUNCTION(bl_context_set_stroke_style_rgba32);
ZEND_FUNCTION(bl_context_set_stroke_style_rgba64);
ZEND_FUNCTION(bl_context_set_stroke_style_with_mode);
ZEND_FUNCTION(bl_context_set_stroke_transform_order);
ZEND_FUNCTION(bl_context_set_stroke_width);
ZEND_FUNCTION(bl_context_stroke_glyph_run_d);
ZEND_FUNCTION(bl_context_stroke_glyph_run_d_ext);
ZEND_FUNCTION(bl_context_stroke_glyph_run_d_rgba32);
ZEND_FUNCTION(bl_context_stroke_glyph_run_d_rgba64);
ZEND_FUNCTION(bl_context_stroke_glyph_run_i);
ZEND_FUNCTION(bl_context_stroke_glyph_run_i_ext);
ZEND_FUNCTION(bl_context_stroke_glyph_run_i_rgba32);
ZEND_FUNCTION(bl_context_stroke_glyph_run_i_rgba64);
ZEND_FUNCTION(bl_context_stroke_path_d);
ZEND_FUNCTION(bl_context_stroke_path_d_ext);
ZEND_FUNCTION(bl_context_stroke_path_d_rgba32);
ZEND_FUNCTION(bl_context_stroke_path_d_rgba64);
ZEND_FUNCTION(bl_context_stroke_rect_d);
ZEND_FUNCTION(bl_context_stroke_rect_d_ext);
ZEND_FUNCTION(bl_context_stroke_rect_d_rgba32);
ZEND_FUNCTION(bl_context_stroke_rect_d_rgba64);
ZEND_FUNCTION(bl_context_stroke_rect_i);
ZEND_FUNCTION(bl_context_stroke_rect_i_ext);
ZEND_FUNCTION(bl_context_stroke_rect_i_rgba32);
ZEND_FUNCTION(bl_context_stroke_rect_i_rgba64);
ZEND_FUNCTION(bl_context_stroke_utf16_text_d);
ZEND_FUNCTION(bl_context_stroke_utf16_text_d_ext);
ZEND_FUNCTION(bl_context_stroke_utf16_text_d_rgba32);
ZEND_FUNCTION(bl_context_stroke_utf16_text_d_rgba64);
ZEND_FUNCTION(bl_context_stroke_utf16_text_i);
ZEND_FUNCTION(bl_context_stroke_utf16_text_i_ext);
ZEND_FUNCTION(bl_context_stroke_utf16_text_i_rgba32);
ZEND_FUNCTION(bl_context_stroke_utf16_text_i_rgba64);
ZEND_FUNCTION(bl_context_stroke_utf32_text_d);
ZEND_FUNCTION(bl_context_stroke_utf32_text_d_ext);
ZEND_FUNCTION(bl_context_stroke_utf32_text_d_rgba32);
ZEND_FUNCTION(bl_context_stroke_utf32_text_d_rgba64);
ZEND_FUNCTION(bl_context_stroke_utf32_text_i);
ZEND_FUNCTION(bl_context_stroke_utf32_text_i_ext);
ZEND_FUNCTION(bl_context_stroke_utf32_text_i_rgba32);
ZEND_FUNCTION(bl_context_stroke_utf32_text_i_rgba64);
ZEND_FUNCTION(bl_context_stroke_utf8_text_d);
ZEND_FUNCTION(bl_context_stroke_utf8_text_d_ext);
ZEND_FUNCTION(bl_context_stroke_utf8_text_d_rgba32);
ZEND_FUNCTION(bl_context_stroke_utf8_text_d_rgba64);
ZEND_FUNCTION(bl_context_stroke_utf8_text_i);
ZEND_FUNCTION(bl_context_stroke_utf8_text_i_ext);
ZEND_FUNCTION(bl_context_stroke_utf8_text_i_rgba32);
ZEND_FUNCTION(bl_context_stroke_utf8_text_i_rgba64);
ZEND_FUNCTION(bl_context_swap_styles);
ZEND_FUNCTION(bl_context_user_to_meta);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(bl_context_assign_move, arginfo_bl_context_assign_move)
	ZEND_FE(bl_context_assign_weak, arginfo_bl_context_assign_weak)
	ZEND_FE(bl_context_begin, arginfo_bl_context_begin)
	ZEND_FE(bl_context_blit_image_d, arginfo_bl_context_blit_image_d)
	ZEND_FE(bl_context_blit_image_i, arginfo_bl_context_blit_image_i)
	ZEND_FE(bl_context_blit_scaled_image_d, arginfo_bl_context_blit_scaled_image_d)
	ZEND_FE(bl_context_blit_scaled_image_i, arginfo_bl_context_blit_scaled_image_i)
	ZEND_FE(bl_context_clear_all, arginfo_bl_context_clear_all)
	ZEND_FE(bl_context_clear_rect_d, arginfo_bl_context_clear_rect_d)
	ZEND_FE(bl_context_clear_rect_i, arginfo_bl_context_clear_rect_i)
	ZEND_FE(bl_context_clip_to_rect_d, arginfo_bl_context_clip_to_rect_d)
	ZEND_FE(bl_context_clip_to_rect_i, arginfo_bl_context_clip_to_rect_i)
	ZEND_FE(bl_context_destroy, arginfo_bl_context_destroy)
	ZEND_FE(bl_context_disable_fill_style, arginfo_bl_context_disable_fill_style)
	ZEND_FE(bl_context_disable_stroke_style, arginfo_bl_context_disable_stroke_style)
	ZEND_FE(bl_context_end, arginfo_bl_context_end)
	ZEND_FE(bl_context_fill_all, arginfo_bl_context_fill_all)
	ZEND_FE(bl_context_fill_all_ext, arginfo_bl_context_fill_all_ext)
	ZEND_FE(bl_context_fill_all_rgba32, arginfo_bl_context_fill_all_rgba32)
	ZEND_FE(bl_context_fill_all_rgba64, arginfo_bl_context_fill_all_rgba64)
	ZEND_FE(bl_context_fill_glyph_run_d, arginfo_bl_context_fill_glyph_run_d)
	ZEND_FE(bl_context_fill_glyph_run_d_ext, arginfo_bl_context_fill_glyph_run_d_ext)
	ZEND_FE(bl_context_fill_glyph_run_d_rgba32, arginfo_bl_context_fill_glyph_run_d_rgba32)
	ZEND_FE(bl_context_fill_glyph_run_d_rgba64, arginfo_bl_context_fill_glyph_run_d_rgba64)
	ZEND_FE(bl_context_fill_glyph_run_i, arginfo_bl_context_fill_glyph_run_i)
	ZEND_FE(bl_context_fill_glyph_run_i_ext, arginfo_bl_context_fill_glyph_run_i_ext)
	ZEND_FE(bl_context_fill_glyph_run_i_rgba32, arginfo_bl_context_fill_glyph_run_i_rgba32)
	ZEND_FE(bl_context_fill_glyph_run_i_rgba64, arginfo_bl_context_fill_glyph_run_i_rgba64)
	ZEND_FE(bl_context_fill_mask_d, arginfo_bl_context_fill_mask_d)
	ZEND_FE(bl_context_fill_mask_d_ext, arginfo_bl_context_fill_mask_d_ext)
	ZEND_FE(bl_context_fill_mask_d_rgba32, arginfo_bl_context_fill_mask_d_rgba32)
	ZEND_FE(bl_context_fill_mask_d_rgba64, arginfo_bl_context_fill_mask_d_rgba64)
	ZEND_FE(bl_context_fill_mask_i, arginfo_bl_context_fill_mask_i)
	ZEND_FE(bl_context_fill_mask_i_ext, arginfo_bl_context_fill_mask_i_ext)
	ZEND_FE(bl_context_fill_mask_i_rgba32, arginfo_bl_context_fill_mask_i_rgba32)
	ZEND_FE(bl_context_fill_mask_i_rgba64, arginfo_bl_context_fill_mask_i_rgba64)
	ZEND_FE(bl_context_fill_path_d, arginfo_bl_context_fill_path_d)
	ZEND_FE(bl_context_fill_path_d_ext, arginfo_bl_context_fill_path_d_ext)
	ZEND_FE(bl_context_fill_path_d_rgba32, arginfo_bl_context_fill_path_d_rgba32)
	ZEND_FE(bl_context_fill_path_d_rgba64, arginfo_bl_context_fill_path_d_rgba64)
	ZEND_FE(bl_context_fill_rect_d, arginfo_bl_context_fill_rect_d)
	ZEND_FE(bl_context_fill_rect_d_ext, arginfo_bl_context_fill_rect_d_ext)
	ZEND_FE(bl_context_fill_rect_d_rgba32, arginfo_bl_context_fill_rect_d_rgba32)
	ZEND_FE(bl_context_fill_rect_d_rgba64, arginfo_bl_context_fill_rect_d_rgba64)
	ZEND_FE(bl_context_fill_rect_i, arginfo_bl_context_fill_rect_i)
	ZEND_FE(bl_context_fill_rect_i_ext, arginfo_bl_context_fill_rect_i_ext)
	ZEND_FE(bl_context_fill_rect_i_rgba32, arginfo_bl_context_fill_rect_i_rgba32)
	ZEND_FE(bl_context_fill_rect_i_rgba64, arginfo_bl_context_fill_rect_i_rgba64)
	ZEND_FE(bl_context_fill_utf16_text_d, arginfo_bl_context_fill_utf16_text_d)
	ZEND_FE(bl_context_fill_utf16_text_d_ext, arginfo_bl_context_fill_utf16_text_d_ext)
	ZEND_FE(bl_context_fill_utf16_text_d_rgba32, arginfo_bl_context_fill_utf16_text_d_rgba32)
	ZEND_FE(bl_context_fill_utf16_text_d_rgba64, arginfo_bl_context_fill_utf16_text_d_rgba64)
	ZEND_FE(bl_context_fill_utf16_text_i, arginfo_bl_context_fill_utf16_text_i)
	ZEND_FE(bl_context_fill_utf16_text_i_ext, arginfo_bl_context_fill_utf16_text_i_ext)
	ZEND_FE(bl_context_fill_utf16_text_i_rgba32, arginfo_bl_context_fill_utf16_text_i_rgba32)
	ZEND_FE(bl_context_fill_utf16_text_i_rgba64, arginfo_bl_context_fill_utf16_text_i_rgba64)
	ZEND_FE(bl_context_fill_utf32_text_d, arginfo_bl_context_fill_utf32_text_d)
	ZEND_FE(bl_context_fill_utf32_text_d_ext, arginfo_bl_context_fill_utf32_text_d_ext)
	ZEND_FE(bl_context_fill_utf32_text_d_rgba32, arginfo_bl_context_fill_utf32_text_d_rgba32)
	ZEND_FE(bl_context_fill_utf32_text_d_rgba64, arginfo_bl_context_fill_utf32_text_d_rgba64)
	ZEND_FE(bl_context_fill_utf32_text_i, arginfo_bl_context_fill_utf32_text_i)
	ZEND_FE(bl_context_fill_utf32_text_i_ext, arginfo_bl_context_fill_utf32_text_i_ext)
	ZEND_FE(bl_context_fill_utf32_text_i_rgba32, arginfo_bl_context_fill_utf32_text_i_rgba32)
	ZEND_FE(bl_context_fill_utf32_text_i_rgba64, arginfo_bl_context_fill_utf32_text_i_rgba64)
	ZEND_FE(bl_context_fill_utf8_text_d, arginfo_bl_context_fill_utf8_text_d)
	ZEND_FE(bl_context_fill_utf8_text_d_ext, arginfo_bl_context_fill_utf8_text_d_ext)
	ZEND_FE(bl_context_fill_utf8_text_d_rgba32, arginfo_bl_context_fill_utf8_text_d_rgba32)
	ZEND_FE(bl_context_fill_utf8_text_d_rgba64, arginfo_bl_context_fill_utf8_text_d_rgba64)
	ZEND_FE(bl_context_fill_utf8_text_i, arginfo_bl_context_fill_utf8_text_i)
	ZEND_FE(bl_context_fill_utf8_text_i_ext, arginfo_bl_context_fill_utf8_text_i_ext)
	ZEND_FE(bl_context_fill_utf8_text_i_rgba32, arginfo_bl_context_fill_utf8_text_i_rgba32)
	ZEND_FE(bl_context_fill_utf8_text_i_rgba64, arginfo_bl_context_fill_utf8_text_i_rgba64)
	ZEND_FE(bl_context_flush, arginfo_bl_context_flush)
	ZEND_FE(bl_context_get_comp_op, arginfo_bl_context_get_comp_op)
	ZEND_FE(bl_context_get_fill_alpha, arginfo_bl_context_get_fill_alpha)
	ZEND_FE(bl_context_get_fill_rule, arginfo_bl_context_get_fill_rule)
	ZEND_FE(bl_context_get_fill_style, arginfo_bl_context_get_fill_style)
	ZEND_FE(bl_context_get_final_transform, arginfo_bl_context_get_final_transform)
	ZEND_FE(bl_context_get_global_alpha, arginfo_bl_context_get_global_alpha)
	ZEND_FE(bl_context_get_hint, arginfo_bl_context_get_hint)
	ZEND_FE(bl_context_get_hints, arginfo_bl_context_get_hints)
	ZEND_FE(bl_context_get_meta_transform, arginfo_bl_context_get_meta_transform)
	ZEND_FE(bl_context_get_stroke_alpha, arginfo_bl_context_get_stroke_alpha)
	ZEND_FE(bl_context_get_stroke_cap, arginfo_bl_context_get_stroke_cap)
	ZEND_FE(bl_context_get_stroke_dash_array, arginfo_bl_context_get_stroke_dash_array)
	ZEND_FE(bl_context_get_stroke_dash_offset, arginfo_bl_context_get_stroke_dash_offset)
	ZEND_FE(bl_context_get_stroke_join, arginfo_bl_context_get_stroke_join)
	ZEND_FE(bl_context_get_stroke_miter_limit, arginfo_bl_context_get_stroke_miter_limit)
	ZEND_FE(bl_context_get_stroke_options, arginfo_bl_context_get_stroke_options)
	ZEND_FE(bl_context_get_stroke_style, arginfo_bl_context_get_stroke_style)
	ZEND_FE(bl_context_get_stroke_transform_order, arginfo_bl_context_get_stroke_transform_order)
	ZEND_FE(bl_context_get_stroke_width, arginfo_bl_context_get_stroke_width)
	ZEND_FE(bl_context_get_target_size, arginfo_bl_context_get_target_size)
	ZEND_FE(bl_context_get_transformed_fill_style, arginfo_bl_context_get_transformed_fill_style)
	ZEND_FE(bl_context_get_transformed_stroke_style, arginfo_bl_context_get_transformed_stroke_style)
	ZEND_FE(bl_context_get_type, arginfo_bl_context_get_type)
	ZEND_FE(bl_context_get_user_transform, arginfo_bl_context_get_user_transform)
	ZEND_FE(bl_context_init, arginfo_bl_context_init)
	ZEND_FE(bl_context_init_as, arginfo_bl_context_init_as)
	ZEND_FE(bl_context_init_move, arginfo_bl_context_init_move)
	ZEND_FE(bl_context_init_weak, arginfo_bl_context_init_weak)
	ZEND_FE(bl_context_reset, arginfo_bl_context_reset)
	ZEND_FE(bl_context_reset_stroke_dash_array, arginfo_bl_context_reset_stroke_dash_array)
	ZEND_FE(bl_context_restore, arginfo_bl_context_restore)
	ZEND_FE(bl_context_restore_clipping, arginfo_bl_context_restore_clipping)
	ZEND_FE(bl_context_save, arginfo_bl_context_save)
	ZEND_FE(bl_context_set_approximation_options, arginfo_bl_context_set_approximation_options)
	ZEND_FE(bl_context_set_comp_op, arginfo_bl_context_set_comp_op)
	ZEND_FE(bl_context_set_fill_alpha, arginfo_bl_context_set_fill_alpha)
	ZEND_FE(bl_context_set_fill_rule, arginfo_bl_context_set_fill_rule)
	ZEND_FE(bl_context_set_fill_style, arginfo_bl_context_set_fill_style)
	ZEND_FE(bl_context_set_fill_style_rgba, arginfo_bl_context_set_fill_style_rgba)
	ZEND_FE(bl_context_set_fill_style_rgba32, arginfo_bl_context_set_fill_style_rgba32)
	ZEND_FE(bl_context_set_fill_style_rgba64, arginfo_bl_context_set_fill_style_rgba64)
	ZEND_FE(bl_context_set_fill_style_with_mode, arginfo_bl_context_set_fill_style_with_mode)
	ZEND_FE(bl_context_set_flatten_mode, arginfo_bl_context_set_flatten_mode)
	ZEND_FE(bl_context_set_flatten_tolerance, arginfo_bl_context_set_flatten_tolerance)
	ZEND_FE(bl_context_set_global_alpha, arginfo_bl_context_set_global_alpha)
	ZEND_FE(bl_context_set_hint, arginfo_bl_context_set_hint)
	ZEND_FE(bl_context_set_hints, arginfo_bl_context_set_hints)
	ZEND_FE(bl_context_set_stroke_alpha, arginfo_bl_context_set_stroke_alpha)
	ZEND_FE(bl_context_set_stroke_cap, arginfo_bl_context_set_stroke_cap)
	ZEND_FE(bl_context_set_stroke_caps, arginfo_bl_context_set_stroke_caps)
	ZEND_FE(bl_context_set_stroke_dash_array_data, arginfo_bl_context_set_stroke_dash_array_data)
	ZEND_FE(bl_context_set_stroke_dash_array_object, arginfo_bl_context_set_stroke_dash_array_object)
	ZEND_FE(bl_context_set_stroke_dash_offset, arginfo_bl_context_set_stroke_dash_offset)
	ZEND_FE(bl_context_set_stroke_join, arginfo_bl_context_set_stroke_join)
	ZEND_FE(bl_context_set_stroke_miter_limit, arginfo_bl_context_set_stroke_miter_limit)
	ZEND_FE(bl_context_set_stroke_options, arginfo_bl_context_set_stroke_options)
	ZEND_FE(bl_context_set_stroke_style, arginfo_bl_context_set_stroke_style)
	ZEND_FE(bl_context_set_stroke_style_rgba, arginfo_bl_context_set_stroke_style_rgba)
	ZEND_FE(bl_context_set_stroke_style_rgba32, arginfo_bl_context_set_stroke_style_rgba32)
	ZEND_FE(bl_context_set_stroke_style_rgba64, arginfo_bl_context_set_stroke_style_rgba64)
	ZEND_FE(bl_context_set_stroke_style_with_mode, arginfo_bl_context_set_stroke_style_with_mode)
	ZEND_FE(bl_context_set_stroke_transform_order, arginfo_bl_context_set_stroke_transform_order)
	ZEND_FE(bl_context_set_stroke_width, arginfo_bl_context_set_stroke_width)
	ZEND_FE(bl_context_stroke_glyph_run_d, arginfo_bl_context_stroke_glyph_run_d)
	ZEND_FE(bl_context_stroke_glyph_run_d_ext, arginfo_bl_context_stroke_glyph_run_d_ext)
	ZEND_FE(bl_context_stroke_glyph_run_d_rgba32, arginfo_bl_context_stroke_glyph_run_d_rgba32)
	ZEND_FE(bl_context_stroke_glyph_run_d_rgba64, arginfo_bl_context_stroke_glyph_run_d_rgba64)
	ZEND_FE(bl_context_stroke_glyph_run_i, arginfo_bl_context_stroke_glyph_run_i)
	ZEND_FE(bl_context_stroke_glyph_run_i_ext, arginfo_bl_context_stroke_glyph_run_i_ext)
	ZEND_FE(bl_context_stroke_glyph_run_i_rgba32, arginfo_bl_context_stroke_glyph_run_i_rgba32)
	ZEND_FE(bl_context_stroke_glyph_run_i_rgba64, arginfo_bl_context_stroke_glyph_run_i_rgba64)
	ZEND_FE(bl_context_stroke_path_d, arginfo_bl_context_stroke_path_d)
	ZEND_FE(bl_context_stroke_path_d_ext, arginfo_bl_context_stroke_path_d_ext)
	ZEND_FE(bl_context_stroke_path_d_rgba32, arginfo_bl_context_stroke_path_d_rgba32)
	ZEND_FE(bl_context_stroke_path_d_rgba64, arginfo_bl_context_stroke_path_d_rgba64)
	ZEND_FE(bl_context_stroke_rect_d, arginfo_bl_context_stroke_rect_d)
	ZEND_FE(bl_context_stroke_rect_d_ext, arginfo_bl_context_stroke_rect_d_ext)
	ZEND_FE(bl_context_stroke_rect_d_rgba32, arginfo_bl_context_stroke_rect_d_rgba32)
	ZEND_FE(bl_context_stroke_rect_d_rgba64, arginfo_bl_context_stroke_rect_d_rgba64)
	ZEND_FE(bl_context_stroke_rect_i, arginfo_bl_context_stroke_rect_i)
	ZEND_FE(bl_context_stroke_rect_i_ext, arginfo_bl_context_stroke_rect_i_ext)
	ZEND_FE(bl_context_stroke_rect_i_rgba32, arginfo_bl_context_stroke_rect_i_rgba32)
	ZEND_FE(bl_context_stroke_rect_i_rgba64, arginfo_bl_context_stroke_rect_i_rgba64)
	ZEND_FE(bl_context_stroke_utf16_text_d, arginfo_bl_context_stroke_utf16_text_d)
	ZEND_FE(bl_context_stroke_utf16_text_d_ext, arginfo_bl_context_stroke_utf16_text_d_ext)
	ZEND_FE(bl_context_stroke_utf16_text_d_rgba32, arginfo_bl_context_stroke_utf16_text_d_rgba32)
	ZEND_FE(bl_context_stroke_utf16_text_d_rgba64, arginfo_bl_context_stroke_utf16_text_d_rgba64)
	ZEND_FE(bl_context_stroke_utf16_text_i, arginfo_bl_context_stroke_utf16_text_i)
	ZEND_FE(bl_context_stroke_utf16_text_i_ext, arginfo_bl_context_stroke_utf16_text_i_ext)
	ZEND_FE(bl_context_stroke_utf16_text_i_rgba32, arginfo_bl_context_stroke_utf16_text_i_rgba32)
	ZEND_FE(bl_context_stroke_utf16_text_i_rgba64, arginfo_bl_context_stroke_utf16_text_i_rgba64)
	ZEND_FE(bl_context_stroke_utf32_text_d, arginfo_bl_context_stroke_utf32_text_d)
	ZEND_FE(bl_context_stroke_utf32_text_d_ext, arginfo_bl_context_stroke_utf32_text_d_ext)
	ZEND_FE(bl_context_stroke_utf32_text_d_rgba32, arginfo_bl_context_stroke_utf32_text_d_rgba32)
	ZEND_FE(bl_context_stroke_utf32_text_d_rgba64, arginfo_bl_context_stroke_utf32_text_d_rgba64)
	ZEND_FE(bl_context_stroke_utf32_text_i, arginfo_bl_context_stroke_utf32_text_i)
	ZEND_FE(bl_context_stroke_utf32_text_i_ext, arginfo_bl_context_stroke_utf32_text_i_ext)
	ZEND_FE(bl_context_stroke_utf32_text_i_rgba32, arginfo_bl_context_stroke_utf32_text_i_rgba32)
	ZEND_FE(bl_context_stroke_utf32_text_i_rgba64, arginfo_bl_context_stroke_utf32_text_i_rgba64)
	ZEND_FE(bl_context_stroke_utf8_text_d, arginfo_bl_context_stroke_utf8_text_d)
	ZEND_FE(bl_context_stroke_utf8_text_d_ext, arginfo_bl_context_stroke_utf8_text_d_ext)
	ZEND_FE(bl_context_stroke_utf8_text_d_rgba32, arginfo_bl_context_stroke_utf8_text_d_rgba32)
	ZEND_FE(bl_context_stroke_utf8_text_d_rgba64, arginfo_bl_context_stroke_utf8_text_d_rgba64)
	ZEND_FE(bl_context_stroke_utf8_text_i, arginfo_bl_context_stroke_utf8_text_i)
	ZEND_FE(bl_context_stroke_utf8_text_i_ext, arginfo_bl_context_stroke_utf8_text_i_ext)
	ZEND_FE(bl_context_stroke_utf8_text_i_rgba32, arginfo_bl_context_stroke_utf8_text_i_rgba32)
	ZEND_FE(bl_context_stroke_utf8_text_i_rgba64, arginfo_bl_context_stroke_utf8_text_i_rgba64)
	ZEND_FE(bl_context_swap_styles, arginfo_bl_context_swap_styles)
	ZEND_FE(bl_context_user_to_meta, arginfo_bl_context_user_to_meta)
	ZEND_FE_END
};
