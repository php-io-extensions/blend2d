<?php

/** @generate-class-entries */

function bl_path_add_box_d(BLPathCore $self, BLBox $box, int $dir): int {}

function bl_path_add_box_i(BLPathCore $self, BLBoxI $box, int $dir): int {}

function bl_path_add_path(BLPathCore $self, BLPathCore $other): int {}

function bl_path_add_rect_d(BLPathCore $self, BLRect $rect, int $dir): int {}

function bl_path_add_rect_i(BLPathCore $self, BLRectI $rect, int $dir): int {}

function bl_path_add_reversed_path(BLPathCore $self, BLPathCore $other): int {}

function bl_path_add_reversed_transformed_path(BLPathCore $self, BLPathCore $other, BLMatrix2D $transform): int {}

function bl_path_add_stroked_path(BLPathCore $self, BLPathCore $other, BLStrokeOptionsCore $options, ?BLApproximationOptions $approx): int {}

function bl_path_add_transformed_path(BLPathCore $self, BLPathCore $other, BLMatrix2D $transform): int {}

function bl_path_add_translated_path(BLPathCore $self, BLPathCore $other, BLPoint $p): int {}

function bl_path_add_vertex_outline_of_path(BLPathCore $self, BLPathCore $other): int {}

function bl_path_arc_quadrant_to(BLPathCore $self, float $x1, float $y1, float $x2, float $y2): int {}

function bl_path_arc_to(BLPathCore $self, float $x, float $y, float $rx, float $ry, float $start, float $sweep, bool $force_move_to): int {}

function bl_path_assign_deep(BLPathCore $self, BLPathCore $other): int {}

function bl_path_assign_move(BLPathCore $self, BLPathCore $other): int {}

function bl_path_assign_weak(BLPathCore $self, BLPathCore $other): int {}

function bl_path_clear(BLPathCore $self): int {}

function bl_path_close(BLPathCore $self): int {}

function bl_path_conic_to(BLPathCore $self, float $x1, float $y1, float $x2, float $y2, float $w): int {}

function bl_path_cubic_to(BLPathCore $self, float $x1, float $y1, float $x2, float $y2, float $x3, float $y3): int {}

function bl_path_destroy(BLPathCore $self): int {}

function bl_path_elliptic_arc_to(BLPathCore $self, float $rx, float $ry, float $x_axis_rotation, bool $large_arc_flag, bool $sweep_flag, float $x1, float $y1): int {}

function bl_path_equals(BLPathCore $a, BLPathCore $b): bool {}

function bl_path_fit_to(BLPathCore $self, BLRect $rect, int $fit_flags): int {}

function bl_path_get_byte_capacity(BLPathCore $self): int {}

function bl_path_get_byte_size(BLPathCore $self): int {}

function bl_path_get_closest_vertex(BLPathCore $self, BLPoint $p, float $max_distance, ?int &$index_out, ?float &$distance_out): int {}

function bl_path_get_control_data_size(BLPathCore $self): int {}

function bl_path_get_info_flags(BLPathCore $self, ?int &$flags_out): int {}

function bl_path_get_ink_bounding_box(BLPathCore $self, ?BLBox &$box_out): int {}

function bl_path_get_last_vertex(BLPathCore $self, ?BLPoint &$vtgx_out): int {}

function bl_path_get_vertex_bounding_box(BLPathCore $self, ?BLBox &$box_out): int {}

function bl_path_get_vertex_count(BLPathCore $self): int {}

function bl_path_get_vertex_data_size(BLPathCore $self): int {}

function bl_path_hit_test(BLPathCore $self, BLPoint $p, int $fill_rule): int {}

function bl_path_init(BLPathCore $self): int {}

function bl_path_init_move(BLPathCore $self, BLPathCore $other): int {}

function bl_path_init_weak(BLPathCore $self, BLPathCore $other): int {}

function bl_path_join_path(BLPathCore $self, BLPathCore $other): int {}

