/*
 * Registers the Blend2D functions written by hand (src/manual_*.c): their shapes are outside
 * tools/generate.php's rules (tools/bindings.php 'manual'; docs/superpowers/specs/2026-11-14-blend2d-design.md).
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "classes.h"
#include "../stubs/blend2d_manual_arginfo.h"

void blphp_register_manual(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}
