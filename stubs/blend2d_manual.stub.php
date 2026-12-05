<?php

/** @generate-class-entries */

/*
 * The functions tools/generate.php does not write (tools/bindings.php 'manual'), each written by
 * hand in src/manual_*.c. Rules: docs/superpowers/specs/2026-11-14-blend2d-design.md.
 */

/* ------------------------------------------------------------------------------------------------
 * BLArrayCore items (rule 10): bytes for arrays of scalars and structs, core objects for arrays of
 * objects. Sizes and indexes count items.
 * --------------------------------------------------------------------------------------------- */

/** $fill: one item, or null for zeroed (scalar) / default (object) items. */
function bl_array_resize(BLArrayCore $self, int $n, string|object|null $fill): int {}

/** $data: n items' bytes, or a list of n objects. */
function bl_array_assign_data(BLArrayCore $self, string|array $data, int $n): int {}

function bl_array_append_item(BLArrayCore $self, string|object $item): int {}

function bl_array_append_data(BLArrayCore $self, string|array $data, int $n): int {}

function bl_array_insert_item(BLArrayCore $self, int $index, string|object $item): int {}

function bl_array_insert_data(BLArrayCore $self, int $index, string|array $data, int $n): int {}

function bl_array_replace_item(BLArrayCore $self, int $index, string|object $item): int {}

function bl_array_replace_data(BLArrayCore $self, int $r_start, int $r_end, string|array $data, int $n): int {}

/** The items' address, as C returns it. With $copy: the items as bytes, or a list of objects (each a weak copy, of the class its object type names). */
function bl_array_get_data(BLArrayCore $self, bool $copy = false): string|array|int {}

/**
 * Rule 11: the array's items live in $data, which the binding keeps alive until Blend2D releases
 * them. $data must hold $capacity items.
 */
function bl_array_assign_external_data(BLArrayCore $self, ?string &$data, int $size, int $capacity, int $data_access_flags): int {}

/* ------------------------------------------------------------------------------------------------
 * Copies of Blend2D's own storage (rule 8)
 * --------------------------------------------------------------------------------------------- */

/** @return list<BLPoint> */
function bl_path_get_vertex_data(BLPathCore $self): array {}

/** Reverse control bytes: one command byte per segment, CONIC extra weight bytes. */
function bl_path_get_control_data_rev(BLPathCore $self): string {}

/** The string's address, as C returns it. With $copy: a copy of its bytes. */
function bl_string_get_data(BLStringCore $self, bool $copy = false): string|int {}

/** @return list<BLGradientStop> */
function bl_gradient_get_stops(BLGradientCore $self): array {}

/** Its glyph_data and placement_data are addresses into the glyph buffer. */
function bl_glyph_buffer_get_glyph_run(BLGlyphBufferCore $self): BLGlyphRun {}

/** @return list<BLGlyphInfo>|null */
function bl_glyph_buffer_get_info_data(BLGlyphBufferCore $self): ?array {}

/** @return list<BLGlyphPlacement>|null */
function bl_glyph_buffer_get_placement_data(BLGlyphBufferCore $self): ?array {}

/** @return list<int>|null */
function bl_glyph_buffer_get_content(BLGlyphBufferCore $self): ?array {}

/** @return list<int> the words (BLBitWord) */
function bl_bit_array_get_data(BLBitArrayCore $self): array {}

/** A weak copy of the target image, or null without one. */
function bl_context_get_target_image(BLContextCore $self): ?BLImageCore {}

/* ------------------------------------------------------------------------------------------------
 * Writable pointers (rule 9): addresses, valid until the object next changes.
 * --------------------------------------------------------------------------------------------- */

function bl_array_make_mutable(BLArrayCore $self, ?int &$data_out): int {}

function bl_array_append_uninitialized(BLArrayCore $self, int $n, ?int &$data_out): int {}

function bl_array_assign_uninitialized(BLArrayCore $self, int $n, ?int &$data_out): int {}

function bl_array_insert_uninitialized(BLArrayCore $self, int $index, int $n, ?int &$data_out): int {}

/** @return list<float> */
function bl_stroke_options_get_dash_array(BLStrokeOptionsCore $self): array {}

function bl_directory_iterator_next(BLDirectoryIteratorCore $self, ?string &$name_out, ?BLFileInfo &$info_out): int {}

function bl_path_add_uninitialized(BLPathCore $self, int $append_vertex_count, int $append_control_data_size, ?int &$vertex_data_out, ?int &$control_data_rev_out): int {}

function bl_path_init_uninitialized(BLPathCore $self, int $vertex_count, int $control_data_size, ?int &$vertex_data_out, ?int &$control_data_rev_out): int {}

/* ------------------------------------------------------------------------------------------------
 * The extension's own helper: not a Blend2D call.
 * --------------------------------------------------------------------------------------------- */

