/*
 * BLArrayCore functions whose items are typed by the array's own item type (design spec, rule 10),
 * and the array's writable pointers (rule 9).
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "classes.h"


static bool blphp_array_of_objects(const BLArrayCore *a)
{
	return bl_var_get_type((const BLObjectCore *) a) == BL_OBJECT_TYPE_ARRAY_OBJECT;
}

/* One item: an object core for an array of objects, else exactly item-size bytes. */
static bool blphp_array_item(BLArrayCore *a, zval *item, uint32_t arg_num, const void **out)
{
	if (blphp_array_of_objects(a)) {
		if (Z_TYPE_P(item) != IS_OBJECT) {
			zend_argument_type_error(arg_num, "must be an object core: the array holds objects");
			return false;
		}
		*out = blphp_unknown(Z_OBJ_P(item), arg_num);
		return *out != NULL;
	}
	if (Z_TYPE_P(item) != IS_STRING) {
		zend_argument_type_error(arg_num, "must be a string of the item's bytes: the array holds plain items");
		return false;
	}
	if (Z_STRLEN_P(item) != bl_array_get_item_size(a)) {
		zend_argument_value_error(arg_num, "must hold exactly %zu bytes, the array's item size", bl_array_get_item_size(a));
		return false;
	}
	*out = Z_STRVAL_P(item);
	return true;
}

/* n items: a list of object cores (copied into *tmp, which the caller efree()s) for an array of
   objects, else a string of at least n items' bytes. */
static bool blphp_array_items(BLArrayCore *a, zval *data, size_t n, uint32_t arg_num, const void **out, void **tmp)
{
	*tmp = NULL;
	if (blphp_array_of_objects(a)) {
		size_t k = 0;
		zval *e;
		BLObjectCore *items;

		if (Z_TYPE_P(data) != IS_ARRAY) {
			zend_argument_type_error(arg_num, "must be a list of object cores: the array holds objects");
			return false;
		}
		if (zend_hash_num_elements(Z_ARRVAL_P(data)) < n) {
			zend_argument_value_error(arg_num, "must hold at least %zu objects", n);
			return false;
		}
		*out = NULL;
		if (n == 0) {
			return true;
		}
		/* Blend2D copies each item weakly (adding its own reference), so plain copies of the cores
		   are what it reads. */
		items = safe_emalloc(n, sizeof(BLObjectCore), 0);
		ZEND_HASH_FOREACH_VAL(Z_ARRVAL_P(data), e) {
			const void *core;
			if (k == n) {
				break;
			}
			ZVAL_DEREF(e);
			if (Z_TYPE_P(e) != IS_OBJECT || (core = blphp_unknown(Z_OBJ_P(e), arg_num)) == NULL) {
				if (!EG(exception)) {
					zend_argument_type_error(arg_num, "must be a list of object cores");
				}
				efree(items);
				return false;
			}
			memcpy(&items[k++], core, sizeof(BLObjectCore));
		} ZEND_HASH_FOREACH_END();
		*out = items;
		*tmp = items;
		return true;
	}
	if (Z_TYPE_P(data) != IS_STRING) {
		zend_argument_type_error(arg_num, "must be a string of the items' bytes: the array holds plain items");
		return false;
	}
	if (!blphp_arg_bytes(Z_STR_P(data), arg_num, n, bl_array_get_item_size(a))) {
		return false;
	}
	*out = Z_STRVAL_P(data);
	return true;
}

static bool blphp_array_count(zend_long v, uint32_t arg_num, size_t *out)
{
	return blphp_arg_size(v, arg_num, out);
}

ZEND_FUNCTION(bl_array_resize)
{
	zend_object *o_self;
	zend_long l_n;
	zval *z_fill = NULL;
	BLArrayCore *self;
	size_t n;
	const void *fill = NULL;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLArrayCore)
		Z_PARAM_LONG(l_n)
		Z_PARAM_ZVAL(z_fill)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_array_count(l_n, 2, &n)) {
		RETURN_THROWS();
	}
	if (Z_TYPE_P(z_fill) != IS_NULL && !blphp_array_item(self, z_fill, 3, &fill)) {
		RETURN_THROWS();
	}
	/* Growing an object array with NULL fill: Blend2D copies fill as object cores
	   (core/array.cpp array_fill_objects). NULL is C's "zero the bytes" for plain items. */
	if (fill == NULL && blphp_array_of_objects(self) && n > bl_array_get_size(self)) {
		zend_argument_value_error(3, "must be an object core: growing an array of objects needs a fill item");
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) bl_array_resize(self, n, fill));
}

