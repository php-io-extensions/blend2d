---
type: API
title: Bindings
description: 772 of the 780 functions Blend2D 0.21.3's C API has on Linux and macOS, under their C names; the classes and translations.
resource: stubs/
tags: [blend2d, api]
status: draft
generated: { by: claude-sonnet/5.5, at: 2026-11-30T14:00:00Z }
---

# Bindings

- Headers declare 783 `BL_API` functions; 780 exist off Windows: `bl_bit_array_combine` and `bl_bit_set_combine` sit inside `/* */` ("TODO: Future API", no implementation), `bl_result_from_win_error` is `#ifdef _WIN32`.
- Bound 772 = 702 generated (`src/gen_*.c`) + 70 hand-written (`src/manual_*.c`). Checked with `get_extension_funcs('blend2d')`.
- Beside them, one function that is not a Blend2D call: `blphp_path_append_segments`, the extension's own helper, in `src/manual_data.c` and the manual stub, outside `tools/bindings.php` (it names no `BL_API` function). It is AGENTS.md rule 1's one exception, approved by Angel 2026-11-30: Blend2D's C API has no call that takes mixed path segments (`bl_path_poly_to` is lines only; `bl_path_modify_op` hands out memory for C to write). It reads one kind byte a segment (`M L Q C Z`) and the segments' 64-bit floats at two trusted addresses, checks both before the path changes, and writes Blend2D's storage after one `bl_path_modify_op(APPEND_GROW)`: a command and a vertex a point, quad `QUAD, ON`, cubic `CUBIC, CUBIC, ON`, close `CLOSE` at (NaN, NaN). `tests/SegmentsTest.php` holds it to the path the Blend2D calls build.
- Not bound (8): `bl_runtime_message_fmt`/`_vfmt`, `bl_string_apply_op_format`/`_v` (variadic / `va_list`: a PHP format string could read or write arbitrary memory); `bl_object_alloc_impl`, `_aligned`, `_external`, `bl_object_free_impl` (hooks for new object types in C).
- 26 cores (`BLArrayCore` … `BLVarCore`) are final classes holding one core; 56 value structs are final classes with one typed property per C field. A constructor argument left out, or a `null` for an array or nested-struct field (what a named argument that skips it passes), is C's zero.
- Every enum value is a global constant (`@cvalue`), plus `BL_VERSION`.
- `BLStrokeOptionsCore` exposes its fields as properties (src/stroke_options.c): C sets them directly, Blend2D has no setters.
- `BLBitSetBuilderCore` and `BLRuntimeScopeCore` have no init function: `new` constructs the builder as `BLBitSetBuilderT<512>`; `bl_runtime_scope_begin` initialises a scope.
- Raw addresses: writable pointers from `*_make_mutable`/`*_modify_op`, `BLImageData::$pixel_data`, `BLGlyphRun`'s data fields. The caller vouches for them.
- Translations in full: docs/superpowers/specs/2026-11-14-blend2d-design.md.
