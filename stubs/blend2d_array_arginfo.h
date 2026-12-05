/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 2f74cc14a6a000bede00484a3bb718f4df5b9ae3 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_append_f32, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_array_append_f64 arginfo_bl_array_append_f32

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_append_u16, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_array_append_u32 arginfo_bl_array_append_u16

#define arginfo_bl_array_append_u64 arginfo_bl_array_append_u16

#define arginfo_bl_array_append_u8 arginfo_bl_array_append_u16

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_assign_deep, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLArrayCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_array_assign_move arginfo_bl_array_assign_deep

#define arginfo_bl_array_assign_weak arginfo_bl_array_assign_deep

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_clear, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_array_destroy arginfo_bl_array_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLArrayCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLArrayCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_array_get_capacity arginfo_bl_array_clear

#define arginfo_bl_array_get_item_size arginfo_bl_array_clear

#define arginfo_bl_array_get_size arginfo_bl_array_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_init, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, array_type, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_array_init_move arginfo_bl_array_assign_deep

#define arginfo_bl_array_init_weak arginfo_bl_array_assign_deep

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_insert_f32, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_array_insert_f64 arginfo_bl_array_insert_f32

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_insert_u16, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_array_insert_u32 arginfo_bl_array_insert_u16

#define arginfo_bl_array_insert_u64 arginfo_bl_array_insert_u16

#define arginfo_bl_array_insert_u8 arginfo_bl_array_insert_u16

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_remove_index, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_remove_range, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, start, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, end, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_array_replace_f32 arginfo_bl_array_insert_f32

#define arginfo_bl_array_replace_f64 arginfo_bl_array_insert_f32

#define arginfo_bl_array_replace_u16 arginfo_bl_array_insert_u16

#define arginfo_bl_array_replace_u32 arginfo_bl_array_insert_u16

#define arginfo_bl_array_replace_u64 arginfo_bl_array_insert_u16

#define arginfo_bl_array_replace_u8 arginfo_bl_array_insert_u16

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_reserve, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_array_reserve_for_append arginfo_bl_array_reserve

#define arginfo_bl_array_reset arginfo_bl_array_clear

#define arginfo_bl_array_shrink arginfo_bl_array_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_array_truncate, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, truncated_size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(bl_array_append_f32);
ZEND_FUNCTION(bl_array_append_f64);
ZEND_FUNCTION(bl_array_append_u16);
ZEND_FUNCTION(bl_array_append_u32);
ZEND_FUNCTION(bl_array_append_u64);
ZEND_FUNCTION(bl_array_append_u8);
ZEND_FUNCTION(bl_array_assign_deep);
ZEND_FUNCTION(bl_array_assign_move);
ZEND_FUNCTION(bl_array_assign_weak);
ZEND_FUNCTION(bl_array_clear);
ZEND_FUNCTION(bl_array_destroy);
ZEND_FUNCTION(bl_array_equals);
ZEND_FUNCTION(bl_array_get_capacity);
ZEND_FUNCTION(bl_array_get_item_size);
ZEND_FUNCTION(bl_array_get_size);
ZEND_FUNCTION(bl_array_init);
ZEND_FUNCTION(bl_array_init_move);
ZEND_FUNCTION(bl_array_init_weak);
ZEND_FUNCTION(bl_array_insert_f32);
ZEND_FUNCTION(bl_array_insert_f64);
ZEND_FUNCTION(bl_array_insert_u16);
ZEND_FUNCTION(bl_array_insert_u32);
ZEND_FUNCTION(bl_array_insert_u64);
ZEND_FUNCTION(bl_array_insert_u8);
ZEND_FUNCTION(bl_array_remove_index);
ZEND_FUNCTION(bl_array_remove_range);
ZEND_FUNCTION(bl_array_replace_f32);
ZEND_FUNCTION(bl_array_replace_f64);
ZEND_FUNCTION(bl_array_replace_u16);
ZEND_FUNCTION(bl_array_replace_u32);
ZEND_FUNCTION(bl_array_replace_u64);
ZEND_FUNCTION(bl_array_replace_u8);
ZEND_FUNCTION(bl_array_reserve);
ZEND_FUNCTION(bl_array_reserve_for_append);
ZEND_FUNCTION(bl_array_reset);
ZEND_FUNCTION(bl_array_shrink);
ZEND_FUNCTION(bl_array_truncate);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(bl_array_append_f32, arginfo_bl_array_append_f32)
	ZEND_FE(bl_array_append_f64, arginfo_bl_array_append_f64)
	ZEND_FE(bl_array_append_u16, arginfo_bl_array_append_u16)
	ZEND_FE(bl_array_append_u32, arginfo_bl_array_append_u32)
	ZEND_FE(bl_array_append_u64, arginfo_bl_array_append_u64)
	ZEND_FE(bl_array_append_u8, arginfo_bl_array_append_u8)
	ZEND_FE(bl_array_assign_deep, arginfo_bl_array_assign_deep)
	ZEND_FE(bl_array_assign_move, arginfo_bl_array_assign_move)
	ZEND_FE(bl_array_assign_weak, arginfo_bl_array_assign_weak)
	ZEND_FE(bl_array_clear, arginfo_bl_array_clear)
	ZEND_FE(bl_array_destroy, arginfo_bl_array_destroy)
	ZEND_FE(bl_array_equals, arginfo_bl_array_equals)
	ZEND_FE(bl_array_get_capacity, arginfo_bl_array_get_capacity)
	ZEND_FE(bl_array_get_item_size, arginfo_bl_array_get_item_size)
	ZEND_FE(bl_array_get_size, arginfo_bl_array_get_size)
	ZEND_FE(bl_array_init, arginfo_bl_array_init)
	ZEND_FE(bl_array_init_move, arginfo_bl_array_init_move)
	ZEND_FE(bl_array_init_weak, arginfo_bl_array_init_weak)
	ZEND_FE(bl_array_insert_f32, arginfo_bl_array_insert_f32)
	ZEND_FE(bl_array_insert_f64, arginfo_bl_array_insert_f64)
	ZEND_FE(bl_array_insert_u16, arginfo_bl_array_insert_u16)
	ZEND_FE(bl_array_insert_u32, arginfo_bl_array_insert_u32)
	ZEND_FE(bl_array_insert_u64, arginfo_bl_array_insert_u64)
	ZEND_FE(bl_array_insert_u8, arginfo_bl_array_insert_u8)
	ZEND_FE(bl_array_remove_index, arginfo_bl_array_remove_index)
	ZEND_FE(bl_array_remove_range, arginfo_bl_array_remove_range)
	ZEND_FE(bl_array_replace_f32, arginfo_bl_array_replace_f32)
	ZEND_FE(bl_array_replace_f64, arginfo_bl_array_replace_f64)
	ZEND_FE(bl_array_replace_u16, arginfo_bl_array_replace_u16)
	ZEND_FE(bl_array_replace_u32, arginfo_bl_array_replace_u32)
	ZEND_FE(bl_array_replace_u64, arginfo_bl_array_replace_u64)
	ZEND_FE(bl_array_replace_u8, arginfo_bl_array_replace_u8)
	ZEND_FE(bl_array_reserve, arginfo_bl_array_reserve)
	ZEND_FE(bl_array_reserve_for_append, arginfo_bl_array_reserve_for_append)
	ZEND_FE(bl_array_reset, arginfo_bl_array_reset)
	ZEND_FE(bl_array_shrink, arginfo_bl_array_shrink)
	ZEND_FE(bl_array_truncate, arginfo_bl_array_truncate)
	ZEND_FE_END
};
