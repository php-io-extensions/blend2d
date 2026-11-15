---
type: Architecture
title: Generator
description: How the bindings are produced from Blend2D's headers, and where the per-function rules live.
resource: tools/generate.php
tags: [blend2d, generator]
status: draft
generated: { by: claude-opus/5.5, at: 2026-11-14T00:00:00Z }
---

# Generator

- `tools/extract.php`: clang `-ast-dump=json` of `blend2d.h` compiled as C → `tools/api.json` (fns, structs, enums).
- `tools/generate.php`: writes `stubs/blend2d_<area>.stub.php`, `src/gen_<area>.c`, `src/gen_classes.c`, `src/gen_structs.c`, `src/classes.h`. Every `ZEND_FUNCTION` written out in full, no macros. Then `gen_stub.php stubs` makes the arginfo.
- `tools/bindings.php` holds the rules the headers can't state: `excluded`, `manual`, `nullable` (struct/core pointers Blend2D accepts as NULL, each with its source line; found by listing every C++ wrapper that passes `nullptr`), `object_arrays`, `text_size`, `unit_text`, `number_lists`, `insert_index`, `drawn_path`, union field choices.
- File-name rule: only parameters named `file_name` get `Z_PARAM_PATH_STR` + `open_basedir` (`bl_runtime_assertion_failure`'s `file` is a message string).
- Init/destroy detection: `bl_*_init*` initialise (plus `bl_runtime_scope_begin`); `*_destroy` destroys, including `bl_var_destroy` on any object.
- The generator refuses to run while a bindable function is neither generated nor in `manual`.
