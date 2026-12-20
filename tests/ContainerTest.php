<?php

declare(strict_types=1);

it('holds plain items as bytes', function (): void {
    $a = new BLArrayCore();
    bl_array_init($a, BL_OBJECT_TYPE_ARRAY_UINT32);

    expect(bl_array_append_data($a, pack('V3', 1, 2, 3), 3))->toBe(BL_SUCCESS)
        ->and(bl_array_append_item($a, pack('V', 4)))->toBe(BL_SUCCESS)
        ->and(bl_array_insert_item($a, 0, pack('V', 9)))->toBe(BL_SUCCESS)
        ->and(unpack('V*', bl_array_get_data($a, copy: true)))->toBe([1 => 9, 2 => 1, 3 => 2, 4 => 3, 5 => 4])
        ->and(bl_array_get_size($a))->toBe(5);
});

it('refuses item bytes of the wrong size', function (): void {
    $a = new BLArrayCore();
    bl_array_init($a, BL_OBJECT_TYPE_ARRAY_UINT32);

    expect(fn () => bl_array_append_item($a, 'abc'))->toThrow(ValueError::class)
        ->and(fn () => bl_array_append_data($a, pack('V', 1), 2))->toThrow(ValueError::class);
});

it('holds objects and hands each back as its own class', function (): void {
    $a = new BLArrayCore();
    bl_array_init($a, BL_OBJECT_TYPE_ARRAY_OBJECT);
    $p = bl_test_path([[1, 2]]);

    expect(bl_array_append_item($a, $p))->toBe(BL_SUCCESS);
    $back = bl_array_get_data($a, copy: true);
    expect($back[0])->toBeInstanceOf(BLPathCore::class)
        ->and(bl_path_get_vertex_count($back[0]))->toBe(1);
});

it('refuses ops that leave object slots for C to construct', function (): void {
    $a = new BLArrayCore();
    bl_array_init($a, BL_OBJECT_TYPE_ARRAY_OBJECT);

    expect(fn () => bl_array_append_uninitialized($a, 1, $data))->toThrow(ValueError::class)
        ->and(fn () => bl_array_insert_uninitialized($a, 0, 1, $data))->toThrow(ValueError::class)
        ->and(fn () => bl_array_resize($a, 3, null))->toThrow(ValueError::class, 'fill item');
});

it('keeps an external string alive while the array uses it', function (): void {
    $a = new BLArrayCore();
    bl_array_init($a, BL_OBJECT_TYPE_ARRAY_UINT8);
    $bytes = str_repeat('x', 8);
    expect(bl_array_assign_external_data($a, $bytes, 8, 8, BL_DATA_ACCESS_MODE_RW))->toBe(BL_SUCCESS);
    unset($bytes);
    gc_collect_cycles();

    expect(bl_array_get_data($a, copy: true))->toBe('xxxxxxxx');
});

it('edits strings', function (): void {
    $s = new BLStringCore();
    bl_string_init_with_data($s, 'hello', 5);
    bl_string_insert_data($s, 5, ' world', 6);

    expect(bl_string_get_data($s, copy: true))->toBe('hello world')
        ->and(bl_string_get_size($s))->toBe(11)
        ->and(bl_string_equals_cstr($s, 'hello world'))->toBeTrue()
        ->and(bl_string_remove_range($s, 0, 6))->toBe(BL_SUCCESS)
        ->and(bl_string_get_data($s, copy: true))->toBe('world');
});

it('refuses a string size past the PHP string', function (): void {
    $s = new BLStringCore();
    bl_string_init($s);

    expect(fn () => bl_string_assign_data($s, 'ab', 10))->toThrow(ValueError::class);
});

it('sets and counts bits', function (): void {
    $b = new BLBitArrayCore();
    bl_bit_array_init($b);
    bl_bit_array_resize($b, 64);
    bl_bit_array_fill_bit($b, 3);
    bl_bit_array_fill_range($b, 10, 20);

    expect(bl_bit_array_get_cardinality($b))->toBe(11)
        ->and(bl_bit_array_has_bit($b, 3))->toBeTrue()
        ->and(bl_bit_array_has_bit($b, 4))->toBeFalse()
        ->and(bl_bit_array_get_data($b))->toHaveCount(8 / PHP_INT_SIZE);

    $set = new BLCoverageSetCore();
    bl_coverage_set_init($set);
    bl_coverage_set_add_range($set, 100, 200);
    expect(bl_coverage_set_get_cardinality($set))->toBe(100)
        ->and(bl_coverage_set_contains($set, 150))->toBeTrue();
});

