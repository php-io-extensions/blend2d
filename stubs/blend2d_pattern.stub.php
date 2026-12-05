<?php

/** @generate-class-entries */

function bl_pattern_assign_deep(BLPatternCore $self, BLPatternCore $other): int {}

function bl_pattern_assign_move(BLPatternCore $self, BLPatternCore $other): int {}

function bl_pattern_assign_weak(BLPatternCore $self, BLPatternCore $other): int {}

function bl_pattern_create(BLPatternCore $self, ?BLImageCore $image, ?BLRectI $area, int $extend_mode, ?BLMatrix2D $transform): int {}

function bl_pattern_destroy(BLPatternCore $self): int {}

function bl_pattern_equals(BLPatternCore $a, BLPatternCore $b): bool {}

function bl_pattern_get_area(BLPatternCore $self, ?BLRectI &$area_out): int {}

function bl_pattern_get_extend_mode(BLPatternCore $self): int {}

function bl_pattern_get_image(BLPatternCore $self, BLImageCore $image): int {}

function bl_pattern_get_transform(BLPatternCore $self, ?BLMatrix2D &$transform_out): int {}

function bl_pattern_get_transform_type(BLPatternCore $self): int {}

function bl_pattern_init(BLPatternCore $self): int {}

function bl_pattern_init_as(BLPatternCore $self, ?BLImageCore $image, ?BLRectI $area, int $extend_mode, ?BLMatrix2D $transform): int {}

function bl_pattern_init_move(BLPatternCore $self, BLPatternCore $other): int {}

function bl_pattern_init_weak(BLPatternCore $self, BLPatternCore $other): int {}

function bl_pattern_reset(BLPatternCore $self): int {}

function bl_pattern_reset_area(BLPatternCore $self): int {}

function bl_pattern_reset_image(BLPatternCore $self): int {}

function bl_pattern_reset_transform(BLPatternCore $self): int {}

function bl_pattern_set_area(BLPatternCore $self, BLRectI $area): int {}

function bl_pattern_set_extend_mode(BLPatternCore $self, int $extend_mode): int {}

function bl_pattern_set_image(BLPatternCore $self, ?BLImageCore $image, ?BLRectI $area): int {}

function bl_pattern_set_transform(BLPatternCore $self, BLMatrix2D $transform): int {}
