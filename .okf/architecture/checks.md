---
type: Architecture
title: Safety checks
description: Inputs Blend2D 0.21.3 trusts that the binding refuses, how each was found, and symbol export.
resource: src/runtime.c
tags: [blend2d, security]
status: draft
generated: { by: claude-sonnet/5.5, at: 2026-12-01T00:13:09Z }
---

# Safety checks

- Core state: uninitialised or destroyed cores throw `Error` (Blend2D reads the object detail). `BLUnknown` arguments must be initialised object cores (Blend2D only asserts in debug builds).
- Sizes and counts ≤ the PHP string/list; `-1` text size = up to the NUL; enums and integer widths range-checked.
- Typed arrays Blend2D reads unchecked: `codecs` must be an array of codecs; `BLStrokeOptionsCore::$dash_array` an array of doubles.
- `blphp_path_append_segments`: every kind is one of `M L Q C Z` and the kinds take exactly the count of numbers, checked in one pass before the path changes (`ValueError`); a null address with a size above 0 and a negative size are refused. The two addresses are trusted. Non-finite coordinates are stopped where every path's are, by `blphp_path_finite` at the draws. tools/sweep.php gives its addresses 0.
- `bl_array_modify_op`/`bl_array_insert_op` refused on object arrays (slots left for C to construct); `bl_path_modify_op`'s new slots zeroed to valid commands.
- Found by tools/sweep.php (2026-11-14, first run 34 failures in 3,855 calls; rerun 0):
  - insert positions past the end: `bl_array_insert_*`, `bl_string_insert_*` memmove from `index` with no size check (segfault/SIGBUS). `blphp_insert_index`.
  - NaN curves drawn: a huge cubic then an all-NaN quad makes the edge builder loop forever, allocating (~800 MB in 6 s). NaN also arrives via `bl_path_transform` with a NaN matrix, so `blphp_path_finite` checks at the 8 path draws and `BL_GEOMETRY_TYPE_PATH` geometry draws. Cost on a 100k-vertex path: within noise. It skips `BL_PATH_CMD_CLOSE` vertices: Blend2D stores a close's vertex as NaN, NaN by design (core/path.cpp) and never reads it, so until 2026-11-15 every closed path (`bl_path_close`, `bl_path_add_rect_*`) was refused.
  - `bl_path_add_stroked_path` on NaN, infinite or huge curves, widths and approximation tolerances returns at once (no loop); a non-finite outline it makes is refused when drawn.
  - `BLGlyphRun` with `size > 0` and NULL `glyph_data` (or placement type with NULL `placement_data`): NULL dereference. Refused in the struct converter.
  - `bl_var_destroy` on any object left the PHP object "initialised": double release at free. Now marked destroyed (generator).
  - Clone of a kind without a weak copy: `clone_obj` returned NULL after throwing → segfault. Those kinds get handlers with `clone_obj = NULL`.
  - `bl_file_read` with huge `n` allocated `n` up front (PHP OOM fatal). Now reads in ≤1 MiB chunks.
- Found by measurement (2026-11-15): Blend2D 0.21.3's JIT pipeline writes past the last row of an A8 image whose row stride is not a multiple of 4 (measured on AArch64: random ellipse fills into w × 20 images, w ≥ 20, overran for every such stride, never for an aligned one, never with `BL_CONTEXT_CREATE_FLAG_DISABLE_JIT`). Over a PHP string it corrupted the Zend heap. `bl_image_init_as_from_data`/`bl_image_create_from_data` refuse an A8 stride that is not a multiple of 4 (argument 6, `ValueError`), for strings and addresses alike. Images Blend2D allocates are always aligned. Upstream bug, not reported yet.
- Found by the Pest suite: four C-nullable parameters bound non-nullable (from C++ wrappers passing `nullptr`); `bl_runtime_assertion_failure`'s `file` treated as a path; `BLBitSetBuilderCore`/`BLRuntimeScopeCore` unusable (no C init).
- Files: `file_name` parameters follow `open_basedir` (→ `BL_ERROR_ACCESS_DENIED` + warning).
- Symbols: only `get_module` exported (`nm -gU`), so another Blend2D/asmjit in the process can't take over calls.
- Claims in this page checked against the code with Jev (TypeSafe) 2026-11-14: single-step Nouls 0.81–0.98, false controls ≤ 0.09.
