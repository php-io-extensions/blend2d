---
okf_version: "0.2"
---

# ext-blend2d

1:1 PHP bindings of Blend2D 0.21.3's C API (vendored unchanged, with the asmjit it embeds; JIT on), a 2D vector graphics engine. Version 0.11.0. Linux, macOS. PHP 8.4 NTS + ZTS.

# API

* [Bindings](api/bindings.md) — 772 of 780 functions, the extension's one helper, the 8 left out, core and value-struct classes, constants, the translations.

# Architecture

* [Generator](architecture/generator.md) — clang AST → api.json → stubs and gen_*.c, the rules in tools/bindings.php, the 70 hand-written functions.
* [Lifetimes](architecture/lifetimes.md) — core state, clone, borrowed strings and the release queue, callbacks, threads.
* [Safety checks](architecture/checks.md) — the inputs Blend2D trusts and the binding refuses, and how each was found.

# Runbooks

* [Build, install, test](runbooks/build.md) — Mac NTS/ZTS, Debian, the scratch build loop, the crash sweep, updating the vendored commits.
