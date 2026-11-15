<?php

/** @generate-class-entries */

function bl_string_apply_op_char(BLStringCore $self, int $op, int $c, int $n): int {}

function bl_string_apply_op_data(BLStringCore $self, int $op, string $str, int $n): int {}

function bl_string_apply_op_string(BLStringCore $self, int $op, BLStringCore $other): int {}

function bl_string_assign_data(BLStringCore $self, string $str, int $n): int {}

function bl_string_assign_deep(BLStringCore $self, BLStringCore $other): int {}

function bl_string_assign_move(BLStringCore $self, BLStringCore $other): int {}

function bl_string_assign_weak(BLStringCore $self, BLStringCore $other): int {}

function bl_string_clear(BLStringCore $self): int {}

function bl_string_compare(BLStringCore $a, BLStringCore $b): int {}

function bl_string_compare_data(BLStringCore $self, string $str, int $n): int {}

function bl_string_destroy(BLStringCore $self): int {}

function bl_string_equals(BLStringCore $a, BLStringCore $b): bool {}

function bl_string_equals_data(BLStringCore $self, string $str, int $n): bool {}

function bl_string_get_capacity(BLStringCore $self): int {}

function bl_string_get_size(BLStringCore $self): int {}

function bl_string_init(BLStringCore $self): int {}

function bl_string_init_move(BLStringCore $self, BLStringCore $other): int {}

function bl_string_init_weak(BLStringCore $self, BLStringCore $other): int {}

function bl_string_init_with_data(BLStringCore $self, string $str, int $size): int {}

function bl_string_insert_char(BLStringCore $self, int $index, int $c, int $n): int {}

function bl_string_insert_data(BLStringCore $self, int $index, string $str, int $n): int {}

function bl_string_insert_string(BLStringCore $self, int $index, BLStringCore $other): int {}

function bl_string_remove_index(BLStringCore $self, int $index): int {}

function bl_string_remove_range(BLStringCore $self, int $r_start, int $r_end): int {}

function bl_string_reserve(BLStringCore $self, int $n): int {}

function bl_string_reset(BLStringCore $self): int {}

function bl_string_resize(BLStringCore $self, int $n, int $fill): int {}

function bl_string_shrink(BLStringCore $self): int {}
