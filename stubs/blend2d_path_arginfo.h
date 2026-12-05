/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 3c629c0684ffe5428fc151ff97fea7525943afef */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_add_box_d, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, box, BLBox, 0)
	ZEND_ARG_TYPE_INFO(0, dir, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_add_box_i, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, box, BLBoxI, 0)
	ZEND_ARG_TYPE_INFO(0, dir, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_add_path, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLPathCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_add_rect_d, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, rect, BLRect, 0)
	ZEND_ARG_TYPE_INFO(0, dir, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_add_rect_i, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, rect, BLRectI, 0)
	ZEND_ARG_TYPE_INFO(0, dir, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_path_add_reversed_path arginfo_bl_path_add_path

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_add_reversed_transformed_path, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, transform, BLMatrix2D, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_add_stroked_path, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, options, BLStrokeOptionsCore, 0)
	ZEND_ARG_OBJ_INFO(0, approx, BLApproximationOptions, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_path_add_transformed_path arginfo_bl_path_add_reversed_transformed_path

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_add_translated_path, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, p, BLPoint, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_path_add_vertex_outline_of_path arginfo_bl_path_add_path

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_arc_quadrant_to, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, x1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, x2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y2, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_arc_to, 0, 8, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, x, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, rx, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, ry, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, start, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, sweep, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, force_move_to, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_path_assign_deep arginfo_bl_path_add_path

#define arginfo_bl_path_assign_move arginfo_bl_path_add_path

#define arginfo_bl_path_assign_weak arginfo_bl_path_add_path

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_clear, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_path_close arginfo_bl_path_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_conic_to, 0, 6, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, x1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, x2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, w, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_cubic_to, 0, 7, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, x1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, x2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, x3, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y3, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_path_destroy arginfo_bl_path_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_elliptic_arc_to, 0, 8, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, rx, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, ry, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, x_axis_rotation, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, large_arc_flag, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, sweep_flag, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, x1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y1, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLPathCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_fit_to, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, rect, BLRect, 0)
	ZEND_ARG_TYPE_INFO(0, fit_flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_path_get_byte_capacity arginfo_bl_path_clear

#define arginfo_bl_path_get_byte_size arginfo_bl_path_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_get_closest_vertex, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, p, BLPoint, 0)
	ZEND_ARG_TYPE_INFO(0, max_distance, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(1, index_out, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, distance_out, IS_DOUBLE, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_path_get_control_data_size arginfo_bl_path_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_get_info_flags, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(1, flags_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_get_ink_bounding_box, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(1, box_out, BLBox, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_get_last_vertex, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(1, vtgx_out, BLPoint, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_path_get_vertex_bounding_box arginfo_bl_path_get_ink_bounding_box

#define arginfo_bl_path_get_vertex_count arginfo_bl_path_clear

#define arginfo_bl_path_get_vertex_data_size arginfo_bl_path_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_hit_test, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, p, BLPoint, 0)
	ZEND_ARG_TYPE_INFO(0, fill_rule, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_path_init arginfo_bl_path_clear

#define arginfo_bl_path_init_move arginfo_bl_path_add_path

#define arginfo_bl_path_init_weak arginfo_bl_path_add_path

#define arginfo_bl_path_join_path arginfo_bl_path_add_path

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_line_to, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, x1, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y1, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_move_to, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, x0, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y0, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_poly_to, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, poly, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_path_quad_to arginfo_bl_path_arc_quadrant_to

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_reserve_byte_size, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, byte_size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_reserve_byte_size_for_append, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, append_byte_size, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_path_reset arginfo_bl_path_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_set_vertex_at, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, vertex_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, x, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_set_weight_at, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, control_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, w, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_path_shrink arginfo_bl_path_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_smooth_cubic_to, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, x2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, x3, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y3, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_smooth_quad_to, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_TYPE_INFO(0, x2, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y2, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_transform, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, m, BLMatrix2D, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_path_translate, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPathCore, 0)
	ZEND_ARG_OBJ_INFO(0, p, BLPoint, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_stroke_options_assign_move, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStrokeOptionsCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLStrokeOptionsCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_stroke_options_assign_weak arginfo_bl_stroke_options_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_stroke_options_destroy, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStrokeOptionsCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_stroke_options_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLStrokeOptionsCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLStrokeOptionsCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_stroke_options_get_dash_count arginfo_bl_stroke_options_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_stroke_options_get_dash_offset, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStrokeOptionsCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_stroke_options_get_end_cap arginfo_bl_stroke_options_destroy

#define arginfo_bl_stroke_options_get_join arginfo_bl_stroke_options_destroy

#define arginfo_bl_stroke_options_get_miter_limit arginfo_bl_stroke_options_get_dash_offset

#define arginfo_bl_stroke_options_get_start_cap arginfo_bl_stroke_options_destroy

#define arginfo_bl_stroke_options_get_transform_order arginfo_bl_stroke_options_destroy

#define arginfo_bl_stroke_options_get_width arginfo_bl_stroke_options_get_dash_offset

#define arginfo_bl_stroke_options_init arginfo_bl_stroke_options_destroy

#define arginfo_bl_stroke_options_init_move arginfo_bl_stroke_options_assign_move

#define arginfo_bl_stroke_options_init_weak arginfo_bl_stroke_options_assign_move

#define arginfo_bl_stroke_options_reset arginfo_bl_stroke_options_destroy

#define arginfo_bl_stroke_options_reset_dash_array arginfo_bl_stroke_options_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_stroke_options_set_dash_array_data, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStrokeOptionsCore, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_stroke_options_set_dash_array_object, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStrokeOptionsCore, 0)
	ZEND_ARG_OBJ_INFO(0, array, BLArrayCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_stroke_options_set_dash_offset, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStrokeOptionsCore, 0)
	ZEND_ARG_TYPE_INFO(0, dash_offset, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_stroke_options_set_end_cap, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStrokeOptionsCore, 0)
	ZEND_ARG_TYPE_INFO(0, end_cap, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_stroke_options_set_join, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStrokeOptionsCore, 0)
	ZEND_ARG_TYPE_INFO(0, join, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_stroke_options_set_miter_limit, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStrokeOptionsCore, 0)
	ZEND_ARG_TYPE_INFO(0, miter_limit, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_stroke_options_set_start_cap, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStrokeOptionsCore, 0)
	ZEND_ARG_TYPE_INFO(0, start_cap, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_stroke_options_set_transform_order, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStrokeOptionsCore, 0)
	ZEND_ARG_TYPE_INFO(0, order, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_stroke_options_set_width, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStrokeOptionsCore, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(bl_path_add_box_d);
ZEND_FUNCTION(bl_path_add_box_i);
ZEND_FUNCTION(bl_path_add_path);
ZEND_FUNCTION(bl_path_add_rect_d);
ZEND_FUNCTION(bl_path_add_rect_i);
ZEND_FUNCTION(bl_path_add_reversed_path);
ZEND_FUNCTION(bl_path_add_reversed_transformed_path);
ZEND_FUNCTION(bl_path_add_stroked_path);
ZEND_FUNCTION(bl_path_add_transformed_path);
ZEND_FUNCTION(bl_path_add_translated_path);
ZEND_FUNCTION(bl_path_add_vertex_outline_of_path);
ZEND_FUNCTION(bl_path_arc_quadrant_to);
ZEND_FUNCTION(bl_path_arc_to);
ZEND_FUNCTION(bl_path_assign_deep);
ZEND_FUNCTION(bl_path_assign_move);
ZEND_FUNCTION(bl_path_assign_weak);
ZEND_FUNCTION(bl_path_clear);
ZEND_FUNCTION(bl_path_close);
ZEND_FUNCTION(bl_path_conic_to);
ZEND_FUNCTION(bl_path_cubic_to);
ZEND_FUNCTION(bl_path_destroy);
ZEND_FUNCTION(bl_path_elliptic_arc_to);
ZEND_FUNCTION(bl_path_equals);
ZEND_FUNCTION(bl_path_fit_to);
ZEND_FUNCTION(bl_path_get_byte_capacity);
ZEND_FUNCTION(bl_path_get_byte_size);
ZEND_FUNCTION(bl_path_get_closest_vertex);
ZEND_FUNCTION(bl_path_get_control_data_size);
ZEND_FUNCTION(bl_path_get_info_flags);
ZEND_FUNCTION(bl_path_get_ink_bounding_box);
ZEND_FUNCTION(bl_path_get_last_vertex);
ZEND_FUNCTION(bl_path_get_vertex_bounding_box);
ZEND_FUNCTION(bl_path_get_vertex_count);
ZEND_FUNCTION(bl_path_get_vertex_data_size);
ZEND_FUNCTION(bl_path_hit_test);
ZEND_FUNCTION(bl_path_init);
ZEND_FUNCTION(bl_path_init_move);
ZEND_FUNCTION(bl_path_init_weak);
ZEND_FUNCTION(bl_path_join_path);
ZEND_FUNCTION(bl_path_line_to);
ZEND_FUNCTION(bl_path_move_to);
ZEND_FUNCTION(bl_path_poly_to);
ZEND_FUNCTION(bl_path_quad_to);
ZEND_FUNCTION(bl_path_reserve_byte_size);
ZEND_FUNCTION(bl_path_reserve_byte_size_for_append);
ZEND_FUNCTION(bl_path_reset);
ZEND_FUNCTION(bl_path_set_vertex_at);
ZEND_FUNCTION(bl_path_set_weight_at);
ZEND_FUNCTION(bl_path_shrink);
ZEND_FUNCTION(bl_path_smooth_cubic_to);
ZEND_FUNCTION(bl_path_smooth_quad_to);
ZEND_FUNCTION(bl_path_transform);
ZEND_FUNCTION(bl_path_translate);
ZEND_FUNCTION(bl_stroke_options_assign_move);
ZEND_FUNCTION(bl_stroke_options_assign_weak);
ZEND_FUNCTION(bl_stroke_options_destroy);
ZEND_FUNCTION(bl_stroke_options_equals);
ZEND_FUNCTION(bl_stroke_options_get_dash_count);
ZEND_FUNCTION(bl_stroke_options_get_dash_offset);
ZEND_FUNCTION(bl_stroke_options_get_end_cap);
ZEND_FUNCTION(bl_stroke_options_get_join);
ZEND_FUNCTION(bl_stroke_options_get_miter_limit);
ZEND_FUNCTION(bl_stroke_options_get_start_cap);
ZEND_FUNCTION(bl_stroke_options_get_transform_order);
ZEND_FUNCTION(bl_stroke_options_get_width);
ZEND_FUNCTION(bl_stroke_options_init);
ZEND_FUNCTION(bl_stroke_options_init_move);
ZEND_FUNCTION(bl_stroke_options_init_weak);
ZEND_FUNCTION(bl_stroke_options_reset);
ZEND_FUNCTION(bl_stroke_options_reset_dash_array);
ZEND_FUNCTION(bl_stroke_options_set_dash_array_data);
ZEND_FUNCTION(bl_stroke_options_set_dash_array_object);
ZEND_FUNCTION(bl_stroke_options_set_dash_offset);
ZEND_FUNCTION(bl_stroke_options_set_end_cap);
ZEND_FUNCTION(bl_stroke_options_set_join);
ZEND_FUNCTION(bl_stroke_options_set_miter_limit);
ZEND_FUNCTION(bl_stroke_options_set_start_cap);
ZEND_FUNCTION(bl_stroke_options_set_transform_order);
ZEND_FUNCTION(bl_stroke_options_set_width);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(bl_path_add_box_d, arginfo_bl_path_add_box_d)
	ZEND_FE(bl_path_add_box_i, arginfo_bl_path_add_box_i)
	ZEND_FE(bl_path_add_path, arginfo_bl_path_add_path)
	ZEND_FE(bl_path_add_rect_d, arginfo_bl_path_add_rect_d)
	ZEND_FE(bl_path_add_rect_i, arginfo_bl_path_add_rect_i)
	ZEND_FE(bl_path_add_reversed_path, arginfo_bl_path_add_reversed_path)
	ZEND_FE(bl_path_add_reversed_transformed_path, arginfo_bl_path_add_reversed_transformed_path)
	ZEND_FE(bl_path_add_stroked_path, arginfo_bl_path_add_stroked_path)
	ZEND_FE(bl_path_add_transformed_path, arginfo_bl_path_add_transformed_path)
	ZEND_FE(bl_path_add_translated_path, arginfo_bl_path_add_translated_path)
	ZEND_FE(bl_path_add_vertex_outline_of_path, arginfo_bl_path_add_vertex_outline_of_path)
	ZEND_FE(bl_path_arc_quadrant_to, arginfo_bl_path_arc_quadrant_to)
	ZEND_FE(bl_path_arc_to, arginfo_bl_path_arc_to)
	ZEND_FE(bl_path_assign_deep, arginfo_bl_path_assign_deep)
	ZEND_FE(bl_path_assign_move, arginfo_bl_path_assign_move)
	ZEND_FE(bl_path_assign_weak, arginfo_bl_path_assign_weak)
	ZEND_FE(bl_path_clear, arginfo_bl_path_clear)
	ZEND_FE(bl_path_close, arginfo_bl_path_close)
	ZEND_FE(bl_path_conic_to, arginfo_bl_path_conic_to)
	ZEND_FE(bl_path_cubic_to, arginfo_bl_path_cubic_to)
	ZEND_FE(bl_path_destroy, arginfo_bl_path_destroy)
	ZEND_FE(bl_path_elliptic_arc_to, arginfo_bl_path_elliptic_arc_to)
	ZEND_FE(bl_path_equals, arginfo_bl_path_equals)
	ZEND_FE(bl_path_fit_to, arginfo_bl_path_fit_to)
	ZEND_FE(bl_path_get_byte_capacity, arginfo_bl_path_get_byte_capacity)
	ZEND_FE(bl_path_get_byte_size, arginfo_bl_path_get_byte_size)
	ZEND_FE(bl_path_get_closest_vertex, arginfo_bl_path_get_closest_vertex)
	ZEND_FE(bl_path_get_control_data_size, arginfo_bl_path_get_control_data_size)
	ZEND_FE(bl_path_get_info_flags, arginfo_bl_path_get_info_flags)
	ZEND_FE(bl_path_get_ink_bounding_box, arginfo_bl_path_get_ink_bounding_box)
	ZEND_FE(bl_path_get_last_vertex, arginfo_bl_path_get_last_vertex)
	ZEND_FE(bl_path_get_vertex_bounding_box, arginfo_bl_path_get_vertex_bounding_box)
	ZEND_FE(bl_path_get_vertex_count, arginfo_bl_path_get_vertex_count)
	ZEND_FE(bl_path_get_vertex_data_size, arginfo_bl_path_get_vertex_data_size)
	ZEND_FE(bl_path_hit_test, arginfo_bl_path_hit_test)
	ZEND_FE(bl_path_init, arginfo_bl_path_init)
	ZEND_FE(bl_path_init_move, arginfo_bl_path_init_move)
	ZEND_FE(bl_path_init_weak, arginfo_bl_path_init_weak)
	ZEND_FE(bl_path_join_path, arginfo_bl_path_join_path)
	ZEND_FE(bl_path_line_to, arginfo_bl_path_line_to)
	ZEND_FE(bl_path_move_to, arginfo_bl_path_move_to)
	ZEND_FE(bl_path_poly_to, arginfo_bl_path_poly_to)
	ZEND_FE(bl_path_quad_to, arginfo_bl_path_quad_to)
	ZEND_FE(bl_path_reserve_byte_size, arginfo_bl_path_reserve_byte_size)
	ZEND_FE(bl_path_reserve_byte_size_for_append, arginfo_bl_path_reserve_byte_size_for_append)
	ZEND_FE(bl_path_reset, arginfo_bl_path_reset)
	ZEND_FE(bl_path_set_vertex_at, arginfo_bl_path_set_vertex_at)
	ZEND_FE(bl_path_set_weight_at, arginfo_bl_path_set_weight_at)
	ZEND_FE(bl_path_shrink, arginfo_bl_path_shrink)
	ZEND_FE(bl_path_smooth_cubic_to, arginfo_bl_path_smooth_cubic_to)
	ZEND_FE(bl_path_smooth_quad_to, arginfo_bl_path_smooth_quad_to)
	ZEND_FE(bl_path_transform, arginfo_bl_path_transform)
	ZEND_FE(bl_path_translate, arginfo_bl_path_translate)
	ZEND_FE(bl_stroke_options_assign_move, arginfo_bl_stroke_options_assign_move)
	ZEND_FE(bl_stroke_options_assign_weak, arginfo_bl_stroke_options_assign_weak)
	ZEND_FE(bl_stroke_options_destroy, arginfo_bl_stroke_options_destroy)
	ZEND_FE(bl_stroke_options_equals, arginfo_bl_stroke_options_equals)
	ZEND_FE(bl_stroke_options_get_dash_count, arginfo_bl_stroke_options_get_dash_count)
	ZEND_FE(bl_stroke_options_get_dash_offset, arginfo_bl_stroke_options_get_dash_offset)
	ZEND_FE(bl_stroke_options_get_end_cap, arginfo_bl_stroke_options_get_end_cap)
	ZEND_FE(bl_stroke_options_get_join, arginfo_bl_stroke_options_get_join)
	ZEND_FE(bl_stroke_options_get_miter_limit, arginfo_bl_stroke_options_get_miter_limit)
	ZEND_FE(bl_stroke_options_get_start_cap, arginfo_bl_stroke_options_get_start_cap)
	ZEND_FE(bl_stroke_options_get_transform_order, arginfo_bl_stroke_options_get_transform_order)
	ZEND_FE(bl_stroke_options_get_width, arginfo_bl_stroke_options_get_width)
	ZEND_FE(bl_stroke_options_init, arginfo_bl_stroke_options_init)
	ZEND_FE(bl_stroke_options_init_move, arginfo_bl_stroke_options_init_move)
	ZEND_FE(bl_stroke_options_init_weak, arginfo_bl_stroke_options_init_weak)
	ZEND_FE(bl_stroke_options_reset, arginfo_bl_stroke_options_reset)
	ZEND_FE(bl_stroke_options_reset_dash_array, arginfo_bl_stroke_options_reset_dash_array)
	ZEND_FE(bl_stroke_options_set_dash_array_data, arginfo_bl_stroke_options_set_dash_array_data)
	ZEND_FE(bl_stroke_options_set_dash_array_object, arginfo_bl_stroke_options_set_dash_array_object)
	ZEND_FE(bl_stroke_options_set_dash_offset, arginfo_bl_stroke_options_set_dash_offset)
	ZEND_FE(bl_stroke_options_set_end_cap, arginfo_bl_stroke_options_set_end_cap)
	ZEND_FE(bl_stroke_options_set_join, arginfo_bl_stroke_options_set_join)
	ZEND_FE(bl_stroke_options_set_miter_limit, arginfo_bl_stroke_options_set_miter_limit)
	ZEND_FE(bl_stroke_options_set_start_cap, arginfo_bl_stroke_options_set_start_cap)
	ZEND_FE(bl_stroke_options_set_transform_order, arginfo_bl_stroke_options_set_transform_order)
	ZEND_FE(bl_stroke_options_set_width, arginfo_bl_stroke_options_set_width)
	ZEND_FE_END
};
