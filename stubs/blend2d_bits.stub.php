<?php

/** @generate-class-entries */

function bl_bit_array_append_bit(BLBitArrayCore $self, bool $bit_value): int {}

function bl_bit_array_append_word(BLBitArrayCore $self, int $word_value): int {}

function bl_bit_array_append_words(BLBitArrayCore $self, array $word_data, int $word_count): int {}

function bl_bit_array_assign_move(BLBitArrayCore $self, BLBitArrayCore $other): int {}

function bl_bit_array_assign_weak(BLBitArrayCore $self, BLBitArrayCore $other): int {}

function bl_bit_array_assign_words(BLBitArrayCore $self, array $word_data, int $word_count): int {}

function bl_bit_array_assign_zeroed(BLBitArrayCore $self, int $n_bits, ?int &$data_out): int {}

function bl_bit_array_clear(BLBitArrayCore $self): int {}

function bl_bit_array_clear_bit(BLBitArrayCore $self, int $bit_index): int {}

function bl_bit_array_clear_range(BLBitArrayCore $self, int $start_bit, int $end_bit): int {}

function bl_bit_array_clear_word(BLBitArrayCore $self, int $bit_index, int $word_value): int {}

function bl_bit_array_clear_words(BLBitArrayCore $self, int $bit_index, array $word_data, int $word_count): int {}

function bl_bit_array_compare(BLBitArrayCore $a, BLBitArrayCore $b): int {}

function bl_bit_array_destroy(BLBitArrayCore $self): int {}

function bl_bit_array_equals(BLBitArrayCore $a, BLBitArrayCore $b): bool {}

function bl_bit_array_fill_bit(BLBitArrayCore $self, int $bit_index): int {}

function bl_bit_array_fill_range(BLBitArrayCore $self, int $start_bit, int $end_bit): int {}

function bl_bit_array_fill_word(BLBitArrayCore $self, int $bit_index, int $word_value): int {}

function bl_bit_array_fill_words(BLBitArrayCore $self, int $bit_index, array $word_data, int $word_count): int {}

function bl_bit_array_get_capacity(BLBitArrayCore $self): int {}

function bl_bit_array_get_capacity_in_words(BLBitArrayCore $self): int {}

function bl_bit_array_get_cardinality(BLBitArrayCore $self): int {}

function bl_bit_array_get_cardinality_in_range(BLBitArrayCore $self, int $start_bit, int $end_bit): int {}

function bl_bit_array_get_range(BLBitArrayCore $self, ?int &$start_out, ?int &$end_out): bool {}

function bl_bit_array_get_size(BLBitArrayCore $self): int {}

function bl_bit_array_get_size_in_words(BLBitArrayCore $self): int {}

function bl_bit_array_has_bit(BLBitArrayCore $self, int $bit_index): bool {}

function bl_bit_array_has_bits_in_range(BLBitArrayCore $self, int $start_bit, int $end_bit): bool {}

function bl_bit_array_init(BLBitArrayCore $self): int {}

function bl_bit_array_init_move(BLBitArrayCore $self, BLBitArrayCore $other): int {}

function bl_bit_array_init_weak(BLBitArrayCore $self, BLBitArrayCore $other): int {}

function bl_bit_array_intersects(BLBitArrayCore $a, BLBitArrayCore $b): bool {}

function bl_bit_array_is_empty(BLBitArrayCore $self): bool {}

function bl_bit_array_replace_bit(BLBitArrayCore $self, int $bit_index, bool $bit_value): int {}

function bl_bit_array_replace_word(BLBitArrayCore $self, int $bit_index, int $word_value): int {}

function bl_bit_array_replace_words(BLBitArrayCore $self, int $bit_index, array $word_data, int $word_count): int {}

function bl_bit_array_reserve(BLBitArrayCore $self, int $min_size): int {}

function bl_bit_array_reset(BLBitArrayCore $self): int {}

function bl_bit_array_resize(BLBitArrayCore $self, int $n_bits): int {}

function bl_bit_array_shrink(BLBitArrayCore $self): int {}

function bl_bit_array_subsumes(BLBitArrayCore $a, BLBitArrayCore $b): bool {}

function bl_coverage_set_add(BLCoverageSetCore $self, int $index): int {}

function bl_coverage_set_add_range(BLCoverageSetCore $self, int $range_start, int $range_end): int {}

function bl_coverage_set_add_ranges(BLCoverageSetCore $self, array $range_data, int $range_count): int {}

function bl_coverage_set_assign_deep(BLCoverageSetCore $self, BLCoverageSetCore $other): int {}

function bl_coverage_set_assign_move(BLCoverageSetCore $self, BLCoverageSetCore $other): int {}

function bl_coverage_set_assign_range(BLCoverageSetCore $self, int $range_start, int $range_end): int {}

function bl_coverage_set_assign_weak(BLCoverageSetCore $self, BLCoverageSetCore $other): int {}

function bl_coverage_set_chop(BLCoverageSetCore $self, int $range_start, int $range_end): int {}

function bl_coverage_set_clear(BLCoverageSetCore $self): int {}

function bl_coverage_set_combine(BLCoverageSetCore $dst, BLCoverageSetCore $a, BLCoverageSetCore $b, int $op): int {}

function bl_coverage_set_contains(BLCoverageSetCore $self, int $index): bool {}

function bl_coverage_set_contains_in_range(BLCoverageSetCore $self, int $range_start, int $range_end): bool {}

function bl_coverage_set_destroy(BLCoverageSetCore $self): int {}

function bl_coverage_set_equals(BLCoverageSetCore $a, BLCoverageSetCore $b): bool {}

function bl_coverage_set_get_cardinality(BLCoverageSetCore $self): int {}

function bl_coverage_set_get_cardinality_in_range(BLCoverageSetCore $self, int $range_start, int $range_end): int {}

function bl_coverage_set_get_page_capacity(BLCoverageSetCore $self): int {}

function bl_coverage_set_get_page_count(BLCoverageSetCore $self): int {}

function bl_coverage_set_get_range(BLCoverageSetCore $self, ?int &$range_start_out, ?int &$range_end_out): bool {}

function bl_coverage_set_init(BLCoverageSetCore $self): int {}

function bl_coverage_set_init_move(BLCoverageSetCore $self, BLCoverageSetCore $other): int {}

function bl_coverage_set_init_range(BLCoverageSetCore $self, int $range_start, int $range_end): int {}

function bl_coverage_set_init_weak(BLCoverageSetCore $self, BLCoverageSetCore $other): int {}

function bl_coverage_set_intersects(BLCoverageSetCore $a, BLCoverageSetCore $b): bool {}

function bl_coverage_set_is_empty(BLCoverageSetCore $self): bool {}

function bl_coverage_set_optimize(BLCoverageSetCore $self): int {}

function bl_coverage_set_remove(BLCoverageSetCore $self, int $index): int {}

function bl_coverage_set_remove_range(BLCoverageSetCore $self, int $range_start, int $range_end): int {}

function bl_coverage_set_remove_ranges(BLCoverageSetCore $self, array $range_data, int $range_count): int {}

function bl_coverage_set_reset(BLCoverageSetCore $self): int {}

function bl_coverage_set_shrink(BLCoverageSetCore $self): int {}

function bl_coverage_set_subsumes(BLCoverageSetCore $a, BLCoverageSetCore $b): bool {}
