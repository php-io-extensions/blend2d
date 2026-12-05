/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: cf8b559df0e6c14d827ab212a72991556eb2efaa */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_append_bit, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, bit_value, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_append_word, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, word_value, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_append_words, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, word_data, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, word_count, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_assign_move, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLBitArrayCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_bit_array_assign_weak arginfo_bl_bit_array_assign_move

#define arginfo_bl_bit_array_assign_words arginfo_bl_bit_array_append_words

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_assign_zeroed, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, n_bits, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, data_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_clear, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_clear_bit, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, bit_index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_clear_range, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, start_bit, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, end_bit, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_clear_word, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, bit_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, word_value, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_clear_words, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, bit_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, word_data, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, word_count, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_compare, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLBitArrayCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLBitArrayCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_bit_array_destroy arginfo_bl_bit_array_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLBitArrayCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLBitArrayCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_bit_array_fill_bit arginfo_bl_bit_array_clear_bit

#define arginfo_bl_bit_array_fill_range arginfo_bl_bit_array_clear_range

#define arginfo_bl_bit_array_fill_word arginfo_bl_bit_array_clear_word

#define arginfo_bl_bit_array_fill_words arginfo_bl_bit_array_clear_words

#define arginfo_bl_bit_array_get_capacity arginfo_bl_bit_array_clear

#define arginfo_bl_bit_array_get_capacity_in_words arginfo_bl_bit_array_clear

#define arginfo_bl_bit_array_get_cardinality arginfo_bl_bit_array_clear