/**
 * Appends segments held in memory to $self, as the same bl_path_move_to, _line_to, _quad_to,
 * _cubic_to and _close calls would. $kinds is the address of $segments bytes, one a segment, the
 * SVG letters M L Q C Z; $numbers the address of their $count 64-bit floats in machine order (two
 * for M and L, four for Q, six for C, none for Z). Writes through bl_path_add_uninitialized:
 * vertices forward, one reverse command byte a segment (CLOSE has no vertex). The addresses are
 * trusted. A kind that is none of the five, or a $count the kinds do not take exactly, throws a
 * ValueError and leaves the path as it was. No segments is no change.
 */
function blphp_path_append_segments(BLPathCore $self, int $kinds, int $segments, int $numbers, int $count): int {}

/* ------------------------------------------------------------------------------------------------
 * Borrowed memory (rule 11)
 * --------------------------------------------------------------------------------------------- */

/**
 * The image's pixels live in $pixel_data, which Blend2D reads and writes in place and the binding
 * keeps alive until Blend2D releases them. $pixel_data must hold h rows of |stride| bytes (the
 * last row w pixels). With a negative stride, row 0 is the string's last row. An int is a trusted
 * address Blend2D works in: the caller keeps that memory valid; nothing is held or released.
 */
function bl_image_init_as_from_data(BLImageCore $self, int $w, int $h, int $format, string|int|null &$pixel_data, int $stride, int $access_flags): int {}

/** As bl_image_init_as_from_data, on an initialised image. */
function bl_image_create_from_data(BLImageCore $self, int $w, int $h, int $format, string|int|null &$pixel_data, int $stride, int $access_flags): int {}

/** The font data reads $data, which the binding keeps alive until Blend2D releases it. */
function bl_font_data_create_from_data(BLFontDataCore $self, string $data, int $data_size): int {}

/* ------------------------------------------------------------------------------------------------
 * Callbacks into PHP (rule 12)
 * --------------------------------------------------------------------------------------------- */

/**
 * $sink(BLPathCore $path, BLGlyphOutlineSinkInfo $info): int, called on this thread for each
 * glyph; its int is the BLResult. Null appends the outlines to $out without a callback.
 */
function bl_font_get_glyph_outlines(BLFontCore $self, int $glyph_id, ?BLMatrix2D $user_transform, BLPathCore $out, ?callable $sink): int {}

function bl_font_get_glyph_run_outlines(BLFontCore $self, BLGlyphRun $glyph_run, ?BLMatrix2D $user_transform, BLPathCore $out, ?callable $sink): int {}

/** $sink(BLPathCore $a, BLPathCore $b, BLPathCore $c, BLPathRegion $input_region): int */
function bl_path_stroke_to_sink(BLPathCore $self, BLStrokeOptionsCore $stroke_options, ?BLApproximationOptions $approximation_options, BLPathCore $a, BLPathCore $b, BLPathCore $c, callable $sink): int {}

/* ------------------------------------------------------------------------------------------------
 * void * typed by another argument (rules 13, 14)
 * --------------------------------------------------------------------------------------------- */

/** $info_out: BLRuntimeBuildInfo, BLRuntimeSystemInfo or BLRuntimeResourceInfo, as $info_type names. */
function bl_runtime_query_info(int $info_type, ?object &$info_out): int {}

/** Reads at most $n bytes into $buffer (a new string of the bytes read). */
function bl_file_read(BLFileCore $self, ?string &$buffer, int $n, ?int &$bytes_read_out): int {}

/** Writes $dst_data in place; both buffers must hold h rows (rule 14). Either side may be a trusted address (an int), read or written in C where it is. */
function bl_pixel_converter_convert(BLPixelConverterCore $self, string|int|null &$dst_data, int $dst_stride, string|int $src_data, int $src_stride, int $w, int $h, ?BLPixelConverterOptions $options): int {}

function bl_pixel_converter_create(BLPixelConverterCore $self, BLFormatInfo $dst_info, BLFormatInfo $src_info, int $create_flags): int {}

function bl_pixel_converter_init_weak(BLPixelConverterCore $self, BLPixelConverterCore $other): int {}

function bl_pixel_converter_assign(BLPixelConverterCore $self, BLPixelConverterCore $other): int {}

/* ------------------------------------------------------------------------------------------------
 * Geometry typed by BLGeometryType: BLBoxI, BLBox, BLRectI, BLRect, BLCircle, BLEllipse,
 * BLRoundRect, BLArc (arc, chord, pie), BLLine, BLTriangle; a list of BLPointI / BLPoint
 * (polylines, polygons) or of BLBoxI / BLBox / BLRectI / BLRect (array views); a BLPathCore.
 * --------------------------------------------------------------------------------------------- */

function bl_context_fill_geometry(BLContextCore $self, int $type, object|array|null $data): int {}

function bl_context_fill_geometry_rgba32(BLContextCore $self, int $type, object|array|null $data, int $rgba32): int {}

