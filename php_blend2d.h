#ifndef PHP_BLEND2D_H
#define PHP_BLEND2D_H

extern zend_module_entry blend2d_module_entry;
#define phpext_blend2d_ptr &blend2d_module_entry

#define PHP_BLEND2D_VERSION "0.11.0"

/* Blend2D 0.21.3 and asmjit 1.25.0. A newer library lands only by replacing lib/blend2d/ and
   lib/blend2d/3rdparty/asmjit/ from upstream commits. */
#define PHP_BLEND2D_UPSTREAM_COMMIT "58ca9460b4138af6e793184682e9324e0a8053b2"
#define PHP_BLEND2D_ASMJIT_COMMIT "677a10bac2c24f7e068cf1f9e675bf51c7b534ea"

#if defined(ZTS) && defined(COMPILE_DL_BLEND2D)
ZEND_TSRMLS_CACHE_EXTERN()
#endif

#endif
