---
type: API
title: Bindings
description: 835 of the 841 functions Blend2D 0.22.0's C API has on Linux and macOS, under their C names; the classes and translations.
resource: stubs/
tags: [blend2d, api]
status: draft
generated: { by: grok-4.6, at: 2026-12-05T15:00:00Z }
---

# Bindings

- `tools/extract.php` of Blend2D 0.22.0 (dev `284291fe`) records 841 `BL_API` functions off Windows. `BL_DEFINE_ENUM` EnumDecls live in clang's `<scratch space>`; extract keeps the previous header and still takes those `BL_*` constants (otherwise `BL_SUCCESS`, `BLExtendMode`, `BLResult`, `BLTextEncoding` vanish). The first `BL_API` in `api.h` (`bl_runtime_assertion_failure`) has no `loc.file` after C library headers; extract takes `includedFrom` the umbrella when `$current` is not yet a Blend2D path.
- Bound 835 = 766 generated (`src/gen_*.c`) + 69 hand-written (`src/manual_*.c`). Checked with `get_extension_funcs('blend2d')`.
- Beside them, one function that is not a Blend2D call: `blphp_path_append_segments`, the extension's own helper, in `src/manual_data.c` and the manual stub, outside `tools/bindings.php` (it names no `BL_API` function). It is AGENTS.md rule 1's one exception, approved by Angel 2026-11-30: Blend2D's C API has no call that takes mixed path segments (`bl_path_poly_to` is lines only; `bl_path_add_uninitialized` hands out memory for C to write). It reads one kind byte a segment (`M L Q C Z`) and the segments' 64-bit floats at two trusted addresses, checks both before the path changes, and writes Blend2D's storage after one `bl_path_add_uninitialized`: vertices forward, reverse command bytes one a segment (`MOVE`/`LINE`/`QUAD`/`CUBIC`/`CLOSE`). CLOSE has 0 vertices. No conic letter: Blend2D's C API has `bl_path_conic_to` for that. `tests/SegmentsTest.php` holds it to the path the Blend2D calls build.
- Not bound (6): `bl_runtime_message_fmt`/`_vfmt`, `bl_string_append_format`/`_v`, `bl_string_assign_format`/`_v` (variadic / `va_list`: a PHP format string could read or write arbitrary memory). Format with `sprintf` and use `bl_runtime_message_out` or `bl_string_append_data`. Object-impl hooks (`bl_object_alloc_impl` and friends) are gone in 0.22.0.
- 26 cores (`BLArrayCore` … `BLVarCore`) are final classes holding one core; 57 value structs are final classes with one typed property per C field. A constructor argument left out, or a `null` for an array or nested-struct field (what a named argument that skips it passes), is C's zero. Cores that replaced 0.21.3 kinds: `BLCoverageSetCore` (was `BLBitSetCore`), `BLDirectoryIteratorCore` (new); `BLBitSetBuilderCore` is gone. `BLStrokeOptionsCore` is a `BLObject` with C getters/setters; dash values are `float`.
- Every enum value is a global constant (`@cvalue`), plus `BL_VERSION`.
- `BLBitSetBuilderCore` is gone. `BLRuntimeScopeCore` has no init function: `bl_runtime_scope_begin` initialises a scope. `BLDirectoryIteratorCore`, `BLFileCore` and `BLRuntimeScopeCore` have no weak copy.
- `BLStringView` is a C typedef (`const char*` + `size_t`), not a named RecordDecl; `tools/generate.php` injects it so `*_view` functions bind.
- Raw addresses: writable pointers from `*_make_mutable`/`*_uninitialized`, `BLImageData::$pixel_data`, `BLGlyphRun`'s data fields. The caller vouches for them.
- Path storage (0.22.0): vertices plus reverse control data, one command byte a segment. `bl_path_get_control_data_rev` copies `[rev-size, rev)`. MOVE then LINE is hex `0406`.
- Translations in full: docs/superpowers/specs/2026-11-14-blend2d-design.md.
