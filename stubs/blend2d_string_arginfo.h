/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 2caaac358aaca3bbfd35135ed6aed7b112b14a95 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_apply_op_char, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, op, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, c, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_apply_op_data, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, op, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, str, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_apply_op_string, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, op, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLStringCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_assign_data, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, str, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_assign_deep, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLStringCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_string_assign_move arginfo_bl_string_assign_deep

#define arginfo_bl_string_assign_weak arginfo_bl_string_assign_deep

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_clear, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_compare, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLStringCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLStringCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_string_compare_data arginfo_bl_string_assign_data

#define arginfo_bl_string_destroy arginfo_bl_string_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLStringCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLStringCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_equals_data, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, str, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_string_get_capacity arginfo_bl_string_clear

#define arginfo_bl_string_get_size arginfo_bl_string_clear

#define arginfo_bl_string_init arginfo_bl_string_clear

#define arginfo_bl_string_init_move arginfo_bl_string_assign_deep

#define arginfo_bl_string_init_weak arginfo_bl_string_assign_deep

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_init_with_data, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, str, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_insert_char, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, c, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_insert_data, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, str, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_insert_string, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLStringCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_remove_index, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_remove_range, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, r_start, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, r_end, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_reserve, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_string_reset arginfo_bl_string_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_resize, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, fill, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_string_shrink arginfo_bl_string_clear

ZEND_FUNCTION(bl_string_apply_op_char);
ZEND_FUNCTION(bl_string_apply_op_data);
ZEND_FUNCTION(bl_string_apply_op_string);
ZEND_FUNCTION(bl_string_assign_data);
ZEND_FUNCTION(bl_string_assign_deep);
ZEND_FUNCTION(bl_string_assign_move);
ZEND_FUNCTION(bl_string_assign_weak);
ZEND_FUNCTION(bl_string_clear);
ZEND_FUNCTION(bl_string_compare);
ZEND_FUNCTION(bl_string_compare_data);
ZEND_FUNCTION(bl_string_destroy);
ZEND_FUNCTION(bl_string_equals);
ZEND_FUNCTION(bl_string_equals_data);
ZEND_FUNCTION(bl_string_get_capacity);
ZEND_FUNCTION(bl_string_get_size);
ZEND_FUNCTION(bl_string_init);
ZEND_FUNCTION(bl_string_init_move);
ZEND_FUNCTION(bl_string_init_weak);
ZEND_FUNCTION(bl_string_init_with_data);
ZEND_FUNCTION(bl_string_insert_char);
ZEND_FUNCTION(bl_string_insert_data);
ZEND_FUNCTION(bl_string_insert_string);
ZEND_FUNCTION(bl_string_remove_index);
ZEND_FUNCTION(bl_string_remove_range);
ZEND_FUNCTION(bl_string_reserve);
ZEND_FUNCTION(bl_string_reset);
ZEND_FUNCTION(bl_string_resize);
ZEND_FUNCTION(bl_string_shrink);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(bl_string_apply_op_char, arginfo_bl_string_apply_op_char)
	ZEND_FE(bl_string_apply_op_data, arginfo_bl_string_apply_op_data)
	ZEND_FE(bl_string_apply_op_string, arginfo_bl_string_apply_op_string)
	ZEND_FE(bl_string_assign_data, arginfo_bl_string_assign_data)
	ZEND_FE(bl_string_assign_deep, arginfo_bl_string_assign_deep)
	ZEND_FE(bl_string_assign_move, arginfo_bl_string_assign_move)
	ZEND_FE(bl_string_assign_weak, arginfo_bl_string_assign_weak)
	ZEND_FE(bl_string_clear, arginfo_bl_string_clear)
	ZEND_FE(bl_string_compare, arginfo_bl_string_compare)
	ZEND_FE(bl_string_compare_data, arginfo_bl_string_compare_data)
	ZEND_FE(bl_string_destroy, arginfo_bl_string_destroy)
	ZEND_FE(bl_string_equals, arginfo_bl_string_equals)
	ZEND_FE(bl_string_equals_data, arginfo_bl_string_equals_data)
	ZEND_FE(bl_string_get_capacity, arginfo_bl_string_get_capacity)
	ZEND_FE(bl_string_get_size, arginfo_bl_string_get_size)
	ZEND_FE(bl_string_init, arginfo_bl_string_init)
	ZEND_FE(bl_string_init_move, arginfo_bl_string_init_move)
	ZEND_FE(bl_string_init_weak, arginfo_bl_string_init_weak)
	ZEND_FE(bl_string_init_with_data, arginfo_bl_string_init_with_data)
	ZEND_FE(bl_string_insert_char, arginfo_bl_string_insert_char)
	ZEND_FE(bl_string_insert_data, arginfo_bl_string_insert_data)
	ZEND_FE(bl_string_insert_string, arginfo_bl_string_insert_string)
	ZEND_FE(bl_string_remove_index, arginfo_bl_string_remove_index)
	ZEND_FE(bl_string_remove_range, arginfo_bl_string_remove_range)
	ZEND_FE(bl_string_reserve, arginfo_bl_string_reserve)
	ZEND_FE(bl_string_reset, arginfo_bl_string_reset)
	ZEND_FE(bl_string_resize, arginfo_bl_string_resize)
	ZEND_FE(bl_string_shrink, arginfo_bl_string_shrink)
	ZEND_FE_END
};
