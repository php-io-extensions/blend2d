/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 00d170a6a74cf2d268595ff268cdae163efd81c6 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_append_char, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, c, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_append_cstr, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, cstr, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_append_data, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, data_size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_append_string, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLStringCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_append_uninitialized, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, data_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, data_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_string_assign_char arginfo_bl_string_append_char

#define arginfo_bl_string_assign_cstr arginfo_bl_string_append_cstr

#define arginfo_bl_string_assign_data arginfo_bl_string_append_data

#define arginfo_bl_string_assign_move arginfo_bl_string_append_string

#define arginfo_bl_string_assign_uninitialized arginfo_bl_string_append_uninitialized

#define arginfo_bl_string_assign_weak arginfo_bl_string_append_string

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_clear, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_compare, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLStringCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLStringCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_string_compare_cstr arginfo_bl_string_append_cstr

#define arginfo_bl_string_compare_data arginfo_bl_string_append_data

#define arginfo_bl_string_destroy arginfo_bl_string_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLStringCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLStringCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_equals_cstr, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, cstr, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_equals_data, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, data_size, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_string_get_capacity arginfo_bl_string_clear

#define arginfo_bl_string_get_size arginfo_bl_string_clear

#define arginfo_bl_string_init arginfo_bl_string_clear

#define arginfo_bl_string_init_move arginfo_bl_string_append_string

#define arginfo_bl_string_init_weak arginfo_bl_string_append_string

#define arginfo_bl_string_init_with_cstr arginfo_bl_string_append_cstr

