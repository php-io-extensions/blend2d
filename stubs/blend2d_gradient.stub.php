<?php

/** @generate-class-entries */

function bl_gradient_add_stop_rgba32(BLGradientCore $self, float $offset, int $argb32): int {}

function bl_gradient_add_stop_rgba64(BLGradientCore $self, float $offset, int $argb64): int {}

function bl_gradient_assign_move(BLGradientCore $self, BLGradientCore $other): int {}

function bl_gradient_assign_stops(BLGradientCore $self, array $stops, int $n): int {}

function bl_gradient_assign_weak(BLGradientCore $self, BLGradientCore $other): int {}

function bl_gradient_destroy(BLGradientCore $self): int {}

function bl_gradient_equals(BLGradientCore $a, BLGradientCore $b): bool {}

function bl_gradient_get_capacity(BLGradientCore $self): int {}

function bl_gradient_get_extend_mode(BLGradientCore $self): int {}

function bl_gradient_get_size(BLGradientCore $self): int {}

function bl_gradient_get_transform(BLGradientCore $self, ?BLMatrix2D &$transform_out): int {}

function bl_gradient_get_transform_type(BLGradientCore $self): int {}

function bl_gradient_get_type(BLGradientCore $self): int {}

function bl_gradient_get_value(BLGradientCore $self, int $index): float {}

function bl_gradient_index_of_stop(BLGradientCore $self, float $offset): int {}

function bl_gradient_init(BLGradientCore $self): int {}

function bl_gradient_init_move(BLGradientCore $self, BLGradientCore $other): int {}

function bl_gradient_init_weak(BLGradientCore $self, BLGradientCore $other): int {}

function bl_gradient_remove_stop(BLGradientCore $self, int $index): int {}

function bl_gradient_remove_stop_by_offset(BLGradientCore $self, float $offset, int $policy): int {}

function bl_gradient_remove_stops_by_index(BLGradientCore $self, int $r_start, int $r_end): int {}

function bl_gradient_remove_stops_by_offset(BLGradientCore $self, float $offset_min, float $offset_max): int {}

function bl_gradient_replace_stop_rgba32(BLGradientCore $self, int $index, float $offset, int $rgba32): int {}

function bl_gradient_replace_stop_rgba64(BLGradientCore $self, int $index, float $offset, int $rgba64): int {}

function bl_gradient_reserve(BLGradientCore $self, int $n): int {}

function bl_gradient_reset(BLGradientCore $self): int {}

function bl_gradient_reset_stops(BLGradientCore $self): int {}

function bl_gradient_reset_transform(BLGradientCore $self): int {}

function bl_gradient_set_extend_mode(BLGradientCore $self, int $extend_mode): int {}

function bl_gradient_set_transform(BLGradientCore $self, BLMatrix2D $transform): int {}

function bl_gradient_set_type(BLGradientCore $self, int $type): int {}

function bl_gradient_set_value(BLGradientCore $self, int $index, float $value): int {}

function bl_gradient_shrink(BLGradientCore $self): int {}
