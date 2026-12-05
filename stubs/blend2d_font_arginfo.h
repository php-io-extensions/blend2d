/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: d5f002e028deda6122b7c36f999c21988b67c44a */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_apply_gpos, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, gb, BLGlyphBufferCore, 0)
	ZEND_ARG_OBJ_INFO(0, lookups, BLBitArrayCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_apply_gsub arginfo_bl_font_apply_gpos

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_apply_kerning, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, gb, BLGlyphBufferCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_assign_move, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLFontCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_assign_weak arginfo_bl_font_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_create_from_face, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, face, BLFontFaceCore, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_create_from_face_with_settings, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, face, BLFontFaceCore, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, feature_settings, BLFontFeatureSettingsCore, 1)
	ZEND_ARG_OBJ_INFO(0, variation_settings, BLFontVariationSettingsCore, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_data_assign_move, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontDataCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLFontDataCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_data_assign_weak arginfo_bl_font_data_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_data_create_from_data_array, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontDataCore, 0)
	ZEND_ARG_OBJ_INFO(0, data_array, BLArrayCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_data_create_from_file, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontDataCore, 0)
	ZEND_ARG_TYPE_INFO(0, file_name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, read_flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_data_destroy, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontDataCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_data_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLFontDataCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLFontDataCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_data_get_face_count arginfo_bl_font_data_destroy

#define arginfo_bl_font_data_get_face_type arginfo_bl_font_data_destroy

#define arginfo_bl_font_data_get_flags arginfo_bl_font_data_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_data_get_table_tags, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontDataCore, 0)
	ZEND_ARG_TYPE_INFO(0, face_index, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, dst, BLArrayCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_data_get_tables, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontDataCore, 0)
	ZEND_ARG_TYPE_INFO(0, face_index, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, dst, BLFontTable, 1)
	ZEND_ARG_TYPE_INFO(0, tags, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_data_init arginfo_bl_font_data_destroy

#define arginfo_bl_font_data_init_move arginfo_bl_font_data_assign_move

#define arginfo_bl_font_data_init_weak arginfo_bl_font_data_assign_move

#define arginfo_bl_font_data_reset arginfo_bl_font_data_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_destroy, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLFontCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_face_assign_move, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFaceCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLFontFaceCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_face_assign_weak arginfo_bl_font_face_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_face_create_from_data, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFaceCore, 0)
	ZEND_ARG_OBJ_INFO(0, font_data, BLFontDataCore, 0)
	ZEND_ARG_TYPE_INFO(0, face_index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_face_create_from_file, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFaceCore, 0)
	ZEND_ARG_TYPE_INFO(0, file_name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, read_flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_face_destroy, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFaceCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_face_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLFontFaceCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLFontFaceCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_face_get_cmap_coverage, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFaceCore, 0)
	ZEND_ARG_OBJ_INFO(0, out, BLCoverageSetCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_face_get_coverage_info, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFaceCore, 0)
	ZEND_ARG_OBJ_INFO(1, out, BLFontCoverageInfo, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_face_get_design_metrics, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFaceCore, 0)
	ZEND_ARG_OBJ_INFO(1, out, BLFontDesignMetrics, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_face_get_face_info, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFaceCore, 0)
	ZEND_ARG_OBJ_INFO(1, out, BLFontFaceInfo, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_face_get_family_name, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFaceCore, 0)
	ZEND_ARG_OBJ_INFO(0, out, BLStringCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_face_get_feature_tags, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFaceCore, 0)
	ZEND_ARG_OBJ_INFO(0, out, BLArrayCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_face_get_full_name arginfo_bl_font_face_get_family_name

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_face_get_panose_info, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFaceCore, 0)
	ZEND_ARG_OBJ_INFO(1, out, BLFontPanoseInfo, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_face_get_post_script_name arginfo_bl_font_face_get_family_name

#define arginfo_bl_font_face_get_script_tags arginfo_bl_font_face_get_feature_tags

#define arginfo_bl_font_face_get_subfamily_name arginfo_bl_font_face_get_family_name

#define arginfo_bl_font_face_get_variation_tags arginfo_bl_font_face_get_feature_tags

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_face_has_feature_tag, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFaceCore, 0)
	ZEND_ARG_TYPE_INFO(0, feature_tag, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_face_has_script_tag, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFaceCore, 0)
	ZEND_ARG_TYPE_INFO(0, script_tag, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_face_has_variation_tag, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFaceCore, 0)
	ZEND_ARG_TYPE_INFO(0, variation_tag, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_face_init arginfo_bl_font_face_destroy

#define arginfo_bl_font_face_init_move arginfo_bl_font_face_assign_move

#define arginfo_bl_font_face_init_weak arginfo_bl_font_face_assign_move

#define arginfo_bl_font_face_reset arginfo_bl_font_face_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_feature_settings_assign_move, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFeatureSettingsCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLFontFeatureSettingsCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_feature_settings_assign_weak arginfo_bl_font_feature_settings_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_feature_settings_clear, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFeatureSettingsCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_feature_settings_destroy arginfo_bl_font_feature_settings_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_feature_settings_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLFontFeatureSettingsCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLFontFeatureSettingsCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_feature_settings_get_capacity arginfo_bl_font_feature_settings_clear

#define arginfo_bl_font_feature_settings_get_size arginfo_bl_font_feature_settings_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_feature_settings_get_value, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFeatureSettingsCore, 0)
	ZEND_ARG_TYPE_INFO(0, feature_tag, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_feature_settings_get_view, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFeatureSettingsCore, 0)
	ZEND_ARG_OBJ_INFO(1, out, BLFontFeatureSettingsView, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_feature_settings_has_value, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFeatureSettingsCore, 0)
	ZEND_ARG_TYPE_INFO(0, feature_tag, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_feature_settings_init arginfo_bl_font_feature_settings_clear

#define arginfo_bl_font_feature_settings_init_move arginfo_bl_font_feature_settings_assign_move

#define arginfo_bl_font_feature_settings_init_weak arginfo_bl_font_feature_settings_assign_move

#define arginfo_bl_font_feature_settings_remove_value arginfo_bl_font_feature_settings_get_value

#define arginfo_bl_font_feature_settings_reset arginfo_bl_font_feature_settings_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_feature_settings_set_value, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontFeatureSettingsCore, 0)
	ZEND_ARG_TYPE_INFO(0, feature_tag, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_feature_settings_shrink arginfo_bl_font_feature_settings_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_get_design_metrics, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(1, out, BLFontDesignMetrics, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_get_face, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, out, BLFontFaceCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_get_feature_settings, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, out, BLFontFeatureSettingsCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_get_matrix, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(1, out, BLFontMatrix, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_get_metrics, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(1, out, BLFontMetrics, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_get_size, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_get_text_metrics, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, gb, BLGlyphBufferCore, 0)
	ZEND_ARG_OBJ_INFO(1, out, BLTextMetrics, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_get_variation_settings, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, out, BLFontVariationSettingsCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_init arginfo_bl_font_destroy

#define arginfo_bl_font_init_move arginfo_bl_font_assign_move

#define arginfo_bl_font_init_weak arginfo_bl_font_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_manager_add_face, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontManagerCore, 0)
	ZEND_ARG_OBJ_INFO(0, face, BLFontFaceCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_manager_assign_move, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontManagerCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLFontManagerCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_manager_assign_weak arginfo_bl_font_manager_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_manager_create, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontManagerCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_manager_destroy arginfo_bl_font_manager_create

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_manager_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLFontManagerCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLFontManagerCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_manager_get_face_count arginfo_bl_font_manager_create

#define arginfo_bl_font_manager_get_family_count arginfo_bl_font_manager_create

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_manager_has_face, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontManagerCore, 0)
	ZEND_ARG_OBJ_INFO(0, face, BLFontFaceCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_manager_init arginfo_bl_font_manager_create

#define arginfo_bl_font_manager_init_move arginfo_bl_font_manager_assign_move

#define arginfo_bl_font_manager_init_new arginfo_bl_font_manager_create

#define arginfo_bl_font_manager_init_weak arginfo_bl_font_manager_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_manager_query_face_cstr, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontManagerCore, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, properties, BLFontQueryProperties, 0)
	ZEND_ARG_OBJ_INFO(0, out, BLFontFaceCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_manager_query_face_view, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontManagerCore, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, properties, BLFontQueryProperties, 0)
	ZEND_ARG_OBJ_INFO(0, out, BLFontFaceCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_manager_query_faces_by_family_name_cstr, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontManagerCore, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, out, BLArrayCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_manager_query_faces_by_family_name_view, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontManagerCore, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, out, BLArrayCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_manager_reset arginfo_bl_font_manager_create

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_map_text_to_glyphs, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, gb, BLGlyphBufferCore, 0)
	ZEND_ARG_OBJ_INFO(1, state_out, BLGlyphMappingState, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_position_glyphs arginfo_bl_font_apply_kerning

#define arginfo_bl_font_reset arginfo_bl_font_destroy

#define arginfo_bl_font_reset_feature_settings arginfo_bl_font_destroy

#define arginfo_bl_font_reset_variation_settings arginfo_bl_font_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_set_feature_settings, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, feature_settings, BLFontFeatureSettingsCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_set_size, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_set_variation_settings, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontCore, 0)
	ZEND_ARG_OBJ_INFO(0, variation_settings, BLFontVariationSettingsCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_shape arginfo_bl_font_apply_kerning

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_variation_settings_assign_move, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontVariationSettingsCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLFontVariationSettingsCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_variation_settings_assign_weak arginfo_bl_font_variation_settings_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_variation_settings_clear, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontVariationSettingsCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_variation_settings_destroy arginfo_bl_font_variation_settings_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_variation_settings_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLFontVariationSettingsCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLFontVariationSettingsCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_variation_settings_get_capacity arginfo_bl_font_variation_settings_clear

#define arginfo_bl_font_variation_settings_get_size arginfo_bl_font_variation_settings_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_variation_settings_get_value, 0, 2, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontVariationSettingsCore, 0)
	ZEND_ARG_TYPE_INFO(0, variation_tag, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_variation_settings_get_view, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontVariationSettingsCore, 0)
	ZEND_ARG_OBJ_INFO(1, out, BLFontVariationSettingsView, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_variation_settings_has_value, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontVariationSettingsCore, 0)
	ZEND_ARG_TYPE_INFO(0, variation_tag, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_variation_settings_init arginfo_bl_font_variation_settings_clear

#define arginfo_bl_font_variation_settings_init_move arginfo_bl_font_variation_settings_assign_move

#define arginfo_bl_font_variation_settings_init_weak arginfo_bl_font_variation_settings_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_variation_settings_remove_value, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontVariationSettingsCore, 0)
	ZEND_ARG_TYPE_INFO(0, variation_tag, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_variation_settings_reset arginfo_bl_font_variation_settings_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_font_variation_settings_set_value, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFontVariationSettingsCore, 0)
	ZEND_ARG_TYPE_INFO(0, variation_tag, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, variation_value, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_font_variation_settings_shrink arginfo_bl_font_variation_settings_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_glyph_buffer_assign_move, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGlyphBufferCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLGlyphBufferCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_glyph_buffer_assign_weak arginfo_bl_glyph_buffer_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_glyph_buffer_clear, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGlyphBufferCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_glyph_buffer_destroy arginfo_bl_glyph_buffer_clear

#define arginfo_bl_glyph_buffer_get_flags arginfo_bl_glyph_buffer_clear

#define arginfo_bl_glyph_buffer_get_size arginfo_bl_glyph_buffer_clear

#define arginfo_bl_glyph_buffer_init arginfo_bl_glyph_buffer_clear

#define arginfo_bl_glyph_buffer_init_move arginfo_bl_glyph_buffer_assign_move

#define arginfo_bl_glyph_buffer_init_weak arginfo_bl_glyph_buffer_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_glyph_buffer_make_mutable, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGlyphBufferCore, 0)
	ZEND_ARG_TYPE_INFO(1, content_out, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, info_data_out, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, placement_data_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_glyph_buffer_reset arginfo_bl_glyph_buffer_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_glyph_buffer_set_glyphs, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGlyphBufferCore, 0)
	ZEND_ARG_TYPE_INFO(0, glyph_data, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(bl_font_apply_gpos);
ZEND_FUNCTION(bl_font_apply_gsub);
ZEND_FUNCTION(bl_font_apply_kerning);
ZEND_FUNCTION(bl_font_assign_move);
ZEND_FUNCTION(bl_font_assign_weak);
ZEND_FUNCTION(bl_font_create_from_face);
ZEND_FUNCTION(bl_font_create_from_face_with_settings);
ZEND_FUNCTION(bl_font_data_assign_move);
ZEND_FUNCTION(bl_font_data_assign_weak);
ZEND_FUNCTION(bl_font_data_create_from_data_array);
ZEND_FUNCTION(bl_font_data_create_from_file);
ZEND_FUNCTION(bl_font_data_destroy);
ZEND_FUNCTION(bl_font_data_equals);
ZEND_FUNCTION(bl_font_data_get_face_count);
ZEND_FUNCTION(bl_font_data_get_face_type);
ZEND_FUNCTION(bl_font_data_get_flags);
ZEND_FUNCTION(bl_font_data_get_table_tags);
ZEND_FUNCTION(bl_font_data_get_tables);
ZEND_FUNCTION(bl_font_data_init);
ZEND_FUNCTION(bl_font_data_init_move);
ZEND_FUNCTION(bl_font_data_init_weak);
ZEND_FUNCTION(bl_font_data_reset);
ZEND_FUNCTION(bl_font_destroy);
ZEND_FUNCTION(bl_font_equals);
ZEND_FUNCTION(bl_font_face_assign_move);
ZEND_FUNCTION(bl_font_face_assign_weak);
ZEND_FUNCTION(bl_font_face_create_from_data);
ZEND_FUNCTION(bl_font_face_create_from_file);
ZEND_FUNCTION(bl_font_face_destroy);
ZEND_FUNCTION(bl_font_face_equals);
ZEND_FUNCTION(bl_font_face_get_cmap_coverage);
ZEND_FUNCTION(bl_font_face_get_coverage_info);
ZEND_FUNCTION(bl_font_face_get_design_metrics);
ZEND_FUNCTION(bl_font_face_get_face_info);
ZEND_FUNCTION(bl_font_face_get_family_name);
ZEND_FUNCTION(bl_font_face_get_feature_tags);
ZEND_FUNCTION(bl_font_face_get_full_name);
ZEND_FUNCTION(bl_font_face_get_panose_info);
ZEND_FUNCTION(bl_font_face_get_post_script_name);
ZEND_FUNCTION(bl_font_face_get_script_tags);
ZEND_FUNCTION(bl_font_face_get_subfamily_name);
ZEND_FUNCTION(bl_font_face_get_variation_tags);
ZEND_FUNCTION(bl_font_face_has_feature_tag);
ZEND_FUNCTION(bl_font_face_has_script_tag);
ZEND_FUNCTION(bl_font_face_has_variation_tag);
ZEND_FUNCTION(bl_font_face_init);
ZEND_FUNCTION(bl_font_face_init_move);
ZEND_FUNCTION(bl_font_face_init_weak);
ZEND_FUNCTION(bl_font_face_reset);
ZEND_FUNCTION(bl_font_feature_settings_assign_move);
ZEND_FUNCTION(bl_font_feature_settings_assign_weak);
ZEND_FUNCTION(bl_font_feature_settings_clear);
ZEND_FUNCTION(bl_font_feature_settings_destroy);
ZEND_FUNCTION(bl_font_feature_settings_equals);
ZEND_FUNCTION(bl_font_feature_settings_get_capacity);
ZEND_FUNCTION(bl_font_feature_settings_get_size);
ZEND_FUNCTION(bl_font_feature_settings_get_value);
ZEND_FUNCTION(bl_font_feature_settings_get_view);
ZEND_FUNCTION(bl_font_feature_settings_has_value);
ZEND_FUNCTION(bl_font_feature_settings_init);
ZEND_FUNCTION(bl_font_feature_settings_init_move);
ZEND_FUNCTION(bl_font_feature_settings_init_weak);
ZEND_FUNCTION(bl_font_feature_settings_remove_value);
ZEND_FUNCTION(bl_font_feature_settings_reset);
ZEND_FUNCTION(bl_font_feature_settings_set_value);
ZEND_FUNCTION(bl_font_feature_settings_shrink);
ZEND_FUNCTION(bl_font_get_design_metrics);
ZEND_FUNCTION(bl_font_get_face);
ZEND_FUNCTION(bl_font_get_feature_settings);
ZEND_FUNCTION(bl_font_get_matrix);
ZEND_FUNCTION(bl_font_get_metrics);
ZEND_FUNCTION(bl_font_get_size);
ZEND_FUNCTION(bl_font_get_text_metrics);
ZEND_FUNCTION(bl_font_get_variation_settings);
ZEND_FUNCTION(bl_font_init);
ZEND_FUNCTION(bl_font_init_move);
ZEND_FUNCTION(bl_font_init_weak);
ZEND_FUNCTION(bl_font_manager_add_face);
ZEND_FUNCTION(bl_font_manager_assign_move);
ZEND_FUNCTION(bl_font_manager_assign_weak);
ZEND_FUNCTION(bl_font_manager_create);
ZEND_FUNCTION(bl_font_manager_destroy);
ZEND_FUNCTION(bl_font_manager_equals);
ZEND_FUNCTION(bl_font_manager_get_face_count);
ZEND_FUNCTION(bl_font_manager_get_family_count);
ZEND_FUNCTION(bl_font_manager_has_face);
ZEND_FUNCTION(bl_font_manager_init);
ZEND_FUNCTION(bl_font_manager_init_move);
ZEND_FUNCTION(bl_font_manager_init_new);
ZEND_FUNCTION(bl_font_manager_init_weak);
ZEND_FUNCTION(bl_font_manager_query_face_cstr);
ZEND_FUNCTION(bl_font_manager_query_face_view);
ZEND_FUNCTION(bl_font_manager_query_faces_by_family_name_cstr);
ZEND_FUNCTION(bl_font_manager_query_faces_by_family_name_view);
ZEND_FUNCTION(bl_font_manager_reset);
ZEND_FUNCTION(bl_font_map_text_to_glyphs);
ZEND_FUNCTION(bl_font_position_glyphs);
ZEND_FUNCTION(bl_font_reset);
ZEND_FUNCTION(bl_font_reset_feature_settings);
ZEND_FUNCTION(bl_font_reset_variation_settings);
ZEND_FUNCTION(bl_font_set_feature_settings);
ZEND_FUNCTION(bl_font_set_size);
ZEND_FUNCTION(bl_font_set_variation_settings);
ZEND_FUNCTION(bl_font_shape);
ZEND_FUNCTION(bl_font_variation_settings_assign_move);
ZEND_FUNCTION(bl_font_variation_settings_assign_weak);
ZEND_FUNCTION(bl_font_variation_settings_clear);
ZEND_FUNCTION(bl_font_variation_settings_destroy);
ZEND_FUNCTION(bl_font_variation_settings_equals);
ZEND_FUNCTION(bl_font_variation_settings_get_capacity);
ZEND_FUNCTION(bl_font_variation_settings_get_size);
ZEND_FUNCTION(bl_font_variation_settings_get_value);
ZEND_FUNCTION(bl_font_variation_settings_get_view);
ZEND_FUNCTION(bl_font_variation_settings_has_value);
ZEND_FUNCTION(bl_font_variation_settings_init);
ZEND_FUNCTION(bl_font_variation_settings_init_move);
ZEND_FUNCTION(bl_font_variation_settings_init_weak);
ZEND_FUNCTION(bl_font_variation_settings_remove_value);
ZEND_FUNCTION(bl_font_variation_settings_reset);
ZEND_FUNCTION(bl_font_variation_settings_set_value);
ZEND_FUNCTION(bl_font_variation_settings_shrink);
ZEND_FUNCTION(bl_glyph_buffer_assign_move);
ZEND_FUNCTION(bl_glyph_buffer_assign_weak);
ZEND_FUNCTION(bl_glyph_buffer_clear);
ZEND_FUNCTION(bl_glyph_buffer_destroy);
ZEND_FUNCTION(bl_glyph_buffer_get_flags);
ZEND_FUNCTION(bl_glyph_buffer_get_size);
ZEND_FUNCTION(bl_glyph_buffer_init);
ZEND_FUNCTION(bl_glyph_buffer_init_move);
ZEND_FUNCTION(bl_glyph_buffer_init_weak);
ZEND_FUNCTION(bl_glyph_buffer_make_mutable);
ZEND_FUNCTION(bl_glyph_buffer_reset);
ZEND_FUNCTION(bl_glyph_buffer_set_glyphs);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(bl_font_apply_gpos, arginfo_bl_font_apply_gpos)
	ZEND_FE(bl_font_apply_gsub, arginfo_bl_font_apply_gsub)
	ZEND_FE(bl_font_apply_kerning, arginfo_bl_font_apply_kerning)
	ZEND_FE(bl_font_assign_move, arginfo_bl_font_assign_move)
	ZEND_FE(bl_font_assign_weak, arginfo_bl_font_assign_weak)
	ZEND_FE(bl_font_create_from_face, arginfo_bl_font_create_from_face)
	ZEND_FE(bl_font_create_from_face_with_settings, arginfo_bl_font_create_from_face_with_settings)
	ZEND_FE(bl_font_data_assign_move, arginfo_bl_font_data_assign_move)
	ZEND_FE(bl_font_data_assign_weak, arginfo_bl_font_data_assign_weak)
	ZEND_FE(bl_font_data_create_from_data_array, arginfo_bl_font_data_create_from_data_array)
	ZEND_FE(bl_font_data_create_from_file, arginfo_bl_font_data_create_from_file)
	ZEND_FE(bl_font_data_destroy, arginfo_bl_font_data_destroy)
	ZEND_FE(bl_font_data_equals, arginfo_bl_font_data_equals)
	ZEND_FE(bl_font_data_get_face_count, arginfo_bl_font_data_get_face_count)
	ZEND_FE(bl_font_data_get_face_type, arginfo_bl_font_data_get_face_type)
	ZEND_FE(bl_font_data_get_flags, arginfo_bl_font_data_get_flags)
	ZEND_FE(bl_font_data_get_table_tags, arginfo_bl_font_data_get_table_tags)
	ZEND_FE(bl_font_data_get_tables, arginfo_bl_font_data_get_tables)
	ZEND_FE(bl_font_data_init, arginfo_bl_font_data_init)
	ZEND_FE(bl_font_data_init_move, arginfo_bl_font_data_init_move)
	ZEND_FE(bl_font_data_init_weak, arginfo_bl_font_data_init_weak)
	ZEND_FE(bl_font_data_reset, arginfo_bl_font_data_reset)
	ZEND_FE(bl_font_destroy, arginfo_bl_font_destroy)
	ZEND_FE(bl_font_equals, arginfo_bl_font_equals)
	ZEND_FE(bl_font_face_assign_move, arginfo_bl_font_face_assign_move)
	ZEND_FE(bl_font_face_assign_weak, arginfo_bl_font_face_assign_weak)
	ZEND_FE(bl_font_face_create_from_data, arginfo_bl_font_face_create_from_data)
	ZEND_FE(bl_font_face_create_from_file, arginfo_bl_font_face_create_from_file)
	ZEND_FE(bl_font_face_destroy, arginfo_bl_font_face_destroy)
	ZEND_FE(bl_font_face_equals, arginfo_bl_font_face_equals)
	ZEND_FE(bl_font_face_get_cmap_coverage, arginfo_bl_font_face_get_cmap_coverage)
	ZEND_FE(bl_font_face_get_coverage_info, arginfo_bl_font_face_get_coverage_info)
	ZEND_FE(bl_font_face_get_design_metrics, arginfo_bl_font_face_get_design_metrics)
	ZEND_FE(bl_font_face_get_face_info, arginfo_bl_font_face_get_face_info)
	ZEND_FE(bl_font_face_get_family_name, arginfo_bl_font_face_get_family_name)
	ZEND_FE(bl_font_face_get_feature_tags, arginfo_bl_font_face_get_feature_tags)
	ZEND_FE(bl_font_face_get_full_name, arginfo_bl_font_face_get_full_name)
	ZEND_FE(bl_font_face_get_panose_info, arginfo_bl_font_face_get_panose_info)
	ZEND_FE(bl_font_face_get_post_script_name, arginfo_bl_font_face_get_post_script_name)
	ZEND_FE(bl_font_face_get_script_tags, arginfo_bl_font_face_get_script_tags)
	ZEND_FE(bl_font_face_get_subfamily_name, arginfo_bl_font_face_get_subfamily_name)
	ZEND_FE(bl_font_face_get_variation_tags, arginfo_bl_font_face_get_variation_tags)
	ZEND_FE(bl_font_face_has_feature_tag, arginfo_bl_font_face_has_feature_tag)
	ZEND_FE(bl_font_face_has_script_tag, arginfo_bl_font_face_has_script_tag)
	ZEND_FE(bl_font_face_has_variation_tag, arginfo_bl_font_face_has_variation_tag)
	ZEND_FE(bl_font_face_init, arginfo_bl_font_face_init)
	ZEND_FE(bl_font_face_init_move, arginfo_bl_font_face_init_move)
	ZEND_FE(bl_font_face_init_weak, arginfo_bl_font_face_init_weak)
	ZEND_FE(bl_font_face_reset, arginfo_bl_font_face_reset)
	ZEND_FE(bl_font_feature_settings_assign_move, arginfo_bl_font_feature_settings_assign_move)
	ZEND_FE(bl_font_feature_settings_assign_weak, arginfo_bl_font_feature_settings_assign_weak)
	ZEND_FE(bl_font_feature_settings_clear, arginfo_bl_font_feature_settings_clear)
	ZEND_FE(bl_font_feature_settings_destroy, arginfo_bl_font_feature_settings_destroy)
	ZEND_FE(bl_font_feature_settings_equals, arginfo_bl_font_feature_settings_equals)
	ZEND_FE(bl_font_feature_settings_get_capacity, arginfo_bl_font_feature_settings_get_capacity)
	ZEND_FE(bl_font_feature_settings_get_size, arginfo_bl_font_feature_settings_get_size)
	ZEND_FE(bl_font_feature_settings_get_value, arginfo_bl_font_feature_settings_get_value)
	ZEND_FE(bl_font_feature_settings_get_view, arginfo_bl_font_feature_settings_get_view)
	ZEND_FE(bl_font_feature_settings_has_value, arginfo_bl_font_feature_settings_has_value)
	ZEND_FE(bl_font_feature_settings_init, arginfo_bl_font_feature_settings_init)
	ZEND_FE(bl_font_feature_settings_init_move, arginfo_bl_font_feature_settings_init_move)
	ZEND_FE(bl_font_feature_settings_init_weak, arginfo_bl_font_feature_settings_init_weak)
	ZEND_FE(bl_font_feature_settings_remove_value, arginfo_bl_font_feature_settings_remove_value)
	ZEND_FE(bl_font_feature_settings_reset, arginfo_bl_font_feature_settings_reset)
	ZEND_FE(bl_font_feature_settings_set_value, arginfo_bl_font_feature_settings_set_value)
	ZEND_FE(bl_font_feature_settings_shrink, arginfo_bl_font_feature_settings_shrink)
	ZEND_FE(bl_font_get_design_metrics, arginfo_bl_font_get_design_metrics)
	ZEND_FE(bl_font_get_face, arginfo_bl_font_get_face)
	ZEND_FE(bl_font_get_feature_settings, arginfo_bl_font_get_feature_settings)
	ZEND_FE(bl_font_get_matrix, arginfo_bl_font_get_matrix)
	ZEND_FE(bl_font_get_metrics, arginfo_bl_font_get_metrics)
	ZEND_FE(bl_font_get_size, arginfo_bl_font_get_size)
	ZEND_FE(bl_font_get_text_metrics, arginfo_bl_font_get_text_metrics)
	ZEND_FE(bl_font_get_variation_settings, arginfo_bl_font_get_variation_settings)
	ZEND_FE(bl_font_init, arginfo_bl_font_init)
	ZEND_FE(bl_font_init_move, arginfo_bl_font_init_move)
	ZEND_FE(bl_font_init_weak, arginfo_bl_font_init_weak)
	ZEND_FE(bl_font_manager_add_face, arginfo_bl_font_manager_add_face)
	ZEND_FE(bl_font_manager_assign_move, arginfo_bl_font_manager_assign_move)
	ZEND_FE(bl_font_manager_assign_weak, arginfo_bl_font_manager_assign_weak)
	ZEND_FE(bl_font_manager_create, arginfo_bl_font_manager_create)
	ZEND_FE(bl_font_manager_destroy, arginfo_bl_font_manager_destroy)
	ZEND_FE(bl_font_manager_equals, arginfo_bl_font_manager_equals)
	ZEND_FE(bl_font_manager_get_face_count, arginfo_bl_font_manager_get_face_count)
	ZEND_FE(bl_font_manager_get_family_count, arginfo_bl_font_manager_get_family_count)
	ZEND_FE(bl_font_manager_has_face, arginfo_bl_font_manager_has_face)
	ZEND_FE(bl_font_manager_init, arginfo_bl_font_manager_init)
	ZEND_FE(bl_font_manager_init_move, arginfo_bl_font_manager_init_move)
	ZEND_FE(bl_font_manager_init_new, arginfo_bl_font_manager_init_new)
	ZEND_FE(bl_font_manager_init_weak, arginfo_bl_font_manager_init_weak)
	ZEND_FE(bl_font_manager_query_face_cstr, arginfo_bl_font_manager_query_face_cstr)
	ZEND_FE(bl_font_manager_query_face_view, arginfo_bl_font_manager_query_face_view)
	ZEND_FE(bl_font_manager_query_faces_by_family_name_cstr, arginfo_bl_font_manager_query_faces_by_family_name_cstr)
	ZEND_FE(bl_font_manager_query_faces_by_family_name_view, arginfo_bl_font_manager_query_faces_by_family_name_view)
	ZEND_FE(bl_font_manager_reset, arginfo_bl_font_manager_reset)
	ZEND_FE(bl_font_map_text_to_glyphs, arginfo_bl_font_map_text_to_glyphs)
	ZEND_FE(bl_font_position_glyphs, arginfo_bl_font_position_glyphs)
	ZEND_FE(bl_font_reset, arginfo_bl_font_reset)
	ZEND_FE(bl_font_reset_feature_settings, arginfo_bl_font_reset_feature_settings)
	ZEND_FE(bl_font_reset_variation_settings, arginfo_bl_font_reset_variation_settings)
	ZEND_FE(bl_font_set_feature_settings, arginfo_bl_font_set_feature_settings)
	ZEND_FE(bl_font_set_size, arginfo_bl_font_set_size)
	ZEND_FE(bl_font_set_variation_settings, arginfo_bl_font_set_variation_settings)
	ZEND_FE(bl_font_shape, arginfo_bl_font_shape)
	ZEND_FE(bl_font_variation_settings_assign_move, arginfo_bl_font_variation_settings_assign_move)
	ZEND_FE(bl_font_variation_settings_assign_weak, arginfo_bl_font_variation_settings_assign_weak)
	ZEND_FE(bl_font_variation_settings_clear, arginfo_bl_font_variation_settings_clear)
	ZEND_FE(bl_font_variation_settings_destroy, arginfo_bl_font_variation_settings_destroy)
	ZEND_FE(bl_font_variation_settings_equals, arginfo_bl_font_variation_settings_equals)
	ZEND_FE(bl_font_variation_settings_get_capacity, arginfo_bl_font_variation_settings_get_capacity)
	ZEND_FE(bl_font_variation_settings_get_size, arginfo_bl_font_variation_settings_get_size)
	ZEND_FE(bl_font_variation_settings_get_value, arginfo_bl_font_variation_settings_get_value)
	ZEND_FE(bl_font_variation_settings_get_view, arginfo_bl_font_variation_settings_get_view)
	ZEND_FE(bl_font_variation_settings_has_value, arginfo_bl_font_variation_settings_has_value)
	ZEND_FE(bl_font_variation_settings_init, arginfo_bl_font_variation_settings_init)
	ZEND_FE(bl_font_variation_settings_init_move, arginfo_bl_font_variation_settings_init_move)
	ZEND_FE(bl_font_variation_settings_init_weak, arginfo_bl_font_variation_settings_init_weak)
	ZEND_FE(bl_font_variation_settings_remove_value, arginfo_bl_font_variation_settings_remove_value)
	ZEND_FE(bl_font_variation_settings_reset, arginfo_bl_font_variation_settings_reset)
	ZEND_FE(bl_font_variation_settings_set_value, arginfo_bl_font_variation_settings_set_value)
	ZEND_FE(bl_font_variation_settings_shrink, arginfo_bl_font_variation_settings_shrink)
	ZEND_FE(bl_glyph_buffer_assign_move, arginfo_bl_glyph_buffer_assign_move)
	ZEND_FE(bl_glyph_buffer_assign_weak, arginfo_bl_glyph_buffer_assign_weak)
	ZEND_FE(bl_glyph_buffer_clear, arginfo_bl_glyph_buffer_clear)
	ZEND_FE(bl_glyph_buffer_destroy, arginfo_bl_glyph_buffer_destroy)
	ZEND_FE(bl_glyph_buffer_get_flags, arginfo_bl_glyph_buffer_get_flags)
	ZEND_FE(bl_glyph_buffer_get_size, arginfo_bl_glyph_buffer_get_size)
	ZEND_FE(bl_glyph_buffer_init, arginfo_bl_glyph_buffer_init)
	ZEND_FE(bl_glyph_buffer_init_move, arginfo_bl_glyph_buffer_init_move)
	ZEND_FE(bl_glyph_buffer_init_weak, arginfo_bl_glyph_buffer_init_weak)
	ZEND_FE(bl_glyph_buffer_make_mutable, arginfo_bl_glyph_buffer_make_mutable)
	ZEND_FE(bl_glyph_buffer_reset, arginfo_bl_glyph_buffer_reset)
	ZEND_FE(bl_glyph_buffer_set_glyphs, arginfo_bl_glyph_buffer_set_glyphs)
	ZEND_FE_END
};
