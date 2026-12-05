#ifndef PHP_BLEND2D_H
#define PHP_BLEND2D_H

extern zend_module_entry blend2d_module_entry;
#define phpext_blend2d_ptr &blend2d_module_entry

#define PHP_BLEND2D_VERSION "0.11.0"

/* Blend2D 0.22.0 (upstream dev) and asmjit. A newer library lands only by replacing lib/blend2d/ and
   lib/blend2d/3rdparty/asmjit/ from upstream commits. */
#define PHP_BLEND2D_UPSTREAM_COMMIT "284291fe2382a9d8697b33b40fc5cdbf0ec1b6f1"
#define PHP_BLEND2D_ASMJIT_COMMIT "c5e044a02494a0f01c2399940b7cd50e59880d67"

#if defined(ZTS) && defined(COMPILE_DL_BLEND2D)
ZEND_TSRMLS_CACHE_EXTERN()
#endif

#endif
