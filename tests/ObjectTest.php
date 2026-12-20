<?php

declare(strict_types=1);

it('holds any object in a var and answers its type', function (): void {
    $p = bl_test_path([[1, 2]]);
    $v = new BLVarCore();

    expect(bl_var_init_weak($v, $p))->toBe(BL_SUCCESS)
        ->and(bl_var_get_type($v))->toBe(BL_OBJECT_TYPE_PATH);
});

it('refuses a self of a different kind than the object it shares', function (): void {
    $p = bl_test_path([[1, 2]]);
    $img = new BLImageCore();

    expect(fn () => bl_object_init_weak($img, $p))->toThrow(TypeError::class);
});

it('moves an object, leaving the source a default one', function (): void {
    $p = bl_test_path([[1, 2], [3, 4]]);
    $q = new BLPathCore();

    expect(bl_object_init_move($q, $p))->toBe(BL_SUCCESS)
        ->and(bl_path_get_vertex_count($q))->toBe(2)
        ->and(bl_path_get_vertex_count($p))->toBe(0);
});

it('reads an object property into a var', function (): void {
    [$image, $ctx] = bl_test_canvas($buf, 8, 8, new BLContextCreateInfo(thread_count: 2));
    $v = new BLVarCore();
    bl_var_init_null($v);

    expect(bl_object_get_property($ctx, 'thread_count', -1, $v))->toBe(BL_SUCCESS)
        ->and(bl_var_to_uint32($v, $n))->toBe(BL_SUCCESS)
        ->and($n)->toBe(2)
        ->and(bl_object_get_property($image, 'no_such', -1, $v))->toBe(BL_ERROR_INVALID_KEY);
    bl_context_end($ctx);
});

it('reports the build and the runtime', function (): void {
    expect(bl_runtime_query_info(BL_RUNTIME_INFO_TYPE_BUILD, $build))->toBe(BL_SUCCESS)
        ->and([$build->major_version, $build->minor_version, $build->patch_version])->toBe([0, 22, 0])
        ->and(bl_runtime_query_info(BL_RUNTIME_INFO_TYPE_SYSTEM, $sys))->toBe(BL_SUCCESS)
        // Only JIT builds include asmjit, which supplies the hardware thread count.
        ->and($sys->thread_count > 0)->toBe(PHP_INT_SIZE === 8)
        ->and($sys->allocation_granularity)->toBeGreaterThan(0)
        ->and(bl_runtime_query_info(99, $none))->toBe(BL_ERROR_INVALID_VALUE)
        ->and($none)->toBeNull();
});

it('writes, seeks and reads a file', function (): void {
    $name = sys_get_temp_dir() . '/bl_file_' . getmypid();
    $f = new BLFileCore();
    bl_file_init($f);

    expect(bl_file_open($f, $name, BL_FILE_OPEN_WRITE | BL_FILE_OPEN_CREATE | BL_FILE_OPEN_TRUNCATE | BL_FILE_OPEN_READ))->toBe(BL_SUCCESS)
        ->and(bl_file_write($f, 'blend2d', 7, $written))->toBe(BL_SUCCESS)
        ->and($written)->toBe(7)
        ->and(bl_file_seek($f, 1, BL_FILE_SEEK_SET, $pos))->toBe(BL_SUCCESS)
        ->and($pos)->toBe(1);
    $buf = str_repeat("\0", 4);
    expect(bl_file_read($f, $buf, 4, $read))->toBe(BL_SUCCESS)
        ->and([$buf, $read])->toBe(['lend', 4])
        ->and(bl_file_close($f))->toBe(BL_SUCCESS);
    unlink($name);
});

it('reads into a fresh string of at most n bytes', function (): void {
    $f = new BLFileCore();
    bl_file_init($f);
    $buf = 'untouched';

    expect(bl_file_read($f, $buf, 10, $read))->not->toBe(BL_SUCCESS)
        ->and([$buf, $read])->toBe(['', 0]);
});

it('sets stroke options through Blend2D getters and setters', function (): void {
    $so = new BLStrokeOptionsCore();
    expect(fn () => bl_stroke_options_set_width($so, 2.0))->toThrow(Error::class, 'uninitialised');

    bl_stroke_options_init($so);
    expect(bl_stroke_options_set_width($so, 4.5))->toBe(BL_SUCCESS)
        ->and(bl_stroke_options_set_join($so, BL_STROKE_JOIN_ROUND))->toBe(BL_SUCCESS)
        ->and(bl_stroke_options_set_dash_array_data($so, [3.0, 1.0], 2))->toBe(BL_SUCCESS);
    $copy = clone $so;
    expect(bl_stroke_options_set_width($copy, 9.0))->toBe(BL_SUCCESS);

    expect(bl_stroke_options_get_width($so))->toBe(4.5)
        ->and(bl_stroke_options_get_join($so))->toBe(BL_STROKE_JOIN_ROUND)
        ->and(bl_stroke_options_get_dash_count($so))->toBe(2)
        ->and(bl_stroke_options_get_dash_array($so))->toBe([3.0, 1.0])
        ->and(bl_stroke_options_get_width($copy))->toBe(9.0);
});

