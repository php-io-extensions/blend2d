<?php

/** @generate-class-entries */

function bl_object_destroy(object $self): int {}

function bl_object_get_property_bool(object $self, string $name, int $name_size, ?bool &$value_out): int {}

function bl_object_get_property_double(object $self, string $name, int $name_size, ?float &$value_out): int {}

function bl_object_get_property_int32(object $self, string $name, int $name_size, ?int &$value_out): int {}

function bl_object_get_property_int64(object $self, string $name, int $name_size, ?int &$value_out): int {}

function bl_object_get_property_uint32(object $self, string $name, int $name_size, ?int &$value_out): int {}

function bl_object_get_property_uint64(object $self, string $name, int $name_size, ?int &$value_out): int {}

function bl_object_is_external(object $self): bool {}

function bl_object_reset(object $self): int {}

function bl_object_set_property_bool(object $self, string $name, int $name_size, bool $value): int {}

function bl_object_set_property_double(object $self, string $name, int $name_size, float $value): int {}

function bl_object_set_property_int32(object $self, string $name, int $name_size, int $value): int {}

function bl_object_set_property_int64(object $self, string $name, int $name_size, int $value): int {}

function bl_object_set_property_uint32(object $self, string $name, int $name_size, int $value): int {}

function bl_object_set_property_uint64(object $self, string $name, int $name_size, int $value): int {}

function bl_var_assign_bool(BLVarCore $self, bool $value): int {}

function bl_var_assign_double(BLVarCore $self, float $value): int {}

function bl_var_assign_int32(BLVarCore $self, int $value): int {}

function bl_var_assign_int64(BLVarCore $self, int $value): int {}

function bl_var_assign_move(BLVarCore $self, object $other): int {}

function bl_var_assign_null(BLVarCore $self): int {}

function bl_var_assign_rgba(BLVarCore $self, BLRgba $rgba): int {}

function bl_var_assign_rgba32(BLVarCore $self, int $rgba32): int {}

function bl_var_assign_rgba64(BLVarCore $self, int $rgba64): int {}

function bl_var_assign_uint32(BLVarCore $self, int $value): int {}

function bl_var_assign_uint64(BLVarCore $self, int $value): int {}

function bl_var_destroy(object $self): int {}

function bl_var_equals(object $a, object $b): bool {}

function bl_var_equals_bool(object $self, bool $value): bool {}

function bl_var_equals_double(object $self, float $value): bool {}

function bl_var_equals_int64(object $self, int $value): bool {}

function bl_var_equals_null(object $self): bool {}

function bl_var_equals_rgba(object $self, BLRgba $rgba): bool {}

function bl_var_equals_rgba32(object $self, int $rgba32): bool {}

function bl_var_equals_rgba64(object $self, int $rgba64): bool {}

function bl_var_equals_uint64(object $self, int $value): bool {}

function bl_var_get_type(object $self): int {}

function bl_var_init_bool(BLVarCore $self, bool $value): int {}

function bl_var_init_double(BLVarCore $self, float $value): int {}

function bl_var_init_int32(BLVarCore $self, int $value): int {}

function bl_var_init_int64(BLVarCore $self, int $value): int {}

function bl_var_init_move(BLVarCore $self, object $other): int {}

function bl_var_init_null(BLVarCore $self): int {}

function bl_var_init_rgba(BLVarCore $self, BLRgba $rgba): int {}

function bl_var_init_rgba32(BLVarCore $self, int $rgba32): int {}

function bl_var_init_rgba64(BLVarCore $self, int $rgba64): int {}

function bl_var_init_type(BLVarCore $self, int $type): int {}

function bl_var_init_uint32(BLVarCore $self, int $value): int {}

function bl_var_init_uint64(BLVarCore $self, int $value): int {}

function bl_var_reset(BLVarCore $self): int {}

function bl_var_strict_equals(object $a, object $b): bool {}

function bl_var_to_bool(object $self, ?bool &$out): int {}

function bl_var_to_double(object $self, ?float &$out): int {}

function bl_var_to_int32(object $self, ?int &$out): int {}

function bl_var_to_int64(object $self, ?int &$out): int {}

function bl_var_to_rgba(object $self, ?BLRgba &$out): int {}

function bl_var_to_rgba32(object $self, ?int &$out): int {}

function bl_var_to_rgba64(object $self, ?int &$out): int {}

function bl_var_to_uint32(object $self, ?int &$out): int {}

function bl_var_to_uint64(object $self, ?int &$out): int {}