#define arginfo_bl_string_init_with_data arginfo_bl_string_append_data

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_init_with_spans, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, spans, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_insert_char, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, c, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_insert_cstr, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, cstr, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_insert_data, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, data_size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_insert_string, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLStringCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_insert_uninitialized, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, data_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, data_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_make_mutable, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(1, data_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_remove_index, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_remove_range, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, start, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, end, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_reserve, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_string_reset arginfo_bl_string_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_resize, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, new_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, fill, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_string_shrink arginfo_bl_string_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_string_truncate, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLStringCore, 0)
	ZEND_ARG_TYPE_INFO(0, truncate_size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(bl_string_append_char);
ZEND_FUNCTION(bl_string_append_cstr);
ZEND_FUNCTION(bl_string_append_data);
ZEND_FUNCTION(bl_string_append_string);
ZEND_FUNCTION(bl_string_append_uninitialized);
ZEND_FUNCTION(bl_string_assign_char);
ZEND_FUNCTION(bl_string_assign_cstr);
ZEND_FUNCTION(bl_string_assign_data);
ZEND_FUNCTION(bl_string_assign_move);
ZEND_FUNCTION(bl_string_assign_uninitialized);
ZEND_FUNCTION(bl_string_assign_weak);
ZEND_FUNCTION(bl_string_clear);
ZEND_FUNCTION(bl_string_compare);
ZEND_FUNCTION(bl_string_compare_cstr);
ZEND_FUNCTION(bl_string_compare_data);
ZEND_FUNCTION(bl_string_destroy);
ZEND_FUNCTION(bl_string_equals);
ZEND_FUNCTION(bl_string_equals_cstr);
ZEND_FUNCTION(bl_string_equals_data);
ZEND_FUNCTION(bl_string_get_capacity);
ZEND_FUNCTION(bl_string_get_size);
ZEND_FUNCTION(bl_string_init);
ZEND_FUNCTION(bl_string_init_move);
ZEND_FUNCTION(bl_string_init_weak);
ZEND_FUNCTION(bl_string_init_with_cstr);
ZEND_FUNCTION(bl_string_init_with_data);
ZEND_FUNCTION(bl_string_init_with_spans);
ZEND_FUNCTION(bl_string_insert_char);
ZEND_FUNCTION(bl_string_insert_cstr);
ZEND_FUNCTION(bl_string_insert_data);
ZEND_FUNCTION(bl_string_insert_string);
ZEND_FUNCTION(bl_string_insert_uninitialized);
ZEND_FUNCTION(bl_string_make_mutable);
ZEND_FUNCTION(bl_string_remove_index);
ZEND_FUNCTION(bl_string_remove_range);
ZEND_FUNCTION(bl_string_reserve);
ZEND_FUNCTION(bl_string_reset);
ZEND_FUNCTION(bl_string_resize);
ZEND_FUNCTION(bl_string_shrink);
ZEND_FUNCTION(bl_string_truncate);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(bl_string_append_char, arginfo_bl_string_append_char)
	ZEND_FE(bl_string_append_cstr, arginfo_bl_string_append_cstr)
	ZEND_FE(bl_string_append_data, arginfo_bl_string_append_data)
	ZEND_FE(bl_string_append_string, arginfo_bl_string_append_string)
	ZEND_FE(bl_string_append_uninitialized, arginfo_bl_string_append_uninitialized)
	ZEND_FE(bl_string_assign_char, arginfo_bl_string_assign_char)
	ZEND_FE(bl_string_assign_cstr, arginfo_bl_string_assign_cstr)
	ZEND_FE(bl_string_assign_data, arginfo_bl_string_assign_data)
	ZEND_FE(bl_string_assign_move, arginfo_bl_string_assign_move)
	ZEND_FE(bl_string_assign_uninitialized, arginfo_bl_string_assign_uninitialized)
	ZEND_FE(bl_string_assign_weak, arginfo_bl_string_assign_weak)
	ZEND_FE(bl_string_clear, arginfo_bl_string_clear)
	ZEND_FE(bl_string_compare, arginfo_bl_string_compare)
	ZEND_FE(bl_string_compare_cstr, arginfo_bl_string_compare_cstr)
	ZEND_FE(bl_string_compare_data, arginfo_bl_string_compare_data)
	ZEND_FE(bl_string_destroy, arginfo_bl_string_destroy)
	ZEND_FE(bl_string_equals, arginfo_bl_string_equals)
	ZEND_FE(bl_string_equals_cstr, arginfo_bl_string_equals_cstr)
	ZEND_FE(bl_string_equals_data, arginfo_bl_string_equals_data)
	ZEND_FE(bl_string_get_capacity, arginfo_bl_string_get_capacity)
	ZEND_FE(bl_string_get_size, arginfo_bl_string_get_size)
	ZEND_FE(bl_string_init, arginfo_bl_string_init)
	ZEND_FE(bl_string_init_move, arginfo_bl_string_init_move)
	ZEND_FE(bl_string_init_weak, arginfo_bl_string_init_weak)
	ZEND_FE(bl_string_init_with_cstr, arginfo_bl_string_init_with_cstr)
	ZEND_FE(bl_string_init_with_data, arginfo_bl_string_init_with_data)
	ZEND_FE(bl_string_init_with_spans, arginfo_bl_string_init_with_spans)
	ZEND_FE(bl_string_insert_char, arginfo_bl_string_insert_char)
	ZEND_FE(bl_string_insert_cstr, arginfo_bl_string_insert_cstr)
	ZEND_FE(bl_string_insert_data, arginfo_bl_string_insert_data)
	ZEND_FE(bl_string_insert_string, arginfo_bl_string_insert_string)
	ZEND_FE(bl_string_insert_uninitialized, arginfo_bl_string_insert_uninitialized)
	ZEND_FE(bl_string_make_mutable, arginfo_bl_string_make_mutable)
	ZEND_FE(bl_string_remove_index, arginfo_bl_string_remove_index)
	ZEND_FE(bl_string_remove_range, arginfo_bl_string_remove_range)
	ZEND_FE(bl_string_reserve, arginfo_bl_string_reserve)
	ZEND_FE(bl_string_reset, arginfo_bl_string_reset)
	ZEND_FE(bl_string_resize, arginfo_bl_string_resize)
	ZEND_FE(bl_string_shrink, arginfo_bl_string_shrink)
	ZEND_FE(bl_string_truncate, arginfo_bl_string_truncate)
	ZEND_FE_END
};
