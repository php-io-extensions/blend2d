/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: cb59b4610e3514a9d30edd9e671f31389d124a88 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_add_stop_rgba32, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, offset, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, argb32, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_add_stop_rgba64, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, offset, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, argb64, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_assign_move, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLGradientCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_assign_stops, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, stops, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_gradient_assign_weak arginfo_bl_gradient_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_destroy, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLGradientCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLGradientCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_gradient_get_capacity arginfo_bl_gradient_destroy

#define arginfo_bl_gradient_get_extend_mode arginfo_bl_gradient_destroy

#define arginfo_bl_gradient_get_size arginfo_bl_gradient_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_get_transform, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_OBJ_INFO(1, transform_out, BLMatrix2D, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_gradient_get_transform_type arginfo_bl_gradient_destroy

#define arginfo_bl_gradient_get_type arginfo_bl_gradient_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_get_value, 0, 2, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_index_of_stop, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, offset, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_gradient_init arginfo_bl_gradient_destroy

#define arginfo_bl_gradient_init_move arginfo_bl_gradient_assign_move

#define arginfo_bl_gradient_init_weak arginfo_bl_gradient_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_remove_stop, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_remove_stop_by_offset, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, offset, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, policy, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_remove_stops_by_index, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, r_start, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, r_end, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_remove_stops_by_offset, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, offset_min, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, offset_max, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_replace_stop_rgba32, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, offset, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, rgba32, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_replace_stop_rgba64, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, offset, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, rgba64, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_reserve, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_gradient_reset arginfo_bl_gradient_destroy

#define arginfo_bl_gradient_reset_stops arginfo_bl_gradient_destroy

#define arginfo_bl_gradient_reset_transform arginfo_bl_gradient_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_set_extend_mode, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, extend_mode, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_set_transform, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_OBJ_INFO(0, transform, BLMatrix2D, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_set_type, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_gradient_set_value, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLGradientCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_gradient_shrink arginfo_bl_gradient_destroy

ZEND_FUNCTION(bl_gradient_add_stop_rgba32);
ZEND_FUNCTION(bl_gradient_add_stop_rgba64);
ZEND_FUNCTION(bl_gradient_assign_move);
ZEND_FUNCTION(bl_gradient_assign_stops);
ZEND_FUNCTION(bl_gradient_assign_weak);
ZEND_FUNCTION(bl_gradient_destroy);
ZEND_FUNCTION(bl_gradient_equals);
ZEND_FUNCTION(bl_gradient_get_capacity);
ZEND_FUNCTION(bl_gradient_get_extend_mode);
ZEND_FUNCTION(bl_gradient_get_size);
ZEND_FUNCTION(bl_gradient_get_transform);
ZEND_FUNCTION(bl_gradient_get_transform_type);
ZEND_FUNCTION(bl_gradient_get_type);
ZEND_FUNCTION(bl_gradient_get_value);
ZEND_FUNCTION(bl_gradient_index_of_stop);
ZEND_FUNCTION(bl_gradient_init);
ZEND_FUNCTION(bl_gradient_init_move);
ZEND_FUNCTION(bl_gradient_init_weak);
ZEND_FUNCTION(bl_gradient_remove_stop);
ZEND_FUNCTION(bl_gradient_remove_stop_by_offset);
ZEND_FUNCTION(bl_gradient_remove_stops_by_index);
ZEND_FUNCTION(bl_gradient_remove_stops_by_offset);
ZEND_FUNCTION(bl_gradient_replace_stop_rgba32);
ZEND_FUNCTION(bl_gradient_replace_stop_rgba64);
ZEND_FUNCTION(bl_gradient_reserve);
ZEND_FUNCTION(bl_gradient_reset);
ZEND_FUNCTION(bl_gradient_reset_stops);
ZEND_FUNCTION(bl_gradient_reset_transform);
ZEND_FUNCTION(bl_gradient_set_extend_mode);
ZEND_FUNCTION(bl_gradient_set_transform);
ZEND_FUNCTION(bl_gradient_set_type);
ZEND_FUNCTION(bl_gradient_set_value);
ZEND_FUNCTION(bl_gradient_shrink);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(bl_gradient_add_stop_rgba32, arginfo_bl_gradient_add_stop_rgba32)
	ZEND_FE(bl_gradient_add_stop_rgba64, arginfo_bl_gradient_add_stop_rgba64)
	ZEND_FE(bl_gradient_assign_move, arginfo_bl_gradient_assign_move)
	ZEND_FE(bl_gradient_assign_stops, arginfo_bl_gradient_assign_stops)
	ZEND_FE(bl_gradient_assign_weak, arginfo_bl_gradient_assign_weak)
	ZEND_FE(bl_gradient_destroy, arginfo_bl_gradient_destroy)
	ZEND_FE(bl_gradient_equals, arginfo_bl_gradient_equals)
	ZEND_FE(bl_gradient_get_capacity, arginfo_bl_gradient_get_capacity)
	ZEND_FE(bl_gradient_get_extend_mode, arginfo_bl_gradient_get_extend_mode)
	ZEND_FE(bl_gradient_get_size, arginfo_bl_gradient_get_size)
	ZEND_FE(bl_gradient_get_transform, arginfo_bl_gradient_get_transform)
	ZEND_FE(bl_gradient_get_transform_type, arginfo_bl_gradient_get_transform_type)
	ZEND_FE(bl_gradient_get_type, arginfo_bl_gradient_get_type)
	ZEND_FE(bl_gradient_get_value, arginfo_bl_gradient_get_value)
	ZEND_FE(bl_gradient_index_of_stop, arginfo_bl_gradient_index_of_stop)
	ZEND_FE(bl_gradient_init, arginfo_bl_gradient_init)
	ZEND_FE(bl_gradient_init_move, arginfo_bl_gradient_init_move)
	ZEND_FE(bl_gradient_init_weak, arginfo_bl_gradient_init_weak)
	ZEND_FE(bl_gradient_remove_stop, arginfo_bl_gradient_remove_stop)
	ZEND_FE(bl_gradient_remove_stop_by_offset, arginfo_bl_gradient_remove_stop_by_offset)
	ZEND_FE(bl_gradient_remove_stops_by_index, arginfo_bl_gradient_remove_stops_by_index)
	ZEND_FE(bl_gradient_remove_stops_by_offset, arginfo_bl_gradient_remove_stops_by_offset)
	ZEND_FE(bl_gradient_replace_stop_rgba32, arginfo_bl_gradient_replace_stop_rgba32)
	ZEND_FE(bl_gradient_replace_stop_rgba64, arginfo_bl_gradient_replace_stop_rgba64)
	ZEND_FE(bl_gradient_reserve, arginfo_bl_gradient_reserve)
	ZEND_FE(bl_gradient_reset, arginfo_bl_gradient_reset)
	ZEND_FE(bl_gradient_reset_stops, arginfo_bl_gradient_reset_stops)
	ZEND_FE(bl_gradient_reset_transform, arginfo_bl_gradient_reset_transform)
	ZEND_FE(bl_gradient_set_extend_mode, arginfo_bl_gradient_set_extend_mode)
	ZEND_FE(bl_gradient_set_transform, arginfo_bl_gradient_set_transform)
	ZEND_FE(bl_gradient_set_type, arginfo_bl_gradient_set_type)
	ZEND_FE(bl_gradient_set_value, arginfo_bl_gradient_set_value)
	ZEND_FE(bl_gradient_shrink, arginfo_bl_gradient_shrink)
	ZEND_FE_END
};