ZEND_FUNCTION(bl_array_assign_data)
{
	zend_object *o_self;
	zval *z_data;
	zend_long l_n;
	BLArrayCore *self;
	size_t n;
	const void *data;
	void *tmp;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLArrayCore)
		Z_PARAM_ZVAL(z_data)
		Z_PARAM_LONG(l_n)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_array_count(l_n, 3, &n)
			|| !blphp_array_items(self, z_data, n, 2, &data, &tmp)) {
		RETURN_THROWS();
	}
	r = bl_array_assign_data(self, data, n);
	if (tmp != NULL) {
		efree(tmp);
	}
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_array_append_item)
{
	zend_object *o_self;
	zval *z_item;
	BLArrayCore *self;
	const void *item;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLArrayCore)
		Z_PARAM_ZVAL(z_item)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_array_item(self, z_item, 2, &item)) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) bl_array_append_item(self, item));
}

ZEND_FUNCTION(bl_array_append_data)
{
	zend_object *o_self;
	zval *z_data;
	zend_long l_n;
	BLArrayCore *self;
	size_t n;
	const void *data;
	void *tmp;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLArrayCore)
		Z_PARAM_ZVAL(z_data)
		Z_PARAM_LONG(l_n)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_array_count(l_n, 3, &n)
			|| !blphp_array_items(self, z_data, n, 2, &data, &tmp)) {
		RETURN_THROWS();
	}
	r = bl_array_append_data(self, data, n);
	if (tmp != NULL) {
		efree(tmp);
	}
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_array_insert_item)
{
	zend_object *o_self;
	zend_long l_index;
	zval *z_item;
	BLArrayCore *self;
	size_t index;
	const void *item;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLArrayCore)
		Z_PARAM_LONG(l_index)
		Z_PARAM_ZVAL(z_item)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_array_count(l_index, 2, &index)
			|| !blphp_insert_index(index, bl_array_get_size(self), 2) || !blphp_array_item(self, z_item, 3, &item)) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) bl_array_insert_item(self, index, item));
}

ZEND_FUNCTION(bl_array_insert_data)
{
	zend_object *o_self;
	zend_long l_index;
	zval *z_data;
	zend_long l_n;
	BLArrayCore *self;
	size_t index, n;
	const void *data;
	void *tmp;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLArrayCore)
		Z_PARAM_LONG(l_index)
		Z_PARAM_ZVAL(z_data)
		Z_PARAM_LONG(l_n)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_array_count(l_index, 2, &index)
			|| !blphp_insert_index(index, bl_array_get_size(self), 2)
			|| !blphp_array_count(l_n, 4, &n) || !blphp_array_items(self, z_data, n, 3, &data, &tmp)) {
		RETURN_THROWS();
	}
	r = bl_array_insert_data(self, index, data, n);
	if (tmp != NULL) {
		efree(tmp);
	}
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_array_replace_item)
{
	zend_object *o_self;
	zend_long l_index;
	zval *z_item;
	BLArrayCore *self;
	size_t index;
	const void *item;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLArrayCore)
		Z_PARAM_LONG(l_index)
		Z_PARAM_ZVAL(z_item)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_array_count(l_index, 2, &index)
			|| !blphp_array_item(self, z_item, 3, &item)) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) bl_array_replace_item(self, index, item));
}

ZEND_FUNCTION(bl_array_replace_data)
{
	zend_object *o_self;
	zend_long l_start, l_end, l_n;
	zval *z_data;
	BLArrayCore *self;
	size_t start, end, n;
	const void *data;
	void *tmp;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLArrayCore)
		Z_PARAM_LONG(l_start)
		Z_PARAM_LONG(l_end)
		Z_PARAM_ZVAL(z_data)
		Z_PARAM_LONG(l_n)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_array_count(l_start, 2, &start)
			|| !blphp_array_count(l_end, 3, &end) || !blphp_array_count(l_n, 5, &n)
			|| !blphp_array_items(self, z_data, n, 4, &data, &tmp)) {
		RETURN_THROWS();
	}
	r = bl_array_replace_data(self, start, end, data, n);
	if (tmp != NULL) {
		efree(tmp);
	}
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_array_get_data)
{
	zend_object *o_self;
	BLArrayCore *self;
	const void *data;
	size_t size;
	bool copy = false;

	ZEND_PARSE_PARAMETERS_START(1, 2)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLArrayCore)
		Z_PARAM_OPTIONAL
		Z_PARAM_BOOL(copy)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	data = bl_array_get_data(self);
	if (!copy) {
		RETURN_LONG((zend_long) (uintptr_t) data);
	}
	size = bl_array_get_size(self);
	if (blphp_array_of_objects(self)) {
		array_init_size(return_value, (uint32_t) size);
		for (size_t k = 0; k < size; k++) {
			zval e;
			blphp_box_object(&((const BLObjectCore *) data)[k], &e);
			zend_hash_next_index_insert_new(Z_ARRVAL_P(return_value), &e);
		}
		return;
	}
	RETURN_STRINGL((const char *) data, size * bl_array_get_item_size(self));
}

