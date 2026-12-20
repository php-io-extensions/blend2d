---
type: Architecture
title: Generator
description: How the bindings are produced from Blend2D 0.22.0's headers, and where the per-function rules live.
resource: tools/generate.php
tags: [blend2d, generator]
status: draft
generated: { by: claude-opus/5.5, at: 2026-11-14T00:00:00Z }
---

# Generator

- `tools/extract.php`: clang `-ast-dump=json` of `blend2d.h` compiled as C → `tools/api.json` (fns, structs, enums). `BL_DEFINE_ENUM` EnumDecl `loc.file` is `<scratch space>`: do not update `$current` from that, but still extract `BL_*` enums when `$current` is not a blend2d path. When `$current` is still a C-library header, a missing `loc.file` falls back to `includedFrom` the umbrella (`bl_runtime_assertion_failure`). The umbrella `blend2d.h` is recorded as `core/api.h`. TypedefDecls of anonymous `BL*` structs are extracted by the typedef name.
- `tools/generate.php`: writes `stubs/blend2d_<area>.stub.php`, `src/gen_<area>.c`, `src/gen_classes.c`, `src/gen_structs.c`, `src/classes.h`. Area names follow the 0.22.0 snake_case headers (`coverage_set`/`bit_array` → `bits`, `file_system` → `file`, `stroke_options` → `path`, `pixel_converter`/`runtime_scope` → `misc`). Every `ZEND_FUNCTION` written out in full, no macros. Then `gen_stub.php stubs` makes the arginfo. `BLStringView` is injected (C typedef, no RecordDecl). Unnamed `BL*` enums bind as `u32`; `BLBitWord` lists use `sizeof(BLBitWord)` on the target. The field table selects the native signed width of `intptr_t` for image strides. `BLUnknown*` and `BLObjectCore*` are any object core. `const float*`/`const BLBitWord*` with a count are number lists. `const Struct*` + a count named `n`/`count`/`size` or ending `_count`/`_size` is a list (`blphp_struct_array`). `T**` writable-out is `?int &`. Typed `bl_array_append_*`/`insert_*`/`replace_*` check `blphp_array_item_width`.
- `tools/bindings.php` holds the rules the headers can't state: `excluded`, `manual`, `nullable` (struct/core pointers Blend2D accepts as NULL, each with its source line; found by listing every C++ wrapper that passes `nullptr`), `object_arrays`, `typed_arrays` (BLArrayCore written as a C++ `BLArray<T>`), `font_ready` (shape/metrics/position on a font whose face is NONE), `text_size`, `unit_text`, `number_lists`, `insert_index`, `drawn_path`, union field choices.
- File-name rule: only parameters named `file_name` get `Z_PARAM_PATH_STR` + `open_basedir` (`bl_runtime_assertion_failure`'s `file` is a message string). `dir_path` is a path.
- Init/destroy detection: `bl_*_init*` initialise (plus `bl_runtime_scope_begin`); `*_destroy` destroys, including `bl_var_destroy` on any object.
- The generator refuses to run while a bindable function is neither generated nor in `manual`.
