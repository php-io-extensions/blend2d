/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: ac247d325923419f1ec2b9d5fc6e8ae7c99f5b3a */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_format_info_query, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, self, BLFormatInfo, 1)
	ZEND_ARG_TYPE_INFO(0, format, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_format_info_sanitize, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, self, BLFormatInfo, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_matrix2d_get_type, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLMatrix2D, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_matrix2d_invert, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, dst, BLMatrix2D, 1)
	ZEND_ARG_OBJ_INFO(0, src, BLMatrix2D, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_matrix2d_set_identity, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, self, BLMatrix2D, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_matrix2d_set_rotation, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, self, BLMatrix2D, 1)
	ZEND_ARG_TYPE_INFO(0, angle, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, cx, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, cy, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_matrix2d_set_scaling, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, self, BLMatrix2D, 1)
	ZEND_ARG_TYPE_INFO(0, x, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, y, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_matrix2d_set_skewing arginfo_bl_matrix2d_set_scaling

#define arginfo_bl_matrix2d_set_translation arginfo_bl_matrix2d_set_scaling

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_pixel_converter_destroy, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPixelConverterCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_pixel_converter_init arginfo_bl_pixel_converter_destroy

#define arginfo_bl_pixel_converter_reset arginfo_bl_pixel_converter_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_random_next_double, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(1, self, BLRandom, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_random_next_uint32, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, self, BLRandom, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_random_next_uint64 arginfo_bl_random_next_uint32

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_random_reset, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, self, BLRandom, 1)
	ZEND_ARG_TYPE_INFO(0, seed, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_result_as_string, 0, 1, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, result, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_result_from_posix_error, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, e, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_runtime_assertion_failure, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, file, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, line, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, msg, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_runtime_cleanup, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, cleanup_flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_runtime_init, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_runtime_message_out, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, msg, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_runtime_scope_begin, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLRuntimeScopeCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_runtime_scope_end arginfo_bl_runtime_scope_begin

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_runtime_scope_is_active, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLRuntimeScopeCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_runtime_shutdown arginfo_bl_runtime_init

ZEND_FUNCTION(bl_format_info_query);
ZEND_FUNCTION(bl_format_info_sanitize);
ZEND_FUNCTION(bl_matrix2d_get_type);
ZEND_FUNCTION(bl_matrix2d_invert);
ZEND_FUNCTION(bl_matrix2d_set_identity);
ZEND_FUNCTION(bl_matrix2d_set_rotation);
ZEND_FUNCTION(bl_matrix2d_set_scaling);
ZEND_FUNCTION(bl_matrix2d_set_skewing);
ZEND_FUNCTION(bl_matrix2d_set_translation);
ZEND_FUNCTION(bl_pixel_converter_destroy);
ZEND_FUNCTION(bl_pixel_converter_init);
ZEND_FUNCTION(bl_pixel_converter_reset);
ZEND_FUNCTION(bl_random_next_double);
ZEND_FUNCTION(bl_random_next_uint32);
ZEND_FUNCTION(bl_random_next_uint64);
ZEND_FUNCTION(bl_random_reset);
ZEND_FUNCTION(bl_result_as_string);
ZEND_FUNCTION(bl_result_from_posix_error);
ZEND_FUNCTION(bl_runtime_assertion_failure);
ZEND_FUNCTION(bl_runtime_cleanup);
ZEND_FUNCTION(bl_runtime_init);
ZEND_FUNCTION(bl_runtime_message_out);
ZEND_FUNCTION(bl_runtime_scope_begin);
ZEND_FUNCTION(bl_runtime_scope_end);
ZEND_FUNCTION(bl_runtime_scope_is_active);
ZEND_FUNCTION(bl_runtime_shutdown);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(bl_format_info_query, arginfo_bl_format_info_query)
	ZEND_FE(bl_format_info_sanitize, arginfo_bl_format_info_sanitize)
	ZEND_FE(bl_matrix2d_get_type, arginfo_bl_matrix2d_get_type)
	ZEND_FE(bl_matrix2d_invert, arginfo_bl_matrix2d_invert)
	ZEND_FE(bl_matrix2d_set_identity, arginfo_bl_matrix2d_set_identity)
	ZEND_FE(bl_matrix2d_set_rotation, arginfo_bl_matrix2d_set_rotation)
	ZEND_FE(bl_matrix2d_set_scaling, arginfo_bl_matrix2d_set_scaling)
	ZEND_FE(bl_matrix2d_set_skewing, arginfo_bl_matrix2d_set_skewing)
	ZEND_FE(bl_matrix2d_set_translation, arginfo_bl_matrix2d_set_translation)
	ZEND_FE(bl_pixel_converter_destroy, arginfo_bl_pixel_converter_destroy)
	ZEND_FE(bl_pixel_converter_init, arginfo_bl_pixel_converter_init)
	ZEND_FE(bl_pixel_converter_reset, arginfo_bl_pixel_converter_reset)
	ZEND_FE(bl_random_next_double, arginfo_bl_random_next_double)
	ZEND_FE(bl_random_next_uint32, arginfo_bl_random_next_uint32)
	ZEND_FE(bl_random_next_uint64, arginfo_bl_random_next_uint64)
	ZEND_FE(bl_random_reset, arginfo_bl_random_reset)
	ZEND_FE(bl_result_as_string, arginfo_bl_result_as_string)
	ZEND_FE(bl_result_from_posix_error, arginfo_bl_result_from_posix_error)
	ZEND_FE(bl_runtime_assertion_failure, arginfo_bl_runtime_assertion_failure)
	ZEND_FE(bl_runtime_cleanup, arginfo_bl_runtime_cleanup)
	ZEND_FE(bl_runtime_init, arginfo_bl_runtime_init)
	ZEND_FE(bl_runtime_message_out, arginfo_bl_runtime_message_out)
	ZEND_FE(bl_runtime_scope_begin, arginfo_bl_runtime_scope_begin)
	ZEND_FE(bl_runtime_scope_end, arginfo_bl_runtime_scope_end)
	ZEND_FE(bl_runtime_scope_is_active, arginfo_bl_runtime_scope_is_active)
	ZEND_FE(bl_runtime_shutdown, arginfo_bl_runtime_shutdown)
	ZEND_FE_END
};
