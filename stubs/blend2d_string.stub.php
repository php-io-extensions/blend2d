<?php

/** @generate-class-entries */

function bl_string_append_char(BLStringCore $self, int $c, int $count): int {}

function bl_string_append_cstr(BLStringCore $self, string $cstr): int {}

function bl_string_append_data(BLStringCore $self, string $data, int $data_size): int {}

function bl_string_append_string(BLStringCore $self, BLStringCore $other): int {}

function bl_string_append_uninitialized(BLStringCore $self, int $data_size, ?int &$data_out): int {}

function bl_string_assign_char(BLStringCore $self, int $c, int $count): int {}

function bl_string_assign_cstr(BLStringCore $self, string $cstr): int {}

function bl_string_assign_data(BLStringCore $self, string $data, int $data_size): int {}

function bl_string_assign_move(BLStringCore $self, BLStringCore $other): int {}

function bl_string_assign_uninitialized(BLStringCore $self, int $data_size, ?int &$data_out): int {}

function bl_string_assign_weak(BLStringCore $self, BLStringCore $other): int {}

function bl_string_clear(BLStringCore $self): int {}

function bl_string_compare(BLStringCore $a, BLStringCore $b): int {}

function bl_string_compare_cstr(BLStringCore $self, string $cstr): int {}

function bl_string_compare_data(BLStringCore $self, string $data, int $data_size): int {}

function bl_string_destroy(BLStringCore $self): int {}

function bl_string_equals(BLStringCore $a, BLStringCore $b): bool {}

function bl_string_equals_cstr(BLStringCore $self, string $cstr): bool {}

function bl_string_equals_data(BLStringCore $self, string $data, int $data_size): bool {}

function bl_string_get_capacity(BLStringCore $self): int {}

function bl_string_get_size(BLStringCore $self): int {}

function bl_string_init(BLStringCore $self): int {}

function bl_string_init_move(BLStringCore $self, BLStringCore $other): int {}

function bl_string_init_weak(BLStringCore $self, BLStringCore $other): int {}

function bl_string_init_with_cstr(BLStringCore $self, string $cstr): int {}

function bl_string_init_with_data(BLStringCore $self, string $data, int $data_size): int {}

function bl_string_init_with_spans(BLStringCore $self, array $spans, int $count): int {}

function bl_string_insert_char(BLStringCore $self, int $index, int $c, int $count): int {}

function bl_string_insert_cstr(BLStringCore $self, int $index, string $cstr): int {}

function bl_string_insert_data(BLStringCore $self, int $index, string $data, int $data_size): int {}

function bl_string_insert_string(BLStringCore $self, int $index, BLStringCore $other): int {}

function bl_string_insert_uninitialized(BLStringCore $self, int $index, int $data_size, ?int &$data_out): int {}

function bl_string_make_mutable(BLStringCore $self, ?int &$data_out): int {}

function bl_string_remove_index(BLStringCore $self, int $index): int {}

function bl_string_remove_range(BLStringCore $self, int $start, int $end): int {}

function bl_string_reserve(BLStringCore $self, int $capacity): int {}

function bl_string_reset(BLStringCore $self): int {}

function bl_string_resize(BLStringCore $self, int $new_size, int $fill): int {}

function bl_string_shrink(BLStringCore $self): int {}

function bl_string_truncate(BLStringCore $self, int $truncate_size): int {}
