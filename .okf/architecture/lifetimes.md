---
type: Architecture
title: Lifetimes
description: Core state, cloning, borrowed strings, callbacks and threads in ext-blend2d.
resource: src/runtime.c
tags: [blend2d, lifetimes]
status: draft
generated: { by: claude-opus/5.5, at: 2026-11-14T00:00:00Z }
---

# Lifetimes

- `blphp_core_obj`: kind, `initialized`, `keep` (borrowed zval or held callable), `aux[2]` (pixel converter bpp), `core[80]` (static asserts that every core fits; 0.22.0 object detail is 32 bytes).
- New object = uninitialised; any non-init call throws `Error`. Init on an initialised core destroys it first. Free destroys an initialised core.
- Clone = `bl_x_init_weak` (shared impl, copy-on-write). Kinds without a weak copy (`BLFileCore`, `BLRuntimeScopeCore`, `BLDirectoryIteratorCore`) get handlers with `clone_obj = NULL`, so the engine throws its own "uncloneable" Error (a `clone_obj` returning NULL segfaulted; found by the sweep). `BLStrokeOptionsCore` and `BLGlyphBufferCore` have weak copies.
- Borrowed strings (`bl_image_init_as_from_data`, `bl_image_create_from_data`, `bl_array_assign_external_data`, `bl_font_data_create_from_data`): separated from the caller's copies, held in `keep`. Blend2D may release them on a worker thread, so its destroy callback only queues; the PHP thread drains the queue at its next binding call (`blphp_external_drain`) and at request end. On a failed create Blend2D never calls the callback, so the binding drops its hold itself.
- Callbacks (path sinks, glyph-outline sinks) run synchronously on the calling thread; an exception stops the walk with `BL_ERROR_INVALID_STATE` and is rethrown. `bl_glyph_buffer_set_debug_sink` is gone in 0.22.0.
- Worker threads (`thread_count`) never call PHP. Verified: same pixels with 0 and 4 threads.