it('refuses a word count past the word list', function (): void {
    $b = new BLBitArrayCore();
    bl_bit_array_init($b);

    expect(fn () => bl_bit_array_append_words($b, [1, 2], 5))->toThrow(ValueError::class);
});

it('builds a coverage set from several ranges', function (): void {
    $set = new BLCoverageSetCore();
    bl_coverage_set_init($set);

    expect(bl_coverage_set_add_range($set, 5, 20))->toBe(BL_SUCCESS)
        ->and(bl_coverage_set_add_range($set, 600, 610))->toBe(BL_SUCCESS)
        ->and(bl_coverage_set_get_cardinality($set))->toBe(25)
        ->and(bl_coverage_set_contains($set, 605))->toBeTrue()
        ->and(bl_coverage_set_contains($set, 20))->toBeFalse();
});

it('adds and removes coverage ranges from a list', function (): void {
    $set = new BLCoverageSetCore();
    bl_coverage_set_init($set);
    $ranges = [new BLCoverageSetRange(5, 20), new BLCoverageSetRange(600, 610)];

    expect(bl_coverage_set_add_ranges($set, $ranges, 2))->toBe(BL_SUCCESS)
        ->and(bl_coverage_set_get_cardinality($set))->toBe(25)
        ->and(bl_coverage_set_contains($set, 605))->toBeTrue()
        ->and(bl_coverage_set_remove_ranges($set, [new BLCoverageSetRange(5, 20)], 1))->toBe(BL_SUCCESS)
        ->and(bl_coverage_set_get_cardinality($set))->toBe(10)
        ->and(bl_coverage_set_contains($set, 10))->toBeFalse();
});

it('refuses typed appends whose item size is not the array\'s', function (): void {
    $objects = new BLArrayCore();
    bl_array_init($objects, BL_OBJECT_TYPE_ARRAY_OBJECT);
    $bytes = new BLArrayCore();
    bl_array_init($bytes, BL_OBJECT_TYPE_ARRAY_UINT8);

    expect(fn () => bl_array_append_f64($objects, 1.5))->toThrow(ValueError::class)
        ->and(fn () => bl_array_append_u64($objects, 1))->toThrow(ValueError::class)
        ->and(fn () => bl_array_append_u32($bytes, 1))->toThrow(ValueError::class)
        ->and(bl_array_append_u8($bytes, 7))->toBe(BL_SUCCESS)
        ->and(bl_array_get_size($bytes))->toBe(1);
});

it('refuses an insert position past the end, which Blend2D does not check', function (): void {
    $a = new BLArrayCore();
    bl_array_init($a, BL_OBJECT_TYPE_ARRAY_UINT32);
    bl_array_append_data($a, pack('V2', 1, 2), 2);
    $s = new BLStringCore();
    bl_string_init_with_data($s, 'abc', 3);

    expect(bl_array_insert_u32($a, 2, 3))->toBe(BL_SUCCESS)
        ->and(fn () => bl_array_insert_u32($a, 4, 9))->toThrow(ValueError::class, 'at most the size (3)')
        ->and(fn () => bl_array_insert_item($a, 9, pack('V', 1)))->toThrow(ValueError::class)
        ->and(fn () => bl_array_insert_data($a, 9, pack('V', 1), 1))->toThrow(ValueError::class)
        ->and(fn () => bl_array_insert_uninitialized($a, 9, 1, $data))->toThrow(ValueError::class)
        ->and(bl_string_insert_char($s, 3, 0x21, 1))->toBe(BL_SUCCESS)
        ->and(bl_string_get_data($s, copy: true))->toBe('abc!')
        ->and(fn () => bl_string_insert_data($s, 5, 'x', 1))->toThrow(ValueError::class)
        ->and(fn () => bl_string_insert_uninitialized($s, 5, 1, $data))->toThrow(ValueError::class);
});

it('round-trips consecutive native bit words including their high bits', function (): void {
    $b = new BLBitArrayCore();
    bl_bit_array_init($b);
    $words = [1, PHP_INT_MIN, -1];
    expect(bl_bit_array_assign_words($b, $words, count($words)))->toBe(BL_SUCCESS)
        ->and(bl_bit_array_get_data($b))->toBe($words);
});
