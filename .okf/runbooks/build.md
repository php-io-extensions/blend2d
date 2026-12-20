---
type: Runbook
title: Build, install, test
description: Building ext-blend2d, running Pest and the crash sweep, and updating the vendored Blend2D and asmjit.
resource: config.m4
tags: [blend2d, build]
status: draft
generated: { by: claude-opus/5.5, at: 2026-11-14T00:00:00Z }
---

# Build, install, test

- Mac: `./install-macos.sh` builds and installs into Homebrew `php@8.4` and `php@8.4-zts` (~35 s each on an M1 Pro, 182 vendored sources). Debian/Pi: `./install-debian-trixie.sh` (in-tree build; cleans `lib/**` objects after).
- Needs C++20 (GCC 10+/Clang 12+). No system libraries.
- An armhf container can report `aarch64` from the host kernel. The pointer size detected by configure must be 8 before selecting the 64-bit JIT or CPU-specific compiler flags. To check this on armhf, run `ac_cv_build=aarch64-unknown-linux-gnu ./configure --enable-blend2d` and verify a four-byte pointer size and no `-march=armv8-a+aes` in the Makefile.
- On armhf, the reference renderer runs without asmjit. The system info hardware thread count stays zero because asmjit supplies that value on JIT builds.
- Tests (Pest 5): `php -d memory_limit=512M vendor/bin/pest` on both PHPs. Font tests skip without Arial/DejaVu Sans. `BL_TEST_EXT=/path/blend2d.so` makes child-process tests load that build with `-n`.
- Crash sweep: `php -d memory_limit=512M tools/sweep.php [prefix]`: every function × 5 argument sets (cores uninitialised / default / with content / destroyed / unusual), 8 children at a time, 20 s hang limit. `SWEEP_DEBUG=1 php tools/sweep.php --one fn:variant` shows one call.
- Scratch loop while developing: regenerate, `gen_stub`, rsync into a configured scratch build, `make -j8`, run a script with `php -n -d extension=<scratch>/modules/blend2d.so`.
- Updating Blend2D: replace `lib/blend2d` and `lib/blend2d/3rdparty/asmjit` from upstream commits unchanged; run upstream CMake with `-DBLEND2D_STATIC=ON -DCMAKE_EXPORT_COMPILE_COMMANDS=ON`; diff its sources and flags into `config.m4`; `php tools/extract.php && php tools/generate.php`; update the commits in `php_blend2d.h`; Pest + sweep.
- Exports: `nm -gU modules/blend2d.so` must show `get_module` only (macOS `-Wl,-exported_symbol,_get_module`; Linux version script `src/blend2d.map`).
