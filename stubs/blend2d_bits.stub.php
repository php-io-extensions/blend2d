<?php

/** @generate-class-entries */

function bl_bit_array_append_bit(BLBitArrayCore $self, bool $bit_value): int {}

function bl_bit_array_append_word(BLBitArrayCore $self, int $word_value): int {}

function bl_bit_array_append_words(BLBitArrayCore $self, array $word_data, int $word_count): int {}

function bl_bit_array_assign_move(BLBitArrayCore $self, BLBitArrayCore $other): int {}

function bl_bit_array_assign_weak(BLBitArrayCore $self, BLBitArrayCore $other): int {}

function bl_bit_array_assign_words(BLBitArrayCore $self, array $word_data, int $word_count): int {}

function bl_bit_array_clear(BLBitArrayCore $self): int {}

function bl_bit_array_clear_bit(BLBitArrayCore $self, int $bit_index): int {}

function bl_bit_array_clear_range(BLBitArrayCore $self, int $start_bit, int $end_bit): int {}

function bl_bit_array_clear_word(BLBitArrayCore $self, int $bit_index, int $word_value): int {}

function bl_bit_array_clear_words(BLBitArrayCore $self, int $bit_index, array $word_data, int $word_count): int {}

function bl_bit_array_compare(BLBitArrayCore $a, BLBitArrayCore $b): int {}

function bl_bit_array_destroy(BLBitArrayCore $self): int {}

function bl_bit_array_equals(BLBitArrayCore $a, BLBitArrayCore $b): bool {}

function bl_bit_array_fill_range(BLBitArrayCore $self, int $start_bit, int $end_bit): int {}

function bl_bit_array_fill_words(BLBitArrayCore $self, int $bit_index, array $word_data, int $word_count): int {}

function bl_bit_array_get_capacity(BLBitArrayCore $self): int {}

function bl_bit_array_get_cardinality(BLBitArrayCore $self): int {}

function bl_bit_array_get_cardinality_in_range(BLBitArrayCore $self, int $start_bit, int $end_bit): int {}

function bl_bit_array_get_range(BLBitArrayCore $self, ?int &$start_out, ?int &$end_out): bool {}

function bl_bit_array_get_size(BLBitArrayCore $self): int {}

function bl_bit_array_get_word_count(BLBitArrayCore $self): int {}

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

function bl_bit_array_reserve(BLBitArrayCore $self, int $n_bits): int {}

function bl_bit_array_reset(BLBitArrayCore $self): int {}

function bl_bit_array_resize(BLBitArrayCore $self, int $n_bits): int {}

function bl_bit_array_set_bit(BLBitArrayCore $self, int $bit_index): int {}

function bl_bit_array_shrink(BLBitArrayCore $self): int {}

function bl_bit_array_subsumes(BLBitArrayCore $a, BLBitArrayCore $b): bool {}

function bl_bit_set_add_bit(BLBitSetCore $self, int $bit_index): int {}

function bl_bit_set_add_range(BLBitSetCore $self, int $range_start_bit, int $range_end_bit): int {}

function bl_bit_set_add_words(BLBitSetCore $self, int $start_word, array $word_data, int $word_count): int {}

function bl_bit_set_assign_deep(BLBitSetCore $self, BLBitSetCore $other): int {}

function bl_bit_set_assign_move(BLBitSetCore $self, BLBitSetCore $other): int {}

function bl_bit_set_assign_range(BLBitSetCore $self, int $start_bit, int $end_bit): int {}

function bl_bit_set_assign_weak(BLBitSetCore $self, BLBitSetCore $other): int {}

function bl_bit_set_assign_words(BLBitSetCore $self, int $start_word, array $word_data, int $word_count): int {}

function bl_bit_set_builder_add_range(BLBitSetCore $self, BLBitSetBuilderCore $builder, int $start_bit, int $end_bit): int {}

function bl_bit_set_builder_commit(BLBitSetCore $self, BLBitSetBuilderCore $builder, int $new_area_index): int {}

function bl_bit_set_chop(BLBitSetCore $self, int $start_bit, int $end_bit): int {}

function bl_bit_set_clear(BLBitSetCore $self): int {}

function bl_bit_set_clear_bit(BLBitSetCore $self, int $bit_index): int {}

function bl_bit_set_clear_range(BLBitSetCore $self, int $range_start_bit, int $range_end_bit): int {}

function bl_bit_set_compare(BLBitSetCore $a, BLBitSetCore $b): int {}

function bl_bit_set_destroy(BLBitSetCore $self): int {}

function bl_bit_set_equals(BLBitSetCore $a, BLBitSetCore $b): bool {}

function bl_bit_set_get_cardinality(BLBitSetCore $self): int {}

function bl_bit_set_get_cardinality_in_range(BLBitSetCore $self, int $start_bit, int $end_bit): int {}

function bl_bit_set_get_data(BLBitSetCore $self, ?BLBitSetData &$out): int {}

function bl_bit_set_get_range(BLBitSetCore $self, ?int &$start_out, ?int &$end_out): bool {}

function bl_bit_set_get_segment_capacity(BLBitSetCore $self): int {}

function bl_bit_set_get_segment_count(BLBitSetCore $self): int {}

function bl_bit_set_has_bit(BLBitSetCore $self, int $bit_index): bool {}

function bl_bit_set_has_bits_in_range(BLBitSetCore $self, int $start_bit, int $end_bit): bool {}

function bl_bit_set_init(BLBitSetCore $self): int {}

function bl_bit_set_init_move(BLBitSetCore $self, BLBitSetCore $other): int {}

function bl_bit_set_init_range(BLBitSetCore $self, int $start_bit, int $end_bit): int {}

function bl_bit_set_init_weak(BLBitSetCore $self, BLBitSetCore $other): int {}

function bl_bit_set_intersects(BLBitSetCore $a, BLBitSetCore $b): bool {}

function bl_bit_set_is_empty(BLBitSetCore $self): bool {}

function bl_bit_set_optimize(BLBitSetCore $self): int {}

function bl_bit_set_reset(BLBitSetCore $self): int {}

function bl_bit_set_shrink(BLBitSetCore $self): int {}

function bl_bit_set_subsumes(BLBitSetCore $a, BLBitSetCore $b): bool {}
