/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: b62aa5cf45e6c7c7d30c5a06a4682c4b3b8b5ff7 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_pattern_assign_deep, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPatternCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLPatternCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_pattern_assign_move arginfo_bl_pattern_assign_deep

#define arginfo_bl_pattern_assign_weak arginfo_bl_pattern_assign_deep

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_pattern_create, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPatternCore, 0)
	ZEND_ARG_OBJ_INFO(0, image, BLImageCore, 1)
	ZEND_ARG_OBJ_INFO(0, area, BLRectI, 1)
	ZEND_ARG_TYPE_INFO(0, extend_mode, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, transform, BLMatrix2D, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_pattern_destroy, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPatternCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_pattern_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLPatternCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLPatternCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_pattern_get_area, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPatternCore, 0)
	ZEND_ARG_OBJ_INFO(1, area_out, BLRectI, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_pattern_get_extend_mode arginfo_bl_pattern_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_pattern_get_image, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPatternCore, 0)
	ZEND_ARG_OBJ_INFO(0, image, BLImageCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_pattern_get_transform, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPatternCore, 0)
	ZEND_ARG_OBJ_INFO(1, transform_out, BLMatrix2D, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_pattern_get_transform_type arginfo_bl_pattern_destroy

#define arginfo_bl_pattern_init arginfo_bl_pattern_destroy

#define arginfo_bl_pattern_init_as arginfo_bl_pattern_create

#define arginfo_bl_pattern_init_move arginfo_bl_pattern_assign_deep

#define arginfo_bl_pattern_init_weak arginfo_bl_pattern_assign_deep

#define arginfo_bl_pattern_reset arginfo_bl_pattern_destroy

#define arginfo_bl_pattern_reset_area arginfo_bl_pattern_destroy

#define arginfo_bl_pattern_reset_image arginfo_bl_pattern_destroy

#define arginfo_bl_pattern_reset_transform arginfo_bl_pattern_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_pattern_set_area, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPatternCore, 0)
	ZEND_ARG_OBJ_INFO(0, area, BLRectI, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_pattern_set_extend_mode, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPatternCore, 0)
	ZEND_ARG_TYPE_INFO(0, extend_mode, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_pattern_set_image, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPatternCore, 0)
	ZEND_ARG_OBJ_INFO(0, image, BLImageCore, 1)
	ZEND_ARG_OBJ_INFO(0, area, BLRectI, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_pattern_set_transform, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLPatternCore, 0)
	ZEND_ARG_OBJ_INFO(0, transform, BLMatrix2D, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(bl_pattern_assign_deep);
ZEND_FUNCTION(bl_pattern_assign_move);
ZEND_FUNCTION(bl_pattern_assign_weak);
ZEND_FUNCTION(bl_pattern_create);
ZEND_FUNCTION(bl_pattern_destroy);
ZEND_FUNCTION(bl_pattern_equals);
ZEND_FUNCTION(bl_pattern_get_area);
ZEND_FUNCTION(bl_pattern_get_extend_mode);
ZEND_FUNCTION(bl_pattern_get_image);
ZEND_FUNCTION(bl_pattern_get_transform);
ZEND_FUNCTION(bl_pattern_get_transform_type);
ZEND_FUNCTION(bl_pattern_init);
ZEND_FUNCTION(bl_pattern_init_as);
ZEND_FUNCTION(bl_pattern_init_move);
ZEND_FUNCTION(bl_pattern_init_weak);
ZEND_FUNCTION(bl_pattern_reset);
ZEND_FUNCTION(bl_pattern_reset_area);
ZEND_FUNCTION(bl_pattern_reset_image);
ZEND_FUNCTION(bl_pattern_reset_transform);
ZEND_FUNCTION(bl_pattern_set_area);
ZEND_FUNCTION(bl_pattern_set_extend_mode);
ZEND_FUNCTION(bl_pattern_set_image);
ZEND_FUNCTION(bl_pattern_set_transform);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(bl_pattern_assign_deep, arginfo_bl_pattern_assign_deep)
	ZEND_FE(bl_pattern_assign_move, arginfo_bl_pattern_assign_move)
	ZEND_FE(bl_pattern_assign_weak, arginfo_bl_pattern_assign_weak)
	ZEND_FE(bl_pattern_create, arginfo_bl_pattern_create)
	ZEND_FE(bl_pattern_destroy, arginfo_bl_pattern_destroy)
	ZEND_FE(bl_pattern_equals, arginfo_bl_pattern_equals)
	ZEND_FE(bl_pattern_get_area, arginfo_bl_pattern_get_area)
	ZEND_FE(bl_pattern_get_extend_mode, arginfo_bl_pattern_get_extend_mode)
	ZEND_FE(bl_pattern_get_image, arginfo_bl_pattern_get_image)
	ZEND_FE(bl_pattern_get_transform, arginfo_bl_pattern_get_transform)
	ZEND_FE(bl_pattern_get_transform_type, arginfo_bl_pattern_get_transform_type)
	ZEND_FE(bl_pattern_init, arginfo_bl_pattern_init)
	ZEND_FE(bl_pattern_init_as, arginfo_bl_pattern_init_as)
	ZEND_FE(bl_pattern_init_move, arginfo_bl_pattern_init_move)
	ZEND_FE(bl_pattern_init_weak, arginfo_bl_pattern_init_weak)
	ZEND_FE(bl_pattern_reset, arginfo_bl_pattern_reset)
	ZEND_FE(bl_pattern_reset_area, arginfo_bl_pattern_reset_area)
	ZEND_FE(bl_pattern_reset_image, arginfo_bl_pattern_reset_image)
	ZEND_FE(bl_pattern_reset_transform, arginfo_bl_pattern_reset_transform)
	ZEND_FE(bl_pattern_set_area, arginfo_bl_pattern_set_area)
	ZEND_FE(bl_pattern_set_extend_mode, arginfo_bl_pattern_set_extend_mode)
	ZEND_FE(bl_pattern_set_image, arginfo_bl_pattern_set_image)
	ZEND_FE(bl_pattern_set_transform, arginfo_bl_pattern_set_transform)
	ZEND_FE_END
};
