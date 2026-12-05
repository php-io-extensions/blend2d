<?php

/** @generate-class-entries */

function bl_array_append_f32(BLArrayCore $self, float $value): int {}

function bl_array_append_f64(BLArrayCore $self, float $value): int {}

function bl_array_append_u16(BLArrayCore $self, int $value): int {}

function bl_array_append_u32(BLArrayCore $self, int $value): int {}

function bl_array_append_u64(BLArrayCore $self, int $value): int {}

function bl_array_append_u8(BLArrayCore $self, int $value): int {}

function bl_array_assign_deep(BLArrayCore $self, BLArrayCore $other): int {}

function bl_array_assign_move(BLArrayCore $self, BLArrayCore $other): int {}

function bl_array_assign_weak(BLArrayCore $self, BLArrayCore $other): int {}

function bl_array_clear(BLArrayCore $self): int {}

function bl_array_destroy(BLArrayCore $self): int {}

function bl_array_equals(BLArrayCore $a, BLArrayCore $b): bool {}

function bl_array_get_capacity(BLArrayCore $self): int {}

function bl_array_get_item_size(BLArrayCore $self): int {}

function bl_array_get_size(BLArrayCore $self): int {}

function bl_array_init(BLArrayCore $self, int $array_type): int {}

function bl_array_init_move(BLArrayCore $self, BLArrayCore $other): int {}

function bl_array_init_weak(BLArrayCore $self, BLArrayCore $other): int {}

function bl_array_insert_f32(BLArrayCore $self, int $index, float $value): int {}

function bl_array_insert_f64(BLArrayCore $self, int $index, float $value): int {}

function bl_array_insert_u16(BLArrayCore $self, int $index, int $value): int {}

function bl_array_insert_u32(BLArrayCore $self, int $index, int $value): int {}

function bl_array_insert_u64(BLArrayCore $self, int $index, int $value): int {}

function bl_array_insert_u8(BLArrayCore $self, int $index, int $value): int {}

function bl_array_remove_index(BLArrayCore $self, int $index): int {}

function bl_array_remove_range(BLArrayCore $self, int $start, int $end): int {}

function bl_array_replace_f32(BLArrayCore $self, int $index, float $value): int {}

function bl_array_replace_f64(BLArrayCore $self, int $index, float $value): int {}

function bl_array_replace_u16(BLArrayCore $self, int $index, int $value): int {}

function bl_array_replace_u32(BLArrayCore $self, int $index, int $value): int {}

function bl_array_replace_u64(BLArrayCore $self, int $index, int $value): int {}

function bl_array_replace_u8(BLArrayCore $self, int $index, int $value): int {}

function bl_array_reserve(BLArrayCore $self, int $n): int {}

function bl_array_reserve_for_append(BLArrayCore $self, int $n): int {}

function bl_array_reset(BLArrayCore $self): int {}

function bl_array_shrink(BLArrayCore $self): int {}

function bl_array_truncate(BLArrayCore $self, int $truncated_size): int {}