function bl_path_line_to(BLPathCore $self, float $x1, float $y1): int {}

function bl_path_move_to(BLPathCore $self, float $x0, float $y0): int {}

function bl_path_poly_to(BLPathCore $self, array $poly, int $count): int {}

function bl_path_quad_to(BLPathCore $self, float $x1, float $y1, float $x2, float $y2): int {}

function bl_path_reserve_byte_size(BLPathCore $self, int $byte_size): int {}

function bl_path_reserve_byte_size_for_append(BLPathCore $self, int $append_byte_size): int {}

function bl_path_reset(BLPathCore $self): int {}

function bl_path_set_vertex_at(BLPathCore $self, int $vertex_index, float $x, float $y): int {}

function bl_path_set_weight_at(BLPathCore $self, int $control_index, float $w): int {}

function bl_path_shrink(BLPathCore $self): int {}

function bl_path_smooth_cubic_to(BLPathCore $self, float $x2, float $y2, float $x3, float $y3): int {}

function bl_path_smooth_quad_to(BLPathCore $self, float $x2, float $y2): int {}

function bl_path_transform(BLPathCore $self, BLMatrix2D $m): int {}

function bl_path_translate(BLPathCore $self, BLPoint $p): int {}

function bl_stroke_options_assign_move(BLStrokeOptionsCore $self, BLStrokeOptionsCore $other): int {}

function bl_stroke_options_assign_weak(BLStrokeOptionsCore $self, BLStrokeOptionsCore $other): int {}

function bl_stroke_options_destroy(BLStrokeOptionsCore $self): int {}

function bl_stroke_options_equals(BLStrokeOptionsCore $a, BLStrokeOptionsCore $b): bool {}

function bl_stroke_options_get_dash_count(BLStrokeOptionsCore $self): int {}

function bl_stroke_options_get_dash_offset(BLStrokeOptionsCore $self): float {}

function bl_stroke_options_get_end_cap(BLStrokeOptionsCore $self): int {}

function bl_stroke_options_get_join(BLStrokeOptionsCore $self): int {}

function bl_stroke_options_get_miter_limit(BLStrokeOptionsCore $self): float {}

function bl_stroke_options_get_start_cap(BLStrokeOptionsCore $self): int {}

function bl_stroke_options_get_transform_order(BLStrokeOptionsCore $self): int {}

function bl_stroke_options_get_width(BLStrokeOptionsCore $self): float {}

function bl_stroke_options_init(BLStrokeOptionsCore $self): int {}

function bl_stroke_options_init_move(BLStrokeOptionsCore $self, BLStrokeOptionsCore $other): int {}

function bl_stroke_options_init_weak(BLStrokeOptionsCore $self, BLStrokeOptionsCore $other): int {}

function bl_stroke_options_reset(BLStrokeOptionsCore $self): int {}

function bl_stroke_options_reset_dash_array(BLStrokeOptionsCore $self): int {}

function bl_stroke_options_set_dash_array_data(BLStrokeOptionsCore $self, array $data, int $size): int {}

function bl_stroke_options_set_dash_array_object(BLStrokeOptionsCore $self, BLArrayCore $array): int {}

function bl_stroke_options_set_dash_offset(BLStrokeOptionsCore $self, float $dash_offset): int {}

function bl_stroke_options_set_end_cap(BLStrokeOptionsCore $self, int $end_cap): int {}

function bl_stroke_options_set_join(BLStrokeOptionsCore $self, int $join): int {}

function bl_stroke_options_set_miter_limit(BLStrokeOptionsCore $self, float $miter_limit): int {}

function bl_stroke_options_set_start_cap(BLStrokeOptionsCore $self, int $start_cap): int {}

function bl_stroke_options_set_transform_order(BLStrokeOptionsCore $self, int $order): int {}

function bl_stroke_options_set_width(BLStrokeOptionsCore $self, float $width): int {}
