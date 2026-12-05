<?php

declare(strict_types=1);

it('builds a path and copies its vertices and reverse control bytes out', function (): void {
    $p = bl_test_path([[1, 2], [5, 6]]);

    expect(bl_path_get_vertex_count($p))->toBe(2)
        ->and(array_map(fn ($v) => [$v->x, $v->y], bl_path_get_vertex_data($p)))->toBe([[1.0, 2.0], [5.0, 6.0]])
        ->and(bin2hex(bl_path_get_control_data_rev($p)))->toBe('0406');
});

it('answers bounds and hit tests', function (): void {
    $p = bl_test_path([[0, 0], [10, 0], [10, 10], [0, 10]]);
    bl_path_close($p);

    expect(bl_path_get_vertex_bounding_box($p, $box))->toBe(BL_SUCCESS)
        ->and([$box->x0, $box->y0, $box->x1, $box->y1])->toBe([0.0, 0.0, 10.0, 10.0])
        ->and(bl_path_hit_test($p, new BLPoint(5, 5), BL_FILL_RULE_NON_ZERO))->toBe(BL_HIT_TEST_IN)
        ->and(bl_path_hit_test($p, new BLPoint(15, 5), BL_FILL_RULE_NON_ZERO))->toBe(BL_HIT_TEST_OUT);
});

it('translates the whole path', function (): void {
    $p = bl_test_path([[1, 1], [2, 2]]);

    expect(bl_path_translate($p, new BLPoint(10, 20)))->toBe(BL_SUCCESS)
        ->and(array_map(fn ($v) => [$v->x, $v->y], bl_path_get_vertex_data($p)))->toBe([[11.0, 21.0], [12.0, 22.0]]);
});

it('adds geometry with an optional matrix', function (): void {
    $p = new BLPathCore();
    bl_path_init($p);

    expect(bl_path_add_geometry($p, BL_GEOMETRY_TYPE_RECT_D, new BLRect(0, 0, 2, 2), new BLMatrix2D(2, 0, 0, 2, 0, 0), BL_GEOMETRY_DIRECTION_CW))->toBe(BL_SUCCESS);
    bl_path_get_vertex_bounding_box($p, $box);
    expect([$box->x1, $box->y1])->toBe([4.0, 4.0]);
});

it('zeroes the slots bl_path_add_uninitialized leaves for C to fill', function (): void {
    $p = bl_test_path([[1, 1]]);

    expect(bl_path_add_uninitialized($p, 3, 3, $vtx, $cmd))->toBe(BL_SUCCESS)
        ->and($cmd)->toBeInt()->and($vtx)->toBeInt()
        ->and(bl_path_get_vertex_count($p))->toBe(4)
        ->and(bin2hex(bl_path_get_control_data_rev($p)))->toBe('04040406')
        ->and(array_map(fn ($v) => [$v->x, $v->y], array_slice(bl_path_get_vertex_data($p), 1)))->toBe([[0.0, 0.0], [0.0, 0.0], [0.0, 0.0]]);
});

it('strokes to a sink callback and rethrows its exception', function (): void {
    $src = bl_test_path([[0, 0], [10, 0]]);
    $so = new BLStrokeOptionsCore();
    bl_stroke_options_init($so);
    [$a, $b, $c] = [new BLPathCore(), new BLPathCore(), new BLPathCore()];
    foreach ([$a, $b, $c] as $q) {
        bl_path_init($q);
    }
    $calls = 0;

    expect(bl_path_stroke_to_sink($src, $so, null, $a, $b, $c, function () use (&$calls): int {
        $calls++;

        return BL_SUCCESS;
    }))->toBe(BL_SUCCESS)->and($calls)->toBeGreaterThan(0);

    expect(fn () => bl_path_stroke_to_sink($src, $so, null, $a, $b, $c, fn () => throw new RuntimeException('stop')))
        ->toThrow(RuntimeException::class, 'stop');
});

it('stops stroking when the sink returns an error', function (): void {
    $src = bl_test_path([[0, 0], [10, 0], [10, 10]]);
    $so = new BLStrokeOptionsCore();
    bl_stroke_options_init($so);
    [$a, $b, $c] = [new BLPathCore(), new BLPathCore(), new BLPathCore()];
    foreach ([$a, $b, $c] as $q) {
        bl_path_init($q);
    }

    expect(bl_path_stroke_to_sink($src, $so, null, $a, $b, $c, fn () => BL_ERROR_INVALID_STATE))->toBe(BL_ERROR_INVALID_STATE);
});

it('applies matrix ops and maps points', function (): void {
    $m = new BLMatrix2D(1, 0, 0, 1, 0, 0);

    expect(bl_matrix2d_apply_op($m, BL_TRANSFORM_OP_TRANSLATE, [10.0, 20.0]))->toBe(BL_SUCCESS)
        ->and([$m->m20, $m->m21])->toBe([10.0, 20.0])
        ->and(bl_matrix2d_apply_op($m, BL_TRANSFORM_OP_SCALE, [2.0, 3.0]))->toBe(BL_SUCCESS)
        ->and(bl_matrix2d_map_point_d_array($m, $out, [new BLPoint(1, 1)], 1))->toBe(BL_SUCCESS)
        ->and([$out[0]->x, $out[0]->y])->toBe([12.0, 23.0]);
});

it('refuses a transform op with too few values', function (): void {
    $m = new BLMatrix2D(1, 0, 0, 1, 0, 0);

    expect(fn () => bl_matrix2d_apply_op($m, BL_TRANSFORM_OP_TRANSLATE, [1.0]))->toThrow(ValueError::class);
});

it('throws on a core used before its init call', function (): void {
    $p = new BLPathCore();

    expect(fn () => bl_path_move_to($p, 0, 0))->toThrow(Error::class, 'uninitialised');
});

it('appends a conic segment', function (): void {
    $p = new BLPathCore();
    bl_path_init($p);
    bl_path_move_to($p, 0, 0);

    expect(bl_path_conic_to($p, 1, 1, 2, 0, 0.5))->toBe(BL_SUCCESS)
        ->and(bl_path_get_vertex_count($p))->toBe(3)
        ->and(strlen(bl_path_get_control_data_rev($p)))->toBeGreaterThan(2);
});

it('clones a path into an independent copy', function (): void {
    $p = bl_test_path([[1, 1], [2, 2]]);
    $q = clone $p;
    bl_path_line_to($q, 3, 3);

    expect(bl_path_get_vertex_count($p))->toBe(2)
        ->and(bl_path_get_vertex_count($q))->toBe(3);
});
