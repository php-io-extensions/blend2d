/*
 * blend2d: 1:1 bindings of Blend2D 0.22.0's C API. The library and the asmjit it embeds are
 * compiled into this extension. Function, struct and constant names stay the C names.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "php_blend2d.h"

#include "ext/standard/info.h"

#include <blend2d/blend2d.h>
#include "runtime.h"
#include "classes.h"
#include "../stubs/blend2d_core_arginfo.h"

static PHP_MINIT_FUNCTION(blend2d)
{
#if defined(ZTS) && defined(COMPILE_DL_BLEND2D)
	ZEND_TSRMLS_CACHE_UPDATE();
#endif
	register_blend2d_core_symbols(module_number);
	blphp_classes_minit(module_number);
	blphp_register_array();
	blphp_register_bits();
	blphp_register_context();
	blphp_register_file();
	blphp_register_font();
	blphp_register_gradient();
	blphp_register_image();
	blphp_register_misc();
	blphp_register_path();
	blphp_register_pattern();
	blphp_register_string();
	blphp_register_var();
	blphp_register_manual();
	return SUCCESS;
}

static PHP_RINIT_FUNCTION(blend2d)
{
#if defined(ZTS) && defined(COMPILE_DL_BLEND2D)
	ZEND_TSRMLS_CACHE_UPDATE();
#endif
	return SUCCESS;
}

static PHP_RSHUTDOWN_FUNCTION(blend2d)
{
	blphp_runtime_rshutdown();
	return SUCCESS;
}

static PHP_MINFO_FUNCTION(blend2d)
{
	BLRuntimeBuildInfo build;
	BLRuntimeSystemInfo system;
	char version[32];
	char threads[32];

	memset(&build, 0, sizeof(build));
	memset(&system, 0, sizeof(system));
	bl_runtime_query_info(BL_RUNTIME_INFO_TYPE_BUILD, &build);
	bl_runtime_query_info(BL_RUNTIME_INFO_TYPE_SYSTEM, &system);
	snprintf(version, sizeof(version), "%u.%u.%u", build.major_version, build.minor_version, build.patch_version);
	snprintf(threads, sizeof(threads), "%u", build.max_thread_count);

	php_info_print_table_start();
	php_info_print_table_header(2, "blend2d support", "enabled");
	php_info_print_table_row(2, "Version", PHP_BLEND2D_VERSION);
	php_info_print_table_row(2, "Blend2D version", version);
	php_info_print_table_row(2, "Blend2D commit", PHP_BLEND2D_UPSTREAM_COMMIT);
	php_info_print_table_row(2, "asmjit commit", PHP_BLEND2D_ASMJIT_COMMIT);
	php_info_print_table_row(2, "JIT pipelines", PHP_BLEND2D_JIT ? "enabled" : "disabled");
	php_info_print_table_row(2, "Compiler", build.compiler_info);
	php_info_print_table_row(2, "Max worker threads", threads);
	php_info_print_table_row(2, "CPU", system.cpu_brand[0] != '\0' ? system.cpu_brand : system.cpu_vendor);
	php_info_print_table_end();
}

zend_module_entry blend2d_module_entry = {
	STANDARD_MODULE_HEADER,
	"blend2d",
	NULL,
	PHP_MINIT(blend2d),
	NULL,
	PHP_RINIT(blend2d),
	PHP_RSHUTDOWN(blend2d),
	PHP_MINFO(blend2d),
	PHP_BLEND2D_VERSION,
	STANDARD_MODULE_PROPERTIES
};

#ifdef COMPILE_DL_BLEND2D
#ifdef ZTS
ZEND_TSRMLS_CACHE_DEFINE()
#endif
ZEND_GET_MODULE(blend2d)
#endif
