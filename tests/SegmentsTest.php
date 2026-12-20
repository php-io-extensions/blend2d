<?php

declare(strict_types=1);

/*
 * blphp_path_append_segments, the extension's own helper. The expected path is the one the Blend2D calls build.
 * The memory is two BLArrays, bytes and doubles, whose addresses bl_array_get_data() gives; the arrays outlive the
 * call that reads them.
 */

/** @return array{int, int, int, int, list<BLArrayCore>} kinds address, segments, numbers address, count, what keeps the memory */
function bl_test_segments(string $kinds, array $numbers): array
{
    $hold = [];
    $address = function (int $type, string $bytes, int $items) use (&$hold): int {
        if ($items === 0) {
            return 0;
        }
        $array = new BLArrayCore();
        bl_array_init($array, $type);
        // append, not assign: Blend2D 0.21.3's bl_array_assign_data sizes a grown array by its old length
        expect(bl_array_append_data($array, $bytes, $items))->toBe(BL_SUCCESS);
        $hold[] = $array;

        return bl_array_get_data($array);
    };
    $kindsAt = $address(BL_OBJECT_TYPE_ARRAY_UINT8, $kinds, strlen($kinds));
    $numbersAt = $address(BL_OBJECT_TYPE_ARRAY_FLOAT64, $numbers === [] ? '' : pack('d*', ...$numbers), count($numbers));

    return [$kindsAt, strlen($kinds), $numbersAt, count($numbers), $hold];
}

/** A path's commands and vertices, a close's NaN as 'nan' so two can be compared. */
function bl_test_stored(BLPathCore $path): array
{
    return [
        bin2hex(bl_path_get_control_data_rev($path)),
        array_map(fn (BLPoint $v): array => [is_nan($v->x) ? 'nan' : $v->x, is_nan($v->y) ? 'nan' : $v->y], bl_path_get_vertex_data($path)),
    ];
}

it('builds what the path calls build, for every kind of segment', function (): void {
    $wanted = bl_test_path([[1, 2]]);
    bl_path_line_to($wanted, 3, 4);
    bl_path_quad_to($wanted, 5, 6, 7, 8);
    bl_path_cubic_to($wanted, 9, 10, 11, 12, 13, 14);
    bl_path_close($wanted);
    bl_path_move_to($wanted, 15.5, -16.25);
    bl_path_line_to($wanted, 17, 18);

    $path = new BLPathCore();
    bl_path_init($path);
    [$kinds, $segments, $numbers, $count, $hold] = bl_test_segments('MLQCZML', [1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15.5, -16.25, 17, 18]);

    expect(blphp_path_append_segments($path, $kinds, $segments, $numbers, $count))->toBe(BL_SUCCESS)
        ->and(bl_test_stored($path))->toBe(bl_test_stored($wanted))
        ->and(bl_path_equals($path, $wanted))->toBeTrue();
});

it('appends after what the path holds, and forgets what was worked out about it', function (): void {
    $path = bl_test_path([[0, 0], [1, 1]]);
    bl_path_get_vertex_bounding_box($path, $before);
    [$kinds, $segments, $numbers, $count, $hold] = bl_test_segments('L', [20, 30]);

    expect(blphp_path_append_segments($path, $kinds, $segments, $numbers, $count))->toBe(BL_SUCCESS)
        ->and(bl_path_get_vertex_count($path))->toBe(3);
    bl_path_get_vertex_bounding_box($path, $after);
    expect([$after->x1, $after->y1])->toBe([20.0, 30.0]);
});

it('leaves a copy of the path as it was', function (): void {
    $path = bl_test_path([[0, 0], [1, 1]]);
    $copy = new BLPathCore();
    bl_path_init_weak($copy, $path);
    [$kinds, $segments, $numbers, $count, $hold] = bl_test_segments('L', [2, 2]);
    blphp_path_append_segments($path, $kinds, $segments, $numbers, $count);

    expect(bl_path_get_vertex_count($path))->toBe(3)->and(bl_path_get_vertex_count($copy))->toBe(2);
});

it('grows a path past its capacity', function (): void {
    $path = new BLPathCore();
    bl_path_init($path);
    $numbers = [];
    for ($i = 0; $i < 5000; $i++) {
        array_push($numbers, $i, 0, $i, 1, $i + 1, 1);
    }
    [$kinds, $segments, $address, $count, $hold] = bl_test_segments('M'.str_repeat('C', 5000), [0, 0, ...$numbers]);

    expect(blphp_path_append_segments($path, $kinds, $segments, $address, $count))->toBe(BL_SUCCESS)
        ->and(bl_path_get_vertex_count($path))->toBe(15001);
    bl_path_get_vertex_bounding_box($path, $box);
    expect([$box->x0, $box->x1])->toBe([0.0, 5000.0]);
});

it('does nothing with no segment', function (): void {
    $path = bl_test_path([[1, 1]]);

    expect(blphp_path_append_segments($path, 0, 0, 0, 0))->toBe(BL_SUCCESS)
        ->and(bl_path_get_vertex_count($path))->toBe(1);
});

it('refuses what it cannot read, and leaves the path as it was', function (string $letters, array $given, string $says): void {
    $path = bl_test_path([[1, 1]]);
    [$kinds, $segments, $numbers, $count, $hold] = bl_test_segments($letters, $given);

    expect(fn () => blphp_path_append_segments($path, $kinds, $segments, $numbers, $count))->toThrow(ValueError::class, $says)
        ->and(bl_path_get_vertex_count($path))->toBe(1);
})->with([
    'a kind that is none of the five' => ['LA', [1, 2], 'segment 1 is byte 65'],
    'too few numbers' => ['LC', [1, 2, 3, 4], 'segment 1 needs more than the 4 given'],
    'too many numbers' => ['L', [1, 2, 3, 4], 'they take 2, 4 given'],
    'numbers with no segment' => ['', [1, 2], 'they take 0, 2 given'],
]);

it('refuses a null address and a negative size', function (): void {
    $path = bl_test_path([[1, 1]]);
    [$kinds, $segments, $numbers, $count, $hold] = bl_test_segments('L', [1, 2]);

    expect(fn () => blphp_path_append_segments($path, 0, 1, $numbers, 2))->toThrow(ValueError::class)
        ->and(fn () => blphp_path_append_segments($path, $kinds, 1, 0, 2))->toThrow(ValueError::class)
        ->and(fn () => blphp_path_append_segments($path, $kinds, -1, $numbers, 2))->toThrow(ValueError::class)
        ->and(fn () => blphp_path_append_segments($path, $kinds, 1, $numbers, -2))->toThrow(ValueError::class)
        ->and(bl_path_get_vertex_count($path))->toBe(1);
});

it('keeps a coordinate that is not finite out of a draw', function (): void {
    $path = new BLPathCore();
    bl_path_init($path);
    [$kinds, $segments, $numbers, $count, $hold] = bl_test_segments('MLL', [0, 0, NAN, 1, 5, 5]);
    blphp_path_append_segments($path, $kinds, $segments, $numbers, $count);
    [$image, $context] = bl_test_canvas($buffer);

    expect(fn () => bl_context_fill_path_d_rgba32($context, new BLPoint(0, 0), $path, ((0xFF << 24) | 0xFFFFFF)))->toThrow(ValueError::class);
});
