<?php

/** @generate-class-entries */

function bl_font_apply_gpos(BLFontCore $self, BLGlyphBufferCore $gb, BLBitArrayCore $lookups): int {}

function bl_font_apply_gsub(BLFontCore $self, BLGlyphBufferCore $gb, BLBitArrayCore $lookups): int {}

function bl_font_apply_kerning(BLFontCore $self, BLGlyphBufferCore $gb): int {}

function bl_font_assign_move(BLFontCore $self, BLFontCore $other): int {}

function bl_font_assign_weak(BLFontCore $self, BLFontCore $other): int {}

function bl_font_create_from_face(BLFontCore $self, BLFontFaceCore $face, float $size): int {}

function bl_font_create_from_face_with_settings(BLFontCore $self, BLFontFaceCore $face, float $size, ?BLFontFeatureSettingsCore $feature_settings, ?BLFontVariationSettingsCore $variation_settings): int {}

function bl_font_data_assign_move(BLFontDataCore $self, BLFontDataCore $other): int {}

function bl_font_data_assign_weak(BLFontDataCore $self, BLFontDataCore $other): int {}

function bl_font_data_create_from_data_array(BLFontDataCore $self, BLArrayCore $data_array): int {}

function bl_font_data_create_from_file(BLFontDataCore $self, string $file_name, int $read_flags): int {}

function bl_font_data_destroy(BLFontDataCore $self): int {}

function bl_font_data_equals(BLFontDataCore $a, BLFontDataCore $b): bool {}

function bl_font_data_get_face_count(BLFontDataCore $self): int {}

function bl_font_data_get_face_type(BLFontDataCore $self): int {}

function bl_font_data_get_flags(BLFontDataCore $self): int {}

function bl_font_data_get_table_tags(BLFontDataCore $self, int $face_index, BLArrayCore $dst): int {}

function bl_font_data_get_tables(BLFontDataCore $self, int $face_index, ?BLFontTable &$dst, array $tags, int $count): int {}

function bl_font_data_init(BLFontDataCore $self): int {}

function bl_font_data_init_move(BLFontDataCore $self, BLFontDataCore $other): int {}

function bl_font_data_init_weak(BLFontDataCore $self, BLFontDataCore $other): int {}

function bl_font_data_reset(BLFontDataCore $self): int {}

function bl_font_destroy(BLFontCore $self): int {}

function bl_font_equals(BLFontCore $a, BLFontCore $b): bool {}

function bl_font_face_assign_move(BLFontFaceCore $self, BLFontFaceCore $other): int {}

function bl_font_face_assign_weak(BLFontFaceCore $self, BLFontFaceCore $other): int {}

function bl_font_face_create_from_data(BLFontFaceCore $self, BLFontDataCore $font_data, int $face_index): int {}

function bl_font_face_create_from_file(BLFontFaceCore $self, string $file_name, int $read_flags): int {}

function bl_font_face_destroy(BLFontFaceCore $self): int {}

function bl_font_face_equals(BLFontFaceCore $a, BLFontFaceCore $b): bool {}

function bl_font_face_get_cmap_coverage(BLFontFaceCore $self, BLCoverageSetCore $out): int {}

function bl_font_face_get_coverage_info(BLFontFaceCore $self, ?BLFontCoverageInfo &$out): int {}

function bl_font_face_get_design_metrics(BLFontFaceCore $self, ?BLFontDesignMetrics &$out): int {}

function bl_font_face_get_face_info(BLFontFaceCore $self, ?BLFontFaceInfo &$out): int {}

function bl_font_face_get_family_name(BLFontFaceCore $self, BLStringCore $out): int {}

function bl_font_face_get_feature_tags(BLFontFaceCore $self, BLArrayCore $out): int {}

function bl_font_face_get_full_name(BLFontFaceCore $self, BLStringCore $out): int {}

function bl_font_face_get_panose_info(BLFontFaceCore $self, ?BLFontPanoseInfo &$out): int {}

function bl_font_face_get_post_script_name(BLFontFaceCore $self, BLStringCore $out): int {}

function bl_font_face_get_script_tags(BLFontFaceCore $self, BLArrayCore $out): int {}

function bl_font_face_get_subfamily_name(BLFontFaceCore $self, BLStringCore $out): int {}

function bl_font_face_get_variation_tags(BLFontFaceCore $self, BLArrayCore $out): int {}

function bl_font_face_has_feature_tag(BLFontFaceCore $self, int $feature_tag): bool {}

function bl_font_face_has_script_tag(BLFontFaceCore $self, int $script_tag): bool {}

function bl_font_face_has_variation_tag(BLFontFaceCore $self, int $variation_tag): bool {}

