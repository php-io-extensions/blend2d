# Security Policy

## Supported versions

ext-blend2d is pre-1.0. No 0.x release receives security fixes or advisories; fixes land in the
next release line. Security support starts with 1.0.

| Version | Security fixes |
|---------|----------------|
| < 1.0   | No             |

## Reporting a vulnerability

Please don't open a public issue for a security problem.

Report it privately through GitHub: the **Report a vulnerability** button on the
[php-io-extensions/blend2d](https://github.com/php-io-extensions/blend2d) repository's **Security** tab.
If that isn't available, email **info@projectsaturnstudios.com**.

Include what you found, the affected version, your platform and CPU, PHP build (NTS or ZTS), and
steps to reproduce (`php --ri blend2d` shows the extension version and the Blend2D and asmjit
commits it carries).

A defect in Blend2D or asmjit itself belongs with that project. Report it here as well when
ext-blend2d should guard against it.

## Security model

Blend2D's C API trusts its caller with object state, types, memory and lifetimes, and only asserts
them in debug builds. ext-blend2d stands between PHP and Blend2D:

- **Images and fonts are trusted input.** Blend2D's own decoders (PNG, JPEG, BMP, QOI) and its
  OpenType reader parse what they are given. Load only files and data you trust.
- **Object state.** Every core starts uninitialised and refuses use until its init function has
  run; `bl_*_init*` on an initialised core destroys the old one first; freeing the PHP object
  destroys it. A destroyed core refuses use again.
- **Types.** Functions taking any Blend2D object (`bl_object_*`, `bl_var_*`, style setters) check
  that it is an initialised object core; one that writes into a typed self checks the kind. A codec
  list must be an array of codecs and a stroke dash array an array of doubles: Blend2D reads both
  as such without checking.
- **Memory.** Sizes and counts are checked against the PHP string or list they describe. Data
  Blend2D points into comes back as a copy. Strings Blend2D borrows (image pixels, external array
  data, font data) are separated from the caller's other copies and kept alive until Blend2D
  releases them; Blend2D may release them on a worker thread, so the release is queued and the
  string dropped on the PHP thread. Ops that would leave object slots for C code to construct
  (`bl_array_modify_op`/`bl_array_insert_op` on object arrays) are refused, and the command bytes
  `bl_path_modify_op` leaves unset are zeroed. Raw addresses (`*_make_mutable`, `*_modify_op`,
  `BLImageData::$pixel_data`) are the caller's to use correctly, as any pointer. So are the two
  addresses `blphp_path_append_segments` reads: it checks the kinds and the count of numbers before
  it touches the path, and cannot check that the memory is there.
- **Inputs Blend2D would trust.** Insert positions past the end (`bl_array_insert_*`,
  `bl_string_insert_*` move memory from them unchecked), glyph runs with glyphs but no glyph data,
  and paths with NaN or infinite coordinates handed to a fill or stroke (Blend2D's edge builder can
  loop forever on one, allocating) are refused before Blend2D runs.
- **Excluded functions.** The C-variadic and `va_list` format functions are not bound (a format
  string could read or write arbitrary memory), nor are Blend2D's hooks for implementing new object
  types, which hand out uninitialised impls Blend2D later calls into.
- **Files.** Every file name goes through `open_basedir`.
- **The JIT.** asmjit allocates executable memory for Blend2D's pipelines. A context created with
  `BL_CONTEXT_CREATE_FLAG_DISABLE_JIT` uses portable pipelines instead.
- **Symbols.** The module exports `get_module` only, so another Blend2D or asmjit in the process
  never takes over the binding's calls.
- **Callbacks.** Path and debug sinks run on the calling thread, synchronously; an exception stops
  the walk and is rethrown.
- **Threads.** Contexts may render on worker threads (`BLContextCreateInfo::$thread_count`), which
  never call PHP. Read an image's pixels only after `bl_context_end` or `bl_context_flush` with
  `BL_CONTEXT_FLUSH_SYNC`.

`tools/sweep.php` calls every function with zero, negative, huge, infinite and NaN arguments and
cores in every state, each in a separate process, to keep all of the above true.