ZEND_FUNCTION(bl_array_assign_external_data)
{
	zend_object *o_self;
	zval *z_data;
	zend_long l_size, l_capacity, l_flags;
	BLArrayCore *self;
	size_t size, capacity;
	uint32_t flags;
	zend_string *s;
	void *hold;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLArrayCore)
		Z_PARAM_ZVAL(z_data)
		Z_PARAM_LONG(l_size)
		Z_PARAM_LONG(l_capacity)
		Z_PARAM_LONG(l_flags)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_array_count(l_size, 3, &size)
			|| !blphp_array_count(l_capacity, 4, &capacity) || !blphp_arg_u32(l_flags, 5, &flags)) {
		RETURN_THROWS();
	}
	/* Items of an array of objects are object cores Blend2D would release from the string's bytes. */
	if (blphp_array_of_objects(self)) {
		zend_argument_value_error(1, "must be an array of plain items: external data cannot hold objects");
		RETURN_THROWS();
	}
	if ((s = blphp_ref_string(z_data, 2)) == NULL || !blphp_arg_bytes(s, 2, capacity, bl_array_get_item_size(self))) {
		RETURN_THROWS();
	}
	hold = blphp_external_hold(s);
	r = bl_array_assign_external_data(self, ZSTR_VAL(s), size, capacity, (BLDataAccessMode) flags, blphp_external_destroy, hold);
	if (r != BL_SUCCESS) {
		blphp_external_drop(hold);
	}
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_array_make_mutable)
{
	zend_object *o_self;
	zval *z_out;
	BLArrayCore *self;
	void *data = NULL;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLArrayCore)
		Z_PARAM_ZVAL(z_out)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL) {
		RETURN_THROWS();
	}
	r = bl_array_make_mutable(self, &data);
	ZEND_TRY_ASSIGN_REF_LONG(z_out, (zend_long) (uintptr_t) data);
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_array_append_uninitialized)
{
	zend_object *o_self;
	zend_long l_n;
	zval *z_out;
	BLArrayCore *self;
	size_t n;
	void *data = NULL;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLArrayCore)
		Z_PARAM_LONG(l_n)
		Z_PARAM_ZVAL(z_out)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_array_count(l_n, 2, &n)) {
		RETURN_THROWS();
	}
	if (blphp_array_of_objects(self)) {
		zend_argument_value_error(1, "must be an array of plain items: the new object slots would be left unconstructed");
		RETURN_THROWS();
	}
	r = bl_array_append_uninitialized(self, n, &data);
	ZEND_TRY_ASSIGN_REF_LONG(z_out, (zend_long) (uintptr_t) data);
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_array_assign_uninitialized)
{
	zend_object *o_self;
	zend_long l_n;
	zval *z_out;
	BLArrayCore *self;
	size_t n;
	void *data = NULL;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLArrayCore)
		Z_PARAM_LONG(l_n)
		Z_PARAM_ZVAL(z_out)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_array_count(l_n, 2, &n)) {
		RETURN_THROWS();
	}
	if (blphp_array_of_objects(self)) {
		zend_argument_value_error(1, "must be an array of plain items: the new object slots would be left unconstructed");
		RETURN_THROWS();
	}
	r = bl_array_assign_uninitialized(self, n, &data);
	ZEND_TRY_ASSIGN_REF_LONG(z_out, (zend_long) (uintptr_t) data);
	RETURN_LONG((zend_long) r);
}

ZEND_FUNCTION(bl_array_insert_uninitialized)
{
	zend_object *o_self;
	zend_long l_index, l_n;
	zval *z_out;
	BLArrayCore *self;
	size_t index, n;
	void *data = NULL;
	BLResult r;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ_OF_CLASS(o_self, blphp_ce_BLArrayCore)
		Z_PARAM_LONG(l_index)
		Z_PARAM_LONG(l_n)
		Z_PARAM_ZVAL(z_out)
	ZEND_PARSE_PARAMETERS_END();

	blphp_external_drain();
	if ((self = blphp_core(o_self, 1)) == NULL || !blphp_array_count(l_index, 2, &index) || !blphp_array_count(l_n, 3, &n)
			|| !blphp_insert_index(index, bl_array_get_size(self), 2)) {
		RETURN_THROWS();
	}
	if (blphp_array_of_objects(self)) {
		zend_argument_value_error(1, "must be an array of plain items: the new object slots would be left unconstructed");
		RETURN_THROWS();
	}
	r = bl_array_insert_uninitialized(self, index, n, &data);
	ZEND_TRY_ASSIGN_REF_LONG(z_out, (zend_long) (uintptr_t) data);
	RETURN_LONG((zend_long) r);
}