function bl_font_face_init(BLFontFaceCore $self): int {}

function bl_font_face_init_move(BLFontFaceCore $self, BLFontFaceCore $other): int {}

function bl_font_face_init_weak(BLFontFaceCore $self, BLFontFaceCore $other): int {}

function bl_font_face_reset(BLFontFaceCore $self): int {}

function bl_font_feature_settings_assign_move(BLFontFeatureSettingsCore $self, BLFontFeatureSettingsCore $other): int {}

function bl_font_feature_settings_assign_weak(BLFontFeatureSettingsCore $self, BLFontFeatureSettingsCore $other): int {}

function bl_font_feature_settings_clear(BLFontFeatureSettingsCore $self): int {}

function bl_font_feature_settings_destroy(BLFontFeatureSettingsCore $self): int {}

function bl_font_feature_settings_equals(BLFontFeatureSettingsCore $a, BLFontFeatureSettingsCore $b): bool {}

function bl_font_feature_settings_get_capacity(BLFontFeatureSettingsCore $self): int {}

function bl_font_feature_settings_get_size(BLFontFeatureSettingsCore $self): int {}

function bl_font_feature_settings_get_value(BLFontFeatureSettingsCore $self, int $feature_tag): int {}

function bl_font_feature_settings_get_view(BLFontFeatureSettingsCore $self, ?BLFontFeatureSettingsView &$out): int {}

function bl_font_feature_settings_has_value(BLFontFeatureSettingsCore $self, int $feature_tag): bool {}

function bl_font_feature_settings_init(BLFontFeatureSettingsCore $self): int {}

function bl_font_feature_settings_init_move(BLFontFeatureSettingsCore $self, BLFontFeatureSettingsCore $other): int {}

function bl_font_feature_settings_init_weak(BLFontFeatureSettingsCore $self, BLFontFeatureSettingsCore $other): int {}

function bl_font_feature_settings_remove_value(BLFontFeatureSettingsCore $self, int $feature_tag): int {}

function bl_font_feature_settings_reset(BLFontFeatureSettingsCore $self): int {}

function bl_font_feature_settings_set_value(BLFontFeatureSettingsCore $self, int $feature_tag, int $value): int {}

function bl_font_feature_settings_shrink(BLFontFeatureSettingsCore $self): int {}

function bl_font_get_design_metrics(BLFontCore $self, ?BLFontDesignMetrics &$out): int {}

function bl_font_get_face(BLFontCore $self, BLFontFaceCore $out): int {}

function bl_font_get_feature_settings(BLFontCore $self, BLFontFeatureSettingsCore $out): int {}

function bl_font_get_matrix(BLFontCore $self, ?BLFontMatrix &$out): int {}

function bl_font_get_metrics(BLFontCore $self, ?BLFontMetrics &$out): int {}

function bl_font_get_size(BLFontCore $self): float {}

function bl_font_get_text_metrics(BLFontCore $self, BLGlyphBufferCore $gb, ?BLTextMetrics &$out): int {}

function bl_font_get_variation_settings(BLFontCore $self, BLFontVariationSettingsCore $out): int {}

function bl_font_init(BLFontCore $self): int {}

function bl_font_init_move(BLFontCore $self, BLFontCore $other): int {}

function bl_font_init_weak(BLFontCore $self, BLFontCore $other): int {}

function bl_font_manager_add_face(BLFontManagerCore $self, BLFontFaceCore $face): int {}

function bl_font_manager_assign_move(BLFontManagerCore $self, BLFontManagerCore $other): int {}

function bl_font_manager_assign_weak(BLFontManagerCore $self, BLFontManagerCore $other): int {}

function bl_font_manager_create(BLFontManagerCore $self): int {}

function bl_font_manager_destroy(BLFontManagerCore $self): int {}

function bl_font_manager_equals(BLFontManagerCore $a, BLFontManagerCore $b): bool {}

function bl_font_manager_get_face_count(BLFontManagerCore $self): int {}

function bl_font_manager_get_family_count(BLFontManagerCore $self): int {}

function bl_font_manager_has_face(BLFontManagerCore $self, BLFontFaceCore $face): bool {}

function bl_font_manager_init(BLFontManagerCore $self): int {}

function bl_font_manager_init_move(BLFontManagerCore $self, BLFontManagerCore $other): int {}

function bl_font_manager_init_new(BLFontManagerCore $self): int {}

function bl_font_manager_init_weak(BLFontManagerCore $self, BLFontManagerCore $other): int {}

function bl_font_manager_query_face_cstr(BLFontManagerCore $self, string $name, BLFontQueryProperties $properties, BLFontFaceCore $out): int {}