it('refuses a dash array that is not floats', function (): void {
    $so = new BLStrokeOptionsCore();
    bl_stroke_options_init($so);
    $bad = new BLArrayCore();
    bl_array_init($bad, BL_OBJECT_TYPE_ARRAY_UINT8);

    expect(bl_stroke_options_set_dash_array_object($so, $bad))->toBe(BL_ERROR_INVALID_VALUE);
});

it('builds gradients from stops and values', function (): void {
    $g = new BLGradientCore();
    bl_gradient_init($g);
    bl_gradient_add_stop_rgba32($g, 0.0, ((0xFF << 24) | 0x000000));
    bl_gradient_add_stop_rgba32($g, 1.0, ((0xFF << 24) | 0xFFFFFF));

    expect(bl_gradient_get_size($g))->toBe(2)
        ->and(array_map(fn ($s) => $s->offset, bl_gradient_get_stops($g)))->toBe([0.0, 1.0])
        ->and(bl_gradient_set_values($g, 0, [1.0, 2.0, 3.0, 4.0], 4))->toBe(BL_SUCCESS)
        ->and(bl_gradient_get_value($g, 2))->toBe(3.0)
        ->and(fn () => bl_gradient_set_values($g, 0, [1.0], 4))->toThrow(ValueError::class);
});

it('builds a pattern with an optional area and transform', function (): void {
    $img = new BLImageCore();
    bl_image_init_as($img, 4, 4, BL_FORMAT_PRGB32);
    $p = new BLPatternCore();

    expect(bl_pattern_init_as($p, $img, new BLRectI(1, 1, 2, 2), BL_EXTEND_MODE_REFLECT, null))->toBe(BL_SUCCESS)
        ->and(bl_pattern_get_area($p, $area))->toBe(BL_SUCCESS)
        ->and([$area->x, $area->y, $area->w, $area->h])->toBe([1, 1, 2, 2])
        ->and(bl_pattern_get_extend_mode($p))->toBe(BL_EXTEND_MODE_REFLECT);
});

it('runs PHP callbacks only on the calling thread, from a multi-threaded context too', function (): void {
    [$image, $ctx] = bl_test_canvas($buf, 64, 64, new BLContextCreateInfo(thread_count: 4));
    $src = bl_test_path([[0, 0], [30, 10], [10, 40]]);
    $so = new BLStrokeOptionsCore();
    bl_stroke_options_init($so);
    [$a, $b, $c] = [new BLPathCore(), new BLPathCore(), new BLPathCore()];
    foreach ([$a, $b, $c] as $q) {
        bl_path_init($q);
    }
    $out = new BLPathCore();
    bl_path_init($out);

    expect(bl_path_stroke_to_sink($src, $so, null, $a, $b, $c, function ($a) use ($out): int {
        bl_path_add_path($out, $a);

        return BL_SUCCESS;
    }))->toBe(BL_SUCCESS)
        ->and(bl_context_fill_path_d_rgba32($ctx, new BLPoint(0, 0), $out, ((0xFF << 24) | 0xFFFFFF)))->toBe(BL_SUCCESS)
        ->and(bl_context_end($ctx))->toBe(BL_SUCCESS)
        ->and(substr_count($buf, "\xff\xff\xff\xff"))->toBeGreaterThan(10);
});

it('initialises a runtime scope with begin', function (): void {
    $scope = new BLRuntimeScopeCore();
    expect(fn () => bl_runtime_scope_end($scope))->toThrow(Error::class, 'uninitialised');

    expect(bl_runtime_scope_begin($scope))->toBe(BL_SUCCESS)
        ->and(bl_runtime_scope_end($scope))->toBe(BL_SUCCESS)
        ->and(bl_runtime_scope_is_active($scope))->toBeFalse();
});

it('throws the engine\'s own error when cloning a core with no weak copy', function (string $class): void {
    $o = new $class();

    expect(fn () => clone $o)->toThrow(Error::class, 'Trying to clone an uncloneable object of class ' . $class);
})->with(['BLFileCore', 'BLRuntimeScopeCore', 'BLDirectoryIteratorCore']);

it('leaves an object uninitialised after bl_var_destroy', function (): void {
    $p = bl_test_path([[1, 2]]);

    expect(bl_var_destroy($p))->toBe(BL_SUCCESS)
        ->and(fn () => bl_path_get_vertex_count($p))->toThrow(Error::class, 'uninitialised');
});

it('reads a whole file when n is far larger than it', function (): void {
    $name = sys_get_temp_dir() . '/bl_big_' . getmypid();
    file_put_contents($name, str_repeat('abc', 1000000));
    $f = new BLFileCore();
    bl_file_init($f);
    bl_file_open($f, $name, BL_FILE_OPEN_READ);

    expect(bl_file_read($f, $buf, PHP_INT_MAX, $read))->toBe(BL_SUCCESS)
        ->and($read)->toBe(3000000)
        ->and($buf === str_repeat('abc', 1000000))->toBeTrue();
    bl_file_close($f);
    unlink($name);
});
