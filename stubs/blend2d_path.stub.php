<?php

/** @generate-class-entries */

function bl_path_add_box_d(BLPathCore $self, BLBox $box, int $dir): int {}

function bl_path_add_box_i(BLPathCore $self, BLBoxI $box, int $dir): int {}

function bl_path_add_path(BLPathCore $self, BLPathCore $other, ?BLRange $range): int {}

function bl_path_add_rect_d(BLPathCore $self, BLRect $rect, int $dir): int {}

function bl_path_add_rect_i(BLPathCore $self, BLRectI $rect, int $dir): int {}

function bl_path_add_reversed_path(BLPathCore $self, BLPathCore $other, ?BLRange $range, int $reverse_mode): int {}

function bl_path_add_stroked_path(BLPathCore $self, BLPathCore $other, ?BLRange $range, BLStrokeOptionsCore $options, ?BLApproximationOptions $approx): int {}

function bl_path_add_transformed_path(BLPathCore $self, BLPathCore $other, ?BLRange $range, BLMatrix2D $m): int {}

function bl_path_add_translated_path(BLPathCore $self, BLPathCore $other, ?BLRange $range, BLPoint $p): int {}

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

function bl_path_elliptic_arc_to(BLPathCore $self, float $rx, float $ry, float $xAxisRotation, bool $large_arc_flag, bool $sweep_flag, float $x1, float $y1): int {}

function bl_path_equals(BLPathCore $a, BLPathCore $b): bool {}

function bl_path_fit_to(BLPathCore $self, ?BLRange $range, BLRect $rect, int $fit_flags): int {}

function bl_path_get_bounding_box(BLPathCore $self, ?BLBox &$box_out): int {}

function bl_path_get_capacity(BLPathCore $self): int {}

function bl_path_get_closest_vertex(BLPathCore $self, BLPoint $p, float $max_distance, ?int &$index_out, ?float &$distance_out): int {}

function bl_path_get_control_box(BLPathCore $self, ?BLBox &$box_out): int {}

function bl_path_get_figure_range(BLPathCore $self, int $index, ?BLRange &$range_out): int {}

function bl_path_get_info_flags(BLPathCore $self, ?int &$flags_out): int {}

function bl_path_get_last_vertex(BLPathCore $self, ?BLPoint &$vtx_out): int {}

function bl_path_get_size(BLPathCore $self): int {}

function bl_path_hit_test(BLPathCore $self, BLPoint $p, int $fill_rule): int {}

function bl_path_init(BLPathCore $self): int {}

function bl_path_init_move(BLPathCore $self, BLPathCore $other): int {}

function bl_path_init_weak(BLPathCore $self, BLPathCore $other): int {}

function bl_path_line_to(BLPathCore $self, float $x1, float $y1): int {}

function bl_path_move_to(BLPathCore $self, float $x0, float $y0): int {}

function bl_path_poly_to(BLPathCore $self, array $poly, int $count): int {}

function bl_path_quad_to(BLPathCore $self, float $x1, float $y1, float $x2, float $y2): int {}

function bl_path_remove_range(BLPathCore $self, BLRange $range): int {}

function bl_path_reserve(BLPathCore $self, int $n): int {}

function bl_path_reset(BLPathCore $self): int {}

function bl_path_set_vertex_at(BLPathCore $self, int $index, int $cmd, float $x, float $y): int {}

function bl_path_shrink(BLPathCore $self): int {}

function bl_path_smooth_cubic_to(BLPathCore $self, float $x2, float $y2, float $x3, float $y3): int {}

function bl_path_smooth_quad_to(BLPathCore $self, float $x2, float $y2): int {}

function bl_path_transform(BLPathCore $self, ?BLRange $range, BLMatrix2D $m): int {}

function bl_path_translate(BLPathCore $self, ?BLRange $range, BLPoint $p): int {}

function bl_stroke_options_assign_move(BLStrokeOptionsCore $self, BLStrokeOptionsCore $other): int {}

function bl_stroke_options_assign_weak(BLStrokeOptionsCore $self, BLStrokeOptionsCore $other): int {}

function bl_stroke_options_destroy(BLStrokeOptionsCore $self): int {}

function bl_stroke_options_equals(BLStrokeOptionsCore $a, BLStrokeOptionsCore $b): bool {}

function bl_stroke_options_init(BLStrokeOptionsCore $self): int {}

function bl_stroke_options_init_move(BLStrokeOptionsCore $self, BLStrokeOptionsCore $other): int {}

function bl_stroke_options_init_weak(BLStrokeOptionsCore $self, BLStrokeOptionsCore $other): int {}

function bl_stroke_options_reset(BLStrokeOptionsCore $self): int {}