function bl_context_fill_geometry_rgba64(BLContextCore $self, int $type, object|array|null $data, int $rgba64): int {}

function bl_context_fill_geometry_ext(BLContextCore $self, int $type, object|array|null $data, object $style): int {}

function bl_context_stroke_geometry(BLContextCore $self, int $type, object|array|null $data): int {}

function bl_context_stroke_geometry_rgba32(BLContextCore $self, int $type, object|array|null $data, int $rgba32): int {}

function bl_context_stroke_geometry_rgba64(BLContextCore $self, int $type, object|array|null $data, int $rgba64): int {}

function bl_context_stroke_geometry_ext(BLContextCore $self, int $type, object|array|null $data, object $style): int {}

function bl_path_add_geometry(BLPathCore $self, int $geometry_type, object|array|null $geometry_data, ?BLMatrix2D $m, int $dir): int {}

/* ------------------------------------------------------------------------------------------------
 * Transform ops: $op_data is null (RESET), a BLMatrix2D (ASSIGN, TRANSFORM, POST_TRANSFORM), or a
 * list of floats: [x, y] (TRANSLATE, SCALE, SKEW and their POST_), [angle] (ROTATE, POST_ROTATE),
 * [angle, x, y] (ROTATE_PT, POST_ROTATE_PT).
 * --------------------------------------------------------------------------------------------- */

function bl_matrix2d_apply_op(?BLMatrix2D &$self, int $op_type, BLMatrix2D|array|null $op_data): int {}

function bl_context_apply_transform_op(BLContextCore $self, int $op_type, BLMatrix2D|array|null $op_data): int {}

function bl_gradient_apply_transform_op(BLGradientCore $self, int $op_type, BLMatrix2D|array|null $op_data): int {}

function bl_pattern_apply_transform_op(BLPatternCore $self, int $op_type, BLMatrix2D|array|null $op_data): int {}

/* ------------------------------------------------------------------------------------------------
 * Gradients: $values is the gradient type's values struct, or null for zeros.
 * --------------------------------------------------------------------------------------------- */

function bl_gradient_init_as(BLGradientCore $self, int $type, BLLinearGradientValues|BLRadialGradientValues|BLConicGradientValues|null $values, int $extend_mode, array $stops, int $n, ?BLMatrix2D $transform): int {}

function bl_gradient_create(BLGradientCore $self, int $type, BLLinearGradientValues|BLRadialGradientValues|BLConicGradientValues|null $values, int $extend_mode, array $stops, int $n, ?BLMatrix2D $transform): int {}

/** @param array $values floats */
function bl_gradient_set_values(BLGradientCore $self, int $index, array $values, int $n): int {}

/* ------------------------------------------------------------------------------------------------
 * Glyphs and points read with a stride or written to a list
 * --------------------------------------------------------------------------------------------- */

/** $glyph_data: bytes holding $size glyph ids of $glyph_id_size bytes, $glyph_id_advance bytes apart. */
function bl_glyph_buffer_set_glyphs_from_struct(BLGlyphBufferCore $self, string $glyph_data, int $size, int $glyph_id_size, int $glyph_id_advance): int {}

/** $text_data: $size code units of $encoding in this CPU's byte order; -1 up to the first 0 unit. */
function bl_glyph_buffer_set_text(BLGlyphBufferCore $self, string $text_data, int $size, int $encoding): int {}

/** $dst: assigned the $count mapped points. */
function bl_matrix2d_map_point_d_array(BLMatrix2D $self, ?array &$dst, array $src, int $count): int {}

/** $glyph_data: bytes holding $count 32-bit glyph ids, $glyph_advance bytes apart; $out: a list of $count BLBoxI. */
function bl_font_get_glyph_bounds(BLFontCore $self, string $glyph_data, int $glyph_advance, ?array &$out, int $count): int {}

/** As bl_font_get_glyph_bounds; $out: a list of $count BLGlyphPlacement. */
function bl_font_get_glyph_advances(BLFontCore $self, string $glyph_data, int $glyph_advance, ?array &$out, int $count): int {}

/* ------------------------------------------------------------------------------------------------
 * Objects written through a BLUnknown self (rule 3): a BLVarCore, or an object of the source's class.
 * --------------------------------------------------------------------------------------------- */

function bl_var_init_weak(BLVarCore $self, object $other): int {}

function bl_var_assign_weak(BLVarCore $self, object $other): int {}

function bl_object_init_weak(object $self, object $other): int {}

function bl_object_assign_weak(object $self, object $other): int {}

function bl_object_init_move(object $self, object $other): int {}

function bl_object_assign_move(object $self, object $other): int {}

function bl_object_get_property(object $self, string $name, int $name_size, BLVarCore $value_out): int {}

function bl_object_set_property(object $self, string $name, int $name_size, object $value): int {}
