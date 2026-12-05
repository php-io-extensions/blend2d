<?php

/** @generate-class-entries */

function bl_format_info_query(?BLFormatInfo &$self, int $format): int {}

function bl_format_info_sanitize(?BLFormatInfo &$self): int {}

function bl_matrix2d_get_type(BLMatrix2D $self): int {}

function bl_matrix2d_invert(?BLMatrix2D &$dst, BLMatrix2D $src): int {}

function bl_matrix2d_set_identity(?BLMatrix2D &$self): int {}

function bl_matrix2d_set_rotation(?BLMatrix2D &$self, float $angle, float $cx, float $cy): int {}

function bl_matrix2d_set_scaling(?BLMatrix2D &$self, float $x, float $y): int {}

function bl_matrix2d_set_skewing(?BLMatrix2D &$self, float $x, float $y): int {}

function bl_matrix2d_set_translation(?BLMatrix2D &$self, float $x, float $y): int {}

function bl_pixel_converter_destroy(BLPixelConverterCore $self): int {}

function bl_pixel_converter_init(BLPixelConverterCore $self): int {}

function bl_pixel_converter_reset(BLPixelConverterCore $self): int {}

function bl_random_next_double(?BLRandom &$self): float {}

function bl_random_next_uint32(?BLRandom &$self): int {}

function bl_random_next_uint64(?BLRandom &$self): int {}

function bl_random_reset(?BLRandom &$self, int $seed): int {}

function bl_result_as_string(int $result): string {}

function bl_result_from_posix_error(int $e): int {}

function bl_runtime_assertion_failure(string $file, int $line, string $msg): void {}

function bl_runtime_cleanup(int $cleanup_flags): int {}

function bl_runtime_init(): int {}

function bl_runtime_message_out(string $msg): int {}

function bl_runtime_scope_begin(BLRuntimeScopeCore $self): int {}

function bl_runtime_scope_end(BLRuntimeScopeCore $self): int {}

function bl_runtime_scope_is_active(BLRuntimeScopeCore $self): bool {}

function bl_runtime_shutdown(): int {}
