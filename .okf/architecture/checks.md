---
type: Architecture
title: Safety checks
description: Inputs Blend2D 0.22.0 trusts that the binding refuses, how each was found, and symbol export.
resource: src/runtime.c
tags: [blend2d, security]
status: draft
generated: { by: grok-4.6, at: 2026-12-05T15:00:00Z }
---

# Safety checks

- For image conversion and external images, reject a format above `BL_FORMAT_MAX_VALUE` before upstream indexes its format table. Reject `PHP_INT_MIN` for the stride because its magnitude cannot fit in `intptr_t`. On 32-bit PHP, a high-bit `uint32_t` is passed as a signed bit pattern.

- Core state: uninitialised or destroyed cores throw `Error` (Blend2D reads the object detail). `BLUnknown` arguments must be initialised object cores (Blend2D only asserts in debug builds).
- Sizes and counts ≤ the PHP string/list; `-1` text size = up to the NUL; enums and integer widths range-checked.
- Typed arrays Blend2D reads unchecked: `codecs` must be an array of codecs. Stroke dash values go through `bl_stroke_options_set_dash_array_data` (floats) or `_object` (Blend2D returns `BL_ERROR_INVALID_VALUE` for a non-float array). `const BLCoverageSetRange*` + `range_count` is a PHP list (`blphp_struct_array`); the generator treats names ending `_count`/`_size` as the count, same as `n`/`count`/`size`.
- Typed `bl_array_append_*`/`insert_*`/`replace_*` (u8…f64) refuse when `bl_array_get_item_size` is not that width: Blend2D only `BL_ASSERT`s it (core/array.cpp `array_append_value_t`). An object array's items are 32 bytes in 0.22.0; writing an f64 into them corrupts cores and SIGSEGVs on destroy (tools/sweep.php).
- `bl_font_face_get_{feature,script,variation}_tags` require `BL_OBJECT_TYPE_ARRAY_UINT32` (`flatten_to(BLArray<BLTag>)`). `bl_image_encoder_write_frame` / `bl_image_write_to_data` require `BL_OBJECT_TYPE_ARRAY_UINT8` (`BLArray<uint8_t>& dst`).
- `bl_font_shape` / `bl_font_get_text_metrics` / `bl_font_position_glyphs` refuse a font whose face_type is `BL_FONT_FACE_TYPE_NONE`. Upstream `bl_font_shape` casts the face to `OpenType::OTFaceImpl` and reads `layout.gsub().lookup_count` with no `is_valid()` check (core/font.cpp); a default-inited font SIGSEGVs. Not filed upstream (Angel).
- `blphp_path_append_segments`: every kind is one of `M L Q C Z` and the kinds take exactly the count of numbers, checked in one pass before the path changes (`ValueError`); a null address with a size above 0 and a negative size are refused. The two addresses are trusted. Non-finite coordinates are stopped where every path's are, by `blphp_path_finite` at the draws. tools/sweep.php gives its addresses 0.
- `bl_array_append_uninitialized`/`bl_array_assign_uninitialized`/`bl_array_insert_uninitialized` refused on object arrays (slots left for C to construct); growing an object array with `bl_array_resize(..., null)` refused (Blend2D copies the fill as object cores; NULL is "zero the bytes" for plain items). `bl_path_add_uninitialized`/`bl_path_init_uninitialized` fill new slots with LINE (one vertex + one command) or CLOSE (command only) so Blend2D can iterate until the caller writes.
- `blphp_path_finite` scans vertices only (`bl_path_get_vertex_count`). CLOSE has 0 vertices in 0.22.0 (no NaN close vertex).
- Found by tools/sweep.php (2026-12-05, Blend2D 0.22.0, first run 12 SIGSEGV in 4,175 calls; rerun 0):
  - `bl_coverage_set_add_ranges`/`remove_ranges`: one `BLCoverageSetRange` plus an unbounded `range_count` (count name `range_count` missed the list rule).
  - `bl_array_append_f64`/`append_u64` on `ARRAY_OBJECT`; `bl_array_resize` of an object array with NULL fill (Blend2D `array_fill_objects` reads fill); `bl_font_face_get_{feature,script}_tags` into a uint8 or object array; `bl_image_encoder_write_frame` into an object array; `bl_font_shape`/`get_text_metrics` on a default font.
- Found by tools/sweep.php (2026-11-14, first run 34 failures in 3,855 calls; rerun 0):
  - insert positions past the end: `bl_array_insert_*`, `bl_string_insert_*` memmove from `index` with no size check (segfault/SIGBUS). `blphp_insert_index`.
  - NaN curves drawn: a huge cubic then an all-NaN quad makes the edge builder loop forever, allocating (~800 MB in 6 s). NaN also arrives via `bl_path_transform` with a NaN matrix, so `blphp_path_finite` checks at the path draws and `BL_GEOMETRY_TYPE_PATH_D` geometry draws. Cost on a 100k-vertex path: within noise.
  - `bl_path_add_stroked_path` on NaN, infinite or huge curves, widths and approximation tolerances returns at once (no loop); a non-finite outline it makes is refused when drawn.
  - `BLGlyphRun` with `size > 0` and NULL `glyph_data` (or placement type with NULL `placement_data`): NULL dereference. Refused in the struct converter.
  - `bl_var_destroy` on any object left the PHP object "initialised": double release at free. Now marked destroyed (generator).
  - Clone of a kind without a weak copy: `clone_obj` returned NULL after throwing → segfault. Those kinds get handlers with `clone_obj = NULL`. Uncloneable in 0.22.0: `BLFileCore`, `BLRuntimeScopeCore`, `BLDirectoryIteratorCore`.
  - `bl_file_read` with huge `n` allocated `n` up front (PHP OOM fatal). Now reads in ≤1 MiB chunks.
- Found by measurement (2026-11-15, Blend2D 0.21.3): the JIT pipeline writes past the last row of an A8 image whose row stride is not a multiple of 4 (measured on AArch64: random ellipse fills into w × 20 images, w ≥ 20, overran for every such stride, never for an aligned one, never with `BL_CONTEXT_CREATE_FLAG_DISABLE_JIT`). Over a PHP string it corrupted the Zend heap. `bl_image_init_as_from_data`/`bl_image_create_from_data` refuse an A8 stride that is not a multiple of 4 (argument 6, `ValueError`), for strings and addresses alike. Images Blend2D allocates are always aligned. Upstream bug, not reported (Angel: do not file upstream). Guard kept on 0.22.0.
- Found by the Pest suite: four C-nullable parameters bound non-nullable (from C++ wrappers passing `nullptr`); `bl_runtime_assertion_failure`'s `file` treated as a path; `BLRuntimeScopeCore` unusable (no C init).
- Files: `file_name` parameters follow `open_basedir` (→ `BL_ERROR_ACCESS_DENIED` + warning).
- Symbols: only `get_module` exported (`nm -gU`), so another Blend2D/asmjit in the process can't take over calls.
- Claims in this page checked against the code with Jev (TypeSafe) 2026-11-14: single-step Nouls 0.81–0.98, false controls ≤ 0.09.
