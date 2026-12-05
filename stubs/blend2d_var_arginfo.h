/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: ff9b7f6360e995ef5047b7b077868d4d81e2ed80 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_object_destroy, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_object_get_property_bool, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, name_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value_out, _IS_BOOL, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_object_get_property_double, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, name_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value_out, IS_DOUBLE, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_object_get_property_int32, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, name_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, value_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_object_get_property_int64 arginfo_bl_object_get_property_int32

#define arginfo_bl_object_get_property_uint32 arginfo_bl_object_get_property_int32

#define arginfo_bl_object_get_property_uint64 arginfo_bl_object_get_property_int32

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_object_is_external, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_object_reset arginfo_bl_object_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_object_set_property_bool, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, name_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_object_set_property_double, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, name_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_object_set_property_int32, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, name_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_object_set_property_int64 arginfo_bl_object_set_property_int32

#define arginfo_bl_object_set_property_uint32 arginfo_bl_object_set_property_int32

#define arginfo_bl_object_set_property_uint64 arginfo_bl_object_set_property_int32

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_assign_bool, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLVarCore, 0)
	ZEND_ARG_TYPE_INFO(0, value, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_assign_double, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLVarCore, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_assign_int32, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLVarCore, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_var_assign_int64 arginfo_bl_var_assign_int32

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_assign_move, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLVarCore, 0)
	ZEND_ARG_TYPE_INFO(0, other, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_assign_null, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLVarCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_assign_rgba, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLVarCore, 0)
	ZEND_ARG_OBJ_INFO(0, rgba, BLRgba, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_assign_rgba32, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLVarCore, 0)
	ZEND_ARG_TYPE_INFO(0, rgba32, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_assign_rgba64, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLVarCore, 0)
	ZEND_ARG_TYPE_INFO(0, rgba64, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_var_assign_uint32 arginfo_bl_var_assign_int32

#define arginfo_bl_var_assign_uint64 arginfo_bl_var_assign_int32

#define arginfo_bl_var_destroy arginfo_bl_object_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, a, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(0, b, IS_OBJECT, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_equals_bool, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(0, value, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_equals_double, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_equals_int64, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_var_equals_null arginfo_bl_object_is_external

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_equals_rgba, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_OBJ_INFO(0, rgba, BLRgba, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_equals_rgba32, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(0, rgba32, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_equals_rgba64, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(0, rgba64, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_var_equals_uint64 arginfo_bl_var_equals_int64

#define arginfo_bl_var_get_type arginfo_bl_object_destroy

#define arginfo_bl_var_init_bool arginfo_bl_var_assign_bool

#define arginfo_bl_var_init_double arginfo_bl_var_assign_double

#define arginfo_bl_var_init_int32 arginfo_bl_var_assign_int32

#define arginfo_bl_var_init_int64 arginfo_bl_var_assign_int32

#define arginfo_bl_var_init_move arginfo_bl_var_assign_move

#define arginfo_bl_var_init_null arginfo_bl_var_assign_null

#define arginfo_bl_var_init_rgba arginfo_bl_var_assign_rgba

#define arginfo_bl_var_init_rgba32 arginfo_bl_var_assign_rgba32

#define arginfo_bl_var_init_rgba64 arginfo_bl_var_assign_rgba64

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_init_type, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLVarCore, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_var_init_uint32 arginfo_bl_var_assign_int32

#define arginfo_bl_var_init_uint64 arginfo_bl_var_assign_int32

#define arginfo_bl_var_reset arginfo_bl_var_assign_null

#define arginfo_bl_var_strict_equals arginfo_bl_var_equals

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_to_bool, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(1, out, _IS_BOOL, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_to_double, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(1, out, IS_DOUBLE, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_to_int32, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_TYPE_INFO(1, out, IS_LONG, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_var_to_int64 arginfo_bl_var_to_int32

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_var_to_rgba, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, self, IS_OBJECT, 0)
	ZEND_ARG_OBJ_INFO(1, out, BLRgba, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_var_to_rgba32 arginfo_bl_var_to_int32

#define arginfo_bl_var_to_rgba64 arginfo_bl_var_to_int32

#define arginfo_bl_var_to_uint32 arginfo_bl_var_to_int32

#define arginfo_bl_var_to_uint64 arginfo_bl_var_to_int32

ZEND_FUNCTION(bl_object_destroy);
ZEND_FUNCTION(bl_object_get_property_bool);
ZEND_FUNCTION(bl_object_get_property_double);
ZEND_FUNCTION(bl_object_get_property_int32);
ZEND_FUNCTION(bl_object_get_property_int64);
ZEND_FUNCTION(bl_object_get_property_uint32);
ZEND_FUNCTION(bl_object_get_property_uint64);
ZEND_FUNCTION(bl_object_is_external);
ZEND_FUNCTION(bl_object_reset);
ZEND_FUNCTION(bl_object_set_property_bool);
ZEND_FUNCTION(bl_object_set_property_double);
ZEND_FUNCTION(bl_object_set_property_int32);
ZEND_FUNCTION(bl_object_set_property_int64);
ZEND_FUNCTION(bl_object_set_property_uint32);
ZEND_FUNCTION(bl_object_set_property_uint64);
ZEND_FUNCTION(bl_var_assign_bool);
ZEND_FUNCTION(bl_var_assign_double);
ZEND_FUNCTION(bl_var_assign_int32);
ZEND_FUNCTION(bl_var_assign_int64);
ZEND_FUNCTION(bl_var_assign_move);
ZEND_FUNCTION(bl_var_assign_null);
ZEND_FUNCTION(bl_var_assign_rgba);
ZEND_FUNCTION(bl_var_assign_rgba32);
ZEND_FUNCTION(bl_var_assign_rgba64);
ZEND_FUNCTION(bl_var_assign_uint32);
ZEND_FUNCTION(bl_var_assign_uint64);
ZEND_FUNCTION(bl_var_destroy);
ZEND_FUNCTION(bl_var_equals);
ZEND_FUNCTION(bl_var_equals_bool);
ZEND_FUNCTION(bl_var_equals_double);
ZEND_FUNCTION(bl_var_equals_int64);
ZEND_FUNCTION(bl_var_equals_null);
ZEND_FUNCTION(bl_var_equals_rgba);
ZEND_FUNCTION(bl_var_equals_rgba32);
ZEND_FUNCTION(bl_var_equals_rgba64);
ZEND_FUNCTION(bl_var_equals_uint64);
ZEND_FUNCTION(bl_var_get_type);
ZEND_FUNCTION(bl_var_init_bool);
ZEND_FUNCTION(bl_var_init_double);
ZEND_FUNCTION(bl_var_init_int32);
ZEND_FUNCTION(bl_var_init_int64);
ZEND_FUNCTION(bl_var_init_move);
ZEND_FUNCTION(bl_var_init_null);
ZEND_FUNCTION(bl_var_init_rgba);
ZEND_FUNCTION(bl_var_init_rgba32);
ZEND_FUNCTION(bl_var_init_rgba64);
ZEND_FUNCTION(bl_var_init_type);
ZEND_FUNCTION(bl_var_init_uint32);
ZEND_FUNCTION(bl_var_init_uint64);
ZEND_FUNCTION(bl_var_reset);
ZEND_FUNCTION(bl_var_strict_equals);
ZEND_FUNCTION(bl_var_to_bool);
ZEND_FUNCTION(bl_var_to_double);
ZEND_FUNCTION(bl_var_to_int32);
ZEND_FUNCTION(bl_var_to_int64);
ZEND_FUNCTION(bl_var_to_rgba);
ZEND_FUNCTION(bl_var_to_rgba32);
ZEND_FUNCTION(bl_var_to_rgba64);
ZEND_FUNCTION(bl_var_to_uint32);
ZEND_FUNCTION(bl_var_to_uint64);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(bl_object_destroy, arginfo_bl_object_destroy)
	ZEND_FE(bl_object_get_property_bool, arginfo_bl_object_get_property_bool)
	ZEND_FE(bl_object_get_property_double, arginfo_bl_object_get_property_double)
	ZEND_FE(bl_object_get_property_int32, arginfo_bl_object_get_property_int32)
	ZEND_FE(bl_object_get_property_int64, arginfo_bl_object_get_property_int64)
	ZEND_FE(bl_object_get_property_uint32, arginfo_bl_object_get_property_uint32)
	ZEND_FE(bl_object_get_property_uint64, arginfo_bl_object_get_property_uint64)
	ZEND_FE(bl_object_is_external, arginfo_bl_object_is_external)
	ZEND_FE(bl_object_reset, arginfo_bl_object_reset)
	ZEND_FE(bl_object_set_property_bool, arginfo_bl_object_set_property_bool)
	ZEND_FE(bl_object_set_property_double, arginfo_bl_object_set_property_double)
	ZEND_FE(bl_object_set_property_int32, arginfo_bl_object_set_property_int32)
	ZEND_FE(bl_object_set_property_int64, arginfo_bl_object_set_property_int64)
	ZEND_FE(bl_object_set_property_uint32, arginfo_bl_object_set_property_uint32)
	ZEND_FE(bl_object_set_property_uint64, arginfo_bl_object_set_property_uint64)
	ZEND_FE(bl_var_assign_bool, arginfo_bl_var_assign_bool)
	ZEND_FE(bl_var_assign_double, arginfo_bl_var_assign_double)
	ZEND_FE(bl_var_assign_int32, arginfo_bl_var_assign_int32)
	ZEND_FE(bl_var_assign_int64, arginfo_bl_var_assign_int64)
	ZEND_FE(bl_var_assign_move, arginfo_bl_var_assign_move)
	ZEND_FE(bl_var_assign_null, arginfo_bl_var_assign_null)
	ZEND_FE(bl_var_assign_rgba, arginfo_bl_var_assign_rgba)
	ZEND_FE(bl_var_assign_rgba32, arginfo_bl_var_assign_rgba32)
	ZEND_FE(bl_var_assign_rgba64, arginfo_bl_var_assign_rgba64)
	ZEND_FE(bl_var_assign_uint32, arginfo_bl_var_assign_uint32)
	ZEND_FE(bl_var_assign_uint64, arginfo_bl_var_assign_uint64)
	ZEND_FE(bl_var_destroy, arginfo_bl_var_destroy)
	ZEND_FE(bl_var_equals, arginfo_bl_var_equals)
	ZEND_FE(bl_var_equals_bool, arginfo_bl_var_equals_bool)
	ZEND_FE(bl_var_equals_double, arginfo_bl_var_equals_double)
	ZEND_FE(bl_var_equals_int64, arginfo_bl_var_equals_int64)
	ZEND_FE(bl_var_equals_null, arginfo_bl_var_equals_null)
	ZEND_FE(bl_var_equals_rgba, arginfo_bl_var_equals_rgba)
	ZEND_FE(bl_var_equals_rgba32, arginfo_bl_var_equals_rgba32)
	ZEND_FE(bl_var_equals_rgba64, arginfo_bl_var_equals_rgba64)
	ZEND_FE(bl_var_equals_uint64, arginfo_bl_var_equals_uint64)
	ZEND_FE(bl_var_get_type, arginfo_bl_var_get_type)
	ZEND_FE(bl_var_init_bool, arginfo_bl_var_init_bool)
	ZEND_FE(bl_var_init_double, arginfo_bl_var_init_double)
	ZEND_FE(bl_var_init_int32, arginfo_bl_var_init_int32)
	ZEND_FE(bl_var_init_int64, arginfo_bl_var_init_int64)
	ZEND_FE(bl_var_init_move, arginfo_bl_var_init_move)
	ZEND_FE(bl_var_init_null, arginfo_bl_var_init_null)
	ZEND_FE(bl_var_init_rgba, arginfo_bl_var_init_rgba)
	ZEND_FE(bl_var_init_rgba32, arginfo_bl_var_init_rgba32)
	ZEND_FE(bl_var_init_rgba64, arginfo_bl_var_init_rgba64)
	ZEND_FE(bl_var_init_type, arginfo_bl_var_init_type)
	ZEND_FE(bl_var_init_uint32, arginfo_bl_var_init_uint32)
	ZEND_FE(bl_var_init_uint64, arginfo_bl_var_init_uint64)
	ZEND_FE(bl_var_reset, arginfo_bl_var_reset)
	ZEND_FE(bl_var_strict_equals, arginfo_bl_var_strict_equals)
	ZEND_FE(bl_var_to_bool, arginfo_bl_var_to_bool)
	ZEND_FE(bl_var_to_double, arginfo_bl_var_to_double)
	ZEND_FE(bl_var_to_int32, arginfo_bl_var_to_int32)
	ZEND_FE(bl_var_to_int64, arginfo_bl_var_to_int64)
	ZEND_FE(bl_var_to_rgba, arginfo_bl_var_to_rgba)
	ZEND_FE(bl_var_to_rgba32, arginfo_bl_var_to_rgba32)
	ZEND_FE(bl_var_to_rgba64, arginfo_bl_var_to_rgba64)
	ZEND_FE(bl_var_to_uint32, arginfo_bl_var_to_uint32)
	ZEND_FE(bl_var_to_uint64, arginfo_bl_var_to_uint64)
	ZEND_FE_END
};