function bl_font_manager_query_face_view(BLFontManagerCore $self, string $name, int $size, BLFontQueryProperties $properties, BLFontFaceCore $out): int {}

function bl_font_manager_query_faces_by_family_name_cstr(BLFontManagerCore $self, string $name, BLArrayCore $out): int {}

function bl_font_manager_query_faces_by_family_name_view(BLFontManagerCore $self, string $name, int $size, BLArrayCore $out): int {}

function bl_font_manager_reset(BLFontManagerCore $self): int {}

function bl_font_map_text_to_glyphs(BLFontCore $self, BLGlyphBufferCore $gb, ?BLGlyphMappingState &$state_out): int {}

function bl_font_position_glyphs(BLFontCore $self, BLGlyphBufferCore $gb): int {}

function bl_font_reset(BLFontCore $self): int {}

function bl_font_reset_feature_settings(BLFontCore $self): int {}

function bl_font_reset_variation_settings(BLFontCore $self): int {}

function bl_font_set_feature_settings(BLFontCore $self, BLFontFeatureSettingsCore $feature_settings): int {}

function bl_font_set_size(BLFontCore $self, float $size): int {}

function bl_font_set_variation_settings(BLFontCore $self, BLFontVariationSettingsCore $variation_settings): int {}

function bl_font_shape(BLFontCore $self, BLGlyphBufferCore $gb): int {}

function bl_font_variation_settings_assign_move(BLFontVariationSettingsCore $self, BLFontVariationSettingsCore $other): int {}

function bl_font_variation_settings_assign_weak(BLFontVariationSettingsCore $self, BLFontVariationSettingsCore $other): int {}

function bl_font_variation_settings_clear(BLFontVariationSettingsCore $self): int {}

function bl_font_variation_settings_destroy(BLFontVariationSettingsCore $self): int {}

function bl_font_variation_settings_equals(BLFontVariationSettingsCore $a, BLFontVariationSettingsCore $b): bool {}

function bl_font_variation_settings_get_capacity(BLFontVariationSettingsCore $self): int {}

function bl_font_variation_settings_get_size(BLFontVariationSettingsCore $self): int {}

function bl_font_variation_settings_get_value(BLFontVariationSettingsCore $self, int $variation_tag): float {}

function bl_font_variation_settings_get_view(BLFontVariationSettingsCore $self, ?BLFontVariationSettingsView &$out): int {}

function bl_font_variation_settings_has_value(BLFontVariationSettingsCore $self, int $variation_tag): bool {}

function bl_font_variation_settings_init(BLFontVariationSettingsCore $self): int {}

function bl_font_variation_settings_init_move(BLFontVariationSettingsCore $self, BLFontVariationSettingsCore $other): int {}

function bl_font_variation_settings_init_weak(BLFontVariationSettingsCore $self, BLFontVariationSettingsCore $other): int {}

function bl_font_variation_settings_remove_value(BLFontVariationSettingsCore $self, int $variation_tag): int {}

function bl_font_variation_settings_reset(BLFontVariationSettingsCore $self): int {}

function bl_font_variation_settings_set_value(BLFontVariationSettingsCore $self, int $variation_tag, float $variation_value): int {}

function bl_font_variation_settings_shrink(BLFontVariationSettingsCore $self): int {}

function bl_glyph_buffer_assign_move(BLGlyphBufferCore $self, BLGlyphBufferCore $other): int {}

function bl_glyph_buffer_assign_weak(BLGlyphBufferCore $self, BLGlyphBufferCore $other): int {}

function bl_glyph_buffer_clear(BLGlyphBufferCore $self): int {}

function bl_glyph_buffer_destroy(BLGlyphBufferCore $self): int {}

function bl_glyph_buffer_get_flags(BLGlyphBufferCore $self): int {}

function bl_glyph_buffer_get_size(BLGlyphBufferCore $self): int {}

function bl_glyph_buffer_init(BLGlyphBufferCore $self): int {}

function bl_glyph_buffer_init_move(BLGlyphBufferCore $self, BLGlyphBufferCore $other): int {}

function bl_glyph_buffer_init_weak(BLGlyphBufferCore $self, BLGlyphBufferCore $other): int {}

function bl_glyph_buffer_make_mutable(BLGlyphBufferCore $self, ?int &$content_out, ?int &$info_data_out, ?int &$placement_data_out): int {}

function bl_glyph_buffer_reset(BLGlyphBufferCore $self): int {}

function bl_glyph_buffer_set_glyphs(BLGlyphBufferCore $self, array $glyph_data, int $size): int {}
