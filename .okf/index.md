---
okf_version: "0.2"
---

# ext-blend2d

1:1 PHP bindings of Blend2D 0.22.0's C API (vendored unchanged from upstream **dev** `284291fe`, with the asmjit it embeds at `c5e044a0`; JIT on), a 2D vector graphics engine. Version 0.11.0. Linux, macOS. PHP 8.4 NTS + ZTS. The `0.11.x-nightly` branch tracks Blend2D **dev**.

# API

* [Bindings](api/bindings.md) — 835 of 841 functions, the extension's one helper, the 6 left out, core and value-struct classes, constants, the translations.

# Architecture

* [Generator](architecture/generator.md) — clang AST → api.json → stubs and gen_*.c, the rules in tools/bindings.php, the 69 hand-written functions.
* [Lifetimes](architecture/lifetimes.md) — core state, clone, borrowed strings and the release queue, callbacks, threads.
* [Safety checks](architecture/checks.md) — the inputs Blend2D trusts and the binding refuses, and how each was found.

# Runbooks

* [Build, install, test](runbooks/build.md) — Mac NTS/ZTS, Debian, the scratch build loop, the crash sweep, updating the vendored commits.