#define arginfo_bl_bit_array_get_cardinality_in_range arginfo_bl_bit_array_clear_range

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_get_range, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
	ZEND_ARG_TYPE_INFO(1, start_out, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, end_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_bit_array_get_size arginfo_bl_bit_array_clear

#define arginfo_bl_bit_array_get_size_in_words arginfo_bl_bit_array_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_has_bit, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, bit_index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_has_bits_in_range, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, start_bit, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, end_bit, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_bit_array_init arginfo_bl_bit_array_clear

#define arginfo_bl_bit_array_init_move arginfo_bl_bit_array_assign_move

#define arginfo_bl_bit_array_init_weak arginfo_bl_bit_array_assign_move

#define arginfo_bl_bit_array_intersects arginfo_bl_bit_array_equals

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_is_empty, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_replace_bit, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, bit_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, bit_value, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_bit_array_replace_word arginfo_bl_bit_array_clear_word

#define arginfo_bl_bit_array_replace_words arginfo_bl_bit_array_clear_words

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_reserve, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, min_size, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_bit_array_reset arginfo_bl_bit_array_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_bit_array_resize, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLBitArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, n_bits, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_bit_array_shrink arginfo_bl_bit_array_clear

#define arginfo_bl_bit_array_subsumes arginfo_bl_bit_array_equals

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_coverage_set_add, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLCoverageSetCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_coverage_set_add_range, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLCoverageSetCore, 0)
	ZEND_ARG_TYPE_INFO(0, range_start, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, range_end, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_coverage_set_add_ranges, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLCoverageSetCore, 0)
	ZEND_ARG_TYPE_INFO(0, range_data, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, range_count, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_coverage_set_assign_deep, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLCoverageSetCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLCoverageSetCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_coverage_set_assign_move arginfo_bl_coverage_set_assign_deep

#define arginfo_bl_coverage_set_assign_range arginfo_bl_coverage_set_add_range

#define arginfo_bl_coverage_set_assign_weak arginfo_bl_coverage_set_assign_deep

#define arginfo_bl_coverage_set_chop arginfo_bl_coverage_set_add_range

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_coverage_set_clear, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLCoverageSetCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_coverage_set_combine, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, dst, BLCoverageSetCore, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLCoverageSetCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLCoverageSetCore, 0)
	ZEND_ARG_TYPE_INFO(0, op, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_coverage_set_contains, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLCoverageSetCore, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_coverage_set_contains_in_range, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLCoverageSetCore, 0)
	ZEND_ARG_TYPE_INFO(0, range_start, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, range_end, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_coverage_set_destroy arginfo_bl_coverage_set_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_coverage_set_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLCoverageSetCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLCoverageSetCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_coverage_set_get_cardinality arginfo_bl_coverage_set_clear

#define arginfo_bl_coverage_set_get_cardinality_in_range arginfo_bl_coverage_set_add_range

#define arginfo_bl_coverage_set_get_page_capacity arginfo_bl_coverage_set_clear

#define arginfo_bl_coverage_set_get_page_count arginfo_bl_coverage_set_clear

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_coverage_set_get_range, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLCoverageSetCore, 0)
	ZEND_ARG_TYPE_INFO(1, range_start_out, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, range_end_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_coverage_set_init arginfo_bl_coverage_set_clear

#define arginfo_bl_coverage_set_init_move arginfo_bl_coverage_set_assign_deep

#define arginfo_bl_coverage_set_init_range arginfo_bl_coverage_set_add_range

#define arginfo_bl_coverage_set_init_weak arginfo_bl_coverage_set_assign_deep

#define arginfo_bl_coverage_set_intersects arginfo_bl_coverage_set_equals

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_coverage_set_is_empty, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLCoverageSetCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_coverage_set_optimize arginfo_bl_coverage_set_clear

#define arginfo_bl_coverage_set_remove arginfo_bl_coverage_set_add

#define arginfo_bl_coverage_set_remove_range arginfo_bl_coverage_set_add_range

#define arginfo_bl_coverage_set_remove_ranges arginfo_bl_coverage_set_add_ranges

#define arginfo_bl_coverage_set_reset arginfo_bl_coverage_set_clear

#define arginfo_bl_coverage_set_shrink arginfo_bl_coverage_set_clear

#define arginfo_bl_coverage_set_subsumes arginfo_bl_coverage_set_equals

ZEND_FUNCTION(bl_bit_array_append_bit);
ZEND_FUNCTION(bl_bit_array_append_word);
ZEND_FUNCTION(bl_bit_array_append_words);
ZEND_FUNCTION(bl_bit_array_assign_move);
ZEND_FUNCTION(bl_bit_array_assign_weak);
ZEND_FUNCTION(bl_bit_array_assign_words);
ZEND_FUNCTION(bl_bit_array_assign_zeroed);
ZEND_FUNCTION(bl_bit_array_clear);
ZEND_FUNCTION(bl_bit_array_clear_bit);
ZEND_FUNCTION(bl_bit_array_clear_range);
ZEND_FUNCTION(bl_bit_array_clear_word);
ZEND_FUNCTION(bl_bit_array_clear_words);
ZEND_FUNCTION(bl_bit_array_compare);
ZEND_FUNCTION(bl_bit_array_destroy);
ZEND_FUNCTION(bl_bit_array_equals);
ZEND_FUNCTION(bl_bit_array_fill_bit);
ZEND_FUNCTION(bl_bit_array_fill_range);
ZEND_FUNCTION(bl_bit_array_fill_word);
ZEND_FUNCTION(bl_bit_array_fill_words);
ZEND_FUNCTION(bl_bit_array_get_capacity);
ZEND_FUNCTION(bl_bit_array_get_capacity_in_words);
ZEND_FUNCTION(bl_bit_array_get_cardinality);
ZEND_FUNCTION(bl_bit_array_get_cardinality_in_range);
ZEND_FUNCTION(bl_bit_array_get_range);
ZEND_FUNCTION(bl_bit_array_get_size);
ZEND_FUNCTION(bl_bit_array_get_size_in_words);
ZEND_FUNCTION(bl_bit_array_has_bit);
ZEND_FUNCTION(bl_bit_array_has_bits_in_range);
ZEND_FUNCTION(bl_bit_array_init);
ZEND_FUNCTION(bl_bit_array_init_move);
ZEND_FUNCTION(bl_bit_array_init_weak);
ZEND_FUNCTION(bl_bit_array_intersects);
ZEND_FUNCTION(bl_bit_array_is_empty);
ZEND_FUNCTION(bl_bit_array_replace_bit);
ZEND_FUNCTION(bl_bit_array_replace_word);
ZEND_FUNCTION(bl_bit_array_replace_words);
ZEND_FUNCTION(bl_bit_array_reserve);
ZEND_FUNCTION(bl_bit_array_reset);
ZEND_FUNCTION(bl_bit_array_resize);
ZEND_FUNCTION(bl_bit_array_shrink);
ZEND_FUNCTION(bl_bit_array_subsumes);
ZEND_FUNCTION(bl_coverage_set_add);
ZEND_FUNCTION(bl_coverage_set_add_range);
ZEND_FUNCTION(bl_coverage_set_add_ranges);
ZEND_FUNCTION(bl_coverage_set_assign_deep);
ZEND_FUNCTION(bl_coverage_set_assign_move);
ZEND_FUNCTION(bl_coverage_set_assign_range);
ZEND_FUNCTION(bl_coverage_set_assign_weak);
ZEND_FUNCTION(bl_coverage_set_chop);
ZEND_FUNCTION(bl_coverage_set_clear);
ZEND_FUNCTION(bl_coverage_set_combine);
ZEND_FUNCTION(bl_coverage_set_contains);
ZEND_FUNCTION(bl_coverage_set_contains_in_range);
ZEND_FUNCTION(bl_coverage_set_destroy);
ZEND_FUNCTION(bl_coverage_set_equals);
ZEND_FUNCTION(bl_coverage_set_get_cardinality);
ZEND_FUNCTION(bl_coverage_set_get_cardinality_in_range);
ZEND_FUNCTION(bl_coverage_set_get_page_capacity);
ZEND_FUNCTION(bl_coverage_set_get_page_count);
ZEND_FUNCTION(bl_coverage_set_get_range);
ZEND_FUNCTION(bl_coverage_set_init);
ZEND_FUNCTION(bl_coverage_set_init_move);
ZEND_FUNCTION(bl_coverage_set_init_range);
ZEND_FUNCTION(bl_coverage_set_init_weak);
ZEND_FUNCTION(bl_coverage_set_intersects);
ZEND_FUNCTION(bl_coverage_set_is_empty);
ZEND_FUNCTION(bl_coverage_set_optimize);
ZEND_FUNCTION(bl_coverage_set_remove);
ZEND_FUNCTION(bl_coverage_set_remove_range);
ZEND_FUNCTION(bl_coverage_set_remove_ranges);
ZEND_FUNCTION(bl_coverage_set_reset);
ZEND_FUNCTION(bl_coverage_set_shrink);
ZEND_FUNCTION(bl_coverage_set_subsumes);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(bl_bit_array_append_bit, arginfo_bl_bit_array_append_bit)
	ZEND_FE(bl_bit_array_append_word, arginfo_bl_bit_array_append_word)
	ZEND_FE(bl_bit_array_append_words, arginfo_bl_bit_array_append_words)
	ZEND_FE(bl_bit_array_assign_move, arginfo_bl_bit_array_assign_move)
	ZEND_FE(bl_bit_array_assign_weak, arginfo_bl_bit_array_assign_weak)
	ZEND_FE(bl_bit_array_assign_words, arginfo_bl_bit_array_assign_words)
	ZEND_FE(bl_bit_array_assign_zeroed, arginfo_bl_bit_array_assign_zeroed)
	ZEND_FE(bl_bit_array_clear, arginfo_bl_bit_array_clear)
	ZEND_FE(bl_bit_array_clear_bit, arginfo_bl_bit_array_clear_bit)
	ZEND_FE(bl_bit_array_clear_range, arginfo_bl_bit_array_clear_range)
	ZEND_FE(bl_bit_array_clear_word, arginfo_bl_bit_array_clear_word)
	ZEND_FE(bl_bit_array_clear_words, arginfo_bl_bit_array_clear_words)
	ZEND_FE(bl_bit_array_compare, arginfo_bl_bit_array_compare)
	ZEND_FE(bl_bit_array_destroy, arginfo_bl_bit_array_destroy)
	ZEND_FE(bl_bit_array_equals, arginfo_bl_bit_array_equals)
	ZEND_FE(bl_bit_array_fill_bit, arginfo_bl_bit_array_fill_bit)
	ZEND_FE(bl_bit_array_fill_range, arginfo_bl_bit_array_fill_range)
	ZEND_FE(bl_bit_array_fill_word, arginfo_bl_bit_array_fill_word)
	ZEND_FE(bl_bit_array_fill_words, arginfo_bl_bit_array_fill_words)
	ZEND_FE(bl_bit_array_get_capacity, arginfo_bl_bit_array_get_capacity)
	ZEND_FE(bl_bit_array_get_capacity_in_words, arginfo_bl_bit_array_get_capacity_in_words)
	ZEND_FE(bl_bit_array_get_cardinality, arginfo_bl_bit_array_get_cardinality)
	ZEND_FE(bl_bit_array_get_cardinality_in_range, arginfo_bl_bit_array_get_cardinality_in_range)
	ZEND_FE(bl_bit_array_get_range, arginfo_bl_bit_array_get_range)
	ZEND_FE(bl_bit_array_get_size, arginfo_bl_bit_array_get_size)
	ZEND_FE(bl_bit_array_get_size_in_words, arginfo_bl_bit_array_get_size_in_words)
	ZEND_FE(bl_bit_array_has_bit, arginfo_bl_bit_array_has_bit)
	ZEND_FE(bl_bit_array_has_bits_in_range, arginfo_bl_bit_array_has_bits_in_range)
	ZEND_FE(bl_bit_array_init, arginfo_bl_bit_array_init)
	ZEND_FE(bl_bit_array_init_move, arginfo_bl_bit_array_init_move)
	ZEND_FE(bl_bit_array_init_weak, arginfo_bl_bit_array_init_weak)
	ZEND_FE(bl_bit_array_intersects, arginfo_bl_bit_array_intersects)
	ZEND_FE(bl_bit_array_is_empty, arginfo_bl_bit_array_is_empty)
	ZEND_FE(bl_bit_array_replace_bit, arginfo_bl_bit_array_replace_bit)
	ZEND_FE(bl_bit_array_replace_word, arginfo_bl_bit_array_replace_word)
	ZEND_FE(bl_bit_array_replace_words, arginfo_bl_bit_array_replace_words)
	ZEND_FE(bl_bit_array_reserve, arginfo_bl_bit_array_reserve)
	ZEND_FE(bl_bit_array_reset, arginfo_bl_bit_array_reset)
	ZEND_FE(bl_bit_array_resize, arginfo_bl_bit_array_resize)
	ZEND_FE(bl_bit_array_shrink, arginfo_bl_bit_array_shrink)
	ZEND_FE(bl_bit_array_subsumes, arginfo_bl_bit_array_subsumes)
	ZEND_FE(bl_coverage_set_add, arginfo_bl_coverage_set_add)
	ZEND_FE(bl_coverage_set_add_range, arginfo_bl_coverage_set_add_range)
	ZEND_FE(bl_coverage_set_add_ranges, arginfo_bl_coverage_set_add_ranges)
	ZEND_FE(bl_coverage_set_assign_deep, arginfo_bl_coverage_set_assign_deep)
	ZEND_FE(bl_coverage_set_assign_move, arginfo_bl_coverage_set_assign_move)
	ZEND_FE(bl_coverage_set_assign_range, arginfo_bl_coverage_set_assign_range)
	ZEND_FE(bl_coverage_set_assign_weak, arginfo_bl_coverage_set_assign_weak)
	ZEND_FE(bl_coverage_set_chop, arginfo_bl_coverage_set_chop)
	ZEND_FE(bl_coverage_set_clear, arginfo_bl_coverage_set_clear)
	ZEND_FE(bl_coverage_set_combine, arginfo_bl_coverage_set_combine)
	ZEND_FE(bl_coverage_set_contains, arginfo_bl_coverage_set_contains)
	ZEND_FE(bl_coverage_set_contains_in_range, arginfo_bl_coverage_set_contains_in_range)
	ZEND_FE(bl_coverage_set_destroy, arginfo_bl_coverage_set_destroy)
	ZEND_FE(bl_coverage_set_equals, arginfo_bl_coverage_set_equals)
	ZEND_FE(bl_coverage_set_get_cardinality, arginfo_bl_coverage_set_get_cardinality)
	ZEND_FE(bl_coverage_set_get_cardinality_in_range, arginfo_bl_coverage_set_get_cardinality_in_range)
	ZEND_FE(bl_coverage_set_get_page_capacity, arginfo_bl_coverage_set_get_page_capacity)
	ZEND_FE(bl_coverage_set_get_page_count, arginfo_bl_coverage_set_get_page_count)
	ZEND_FE(bl_coverage_set_get_range, arginfo_bl_coverage_set_get_range)
	ZEND_FE(bl_coverage_set_init, arginfo_bl_coverage_set_init)
	ZEND_FE(bl_coverage_set_init_move, arginfo_bl_coverage_set_init_move)
	ZEND_FE(bl_coverage_set_init_range, arginfo_bl_coverage_set_init_range)
	ZEND_FE(bl_coverage_set_init_weak, arginfo_bl_coverage_set_init_weak)
	ZEND_FE(bl_coverage_set_intersects, arginfo_bl_coverage_set_intersects)
	ZEND_FE(bl_coverage_set_is_empty, arginfo_bl_coverage_set_is_empty)
	ZEND_FE(bl_coverage_set_optimize, arginfo_bl_coverage_set_optimize)
	ZEND_FE(bl_coverage_set_remove, arginfo_bl_coverage_set_remove)
	ZEND_FE(bl_coverage_set_remove_range, arginfo_bl_coverage_set_remove_range)
	ZEND_FE(bl_coverage_set_remove_ranges, arginfo_bl_coverage_set_remove_ranges)
	ZEND_FE(bl_coverage_set_reset, arginfo_bl_coverage_set_reset)
	ZEND_FE(bl_coverage_set_shrink, arginfo_bl_coverage_set_shrink)
	ZEND_FE(bl_coverage_set_subsumes, arginfo_bl_coverage_set_subsumes)
	ZEND_FE_END
};
