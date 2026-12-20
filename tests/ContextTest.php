<?php

declare(strict_types=1);

it('fills geometry into a PHP string', function (): void {
    [$image, $ctx] = bl_test_canvas($buf);
    bl_context_fill_all_rgba32($ctx, ((0xFF << 24) | 0x000000));
    expect(bl_context_fill_geometry_rgba32($ctx, BL_GEOMETRY_TYPE_CIRCLE_D, new BLCircle(8, 8, 5), ((0xFF << 24) | 0xFF0000)))->toBe(BL_SUCCESS)
        ->and(bl_context_fill_geometry_rgba32($ctx, BL_GEOMETRY_TYPE_POLYGON_D, [new BLPoint(0, 0), new BLPoint(3, 0), new BLPoint(0, 3)], ((0xFF << 24) | 0x00FF00)))->toBe(BL_SUCCESS)
        ->and(bl_context_end($ctx))->toBe(BL_SUCCESS);

    expect(bl_test_pixel($buf, 8, 8))->toBe('0000ffff')
        ->and(bl_test_pixel($buf, 0, 0))->toBe('00ff00ff')
        ->and(bl_test_pixel($buf, 15, 15))->toBe('000000ff');
});

it('fills a rect and a path with the context style', function (): void {
    [$image, $ctx] = bl_test_canvas($buf);
    bl_context_set_fill_style_rgba32($ctx, ((0xFF << 24) | 0x0000FF));
    expect(bl_context_fill_rect_i($ctx, new BLRectI(2, 2, 4, 4)))->toBe(BL_SUCCESS);
    expect(bl_context_fill_path_d($ctx, new BLPoint(0, 0), bl_test_path([[10, 10], [16, 10], [16, 16], [10, 16]])))->toBe(BL_SUCCESS);
    bl_context_end($ctx);

    expect(bl_test_pixel($buf, 3, 3))->toBe('ff0000ff')
        ->and(bl_test_pixel($buf, 12, 12))->toBe('ff0000ff')
        ->and(bl_test_pixel($buf, 7, 3))->toBe('00000000');
});

it('strokes with stroke options set from PHP', function (): void {
    $lit = function (float $width): int {
        [$image, $ctx] = bl_test_canvas($buf, 32, 32);
        $so = new BLStrokeOptionsCore();
        bl_stroke_options_init($so);
        bl_stroke_options_set_width($so, $width);
        bl_context_set_stroke_options($ctx, $so);
        bl_context_stroke_geometry_rgba32($ctx, BL_GEOMETRY_TYPE_LINE_D, new BLLine(4, 16, 28, 16), ((0xFF << 24) | 0xFFFFFF));
        bl_context_end($ctx);

        return count(array_filter(str_split($buf, 4), fn ($p) => $p !== "\0\0\0\0"));
    };

    expect($lit(6.0))->toBeGreaterThan($lit(1.0) * 2);
});

it('draws the same pixels with the JIT and without it', function (): void {
    $render = function (int $flags): string {
        [$image, $ctx] = bl_test_canvas($buf, 32, 32, new BLContextCreateInfo(flags: $flags));
        bl_context_fill_all_rgba32($ctx, ((0xFF << 24) | 0x102030));
        bl_context_fill_geometry_rgba32($ctx, BL_GEOMETRY_TYPE_ELLIPSE_D, new BLEllipse(16, 16, 11, 7), ((0x80 << 24) | 0xFF8040));
        bl_context_end($ctx);

        return $buf;
    };

    expect(md5($render(BL_CONTEXT_CREATE_FLAG_ISOLATED_JIT_RUNTIME)))->toBe(md5($render(BL_CONTEXT_CREATE_FLAG_DISABLE_JIT)));
});

it('draws the same pixels on worker threads', function (): void {
    $render = function (int $threads): string {
        [$image, $ctx] = bl_test_canvas($buf, 64, 64, new BLContextCreateInfo(thread_count: $threads));
        for ($i = 0; $i < 40; $i++) {
            bl_context_fill_geometry_rgba32($ctx, BL_GEOMETRY_TYPE_CIRCLE_D, new BLCircle($i * 1.5, 64 - $i * 1.3, 3 + $i % 7), ((0x80 << 24) | 0x000000) | ($i * 0x050311));
        }
        bl_context_end($ctx);

        return $buf;
    };

    expect(md5($render(4)))->toBe(md5($render(0)));
});

it('saves and restores state, and transforms', function (): void {
    [$image, $ctx] = bl_test_canvas($buf);
    bl_context_save($ctx, $cookie);
    bl_context_apply_transform_op($ctx, BL_TRANSFORM_OP_TRANSLATE, [8.0, 8.0]);
    bl_context_fill_geometry_rgba32($ctx, BL_GEOMETRY_TYPE_RECT_D, new BLRect(0, 0, 2, 2), ((0xFF << 24) | 0xFFFFFF));
    bl_context_restore($ctx, $cookie);
    expect(bl_context_restore($ctx, null))->toBe(BL_ERROR_NO_STATES_TO_RESTORE);
    bl_context_fill_geometry_rgba32($ctx, BL_GEOMETRY_TYPE_RECT_D, new BLRect(0, 0, 2, 2), ((0xFF << 24) | 0x808080));
    bl_context_end($ctx);

    expect(bl_test_pixel($buf, 9, 9))->toBe('ffffffff')
        ->and(bl_test_pixel($buf, 1, 1))->toBe('808080ff');
});

it('clips to a rect', function (): void {
    [$image, $ctx] = bl_test_canvas($buf);
    bl_context_clip_to_rect_i($ctx, new BLRectI(0, 0, 8, 16));
    bl_context_fill_all_rgba32($ctx, ((0xFF << 24) | 0xFFFFFF));
    bl_context_end($ctx);

    expect(bl_test_pixel($buf, 7, 5))->toBe('ffffffff')
        ->and(bl_test_pixel($buf, 8, 5))->toBe('00000000');
});

it('answers its target image', function (): void {
    [$image, $ctx] = bl_test_canvas($buf);
    $target = bl_context_get_target_image($ctx);

    expect($target)->toBeInstanceOf(BLImageCore::class)
        ->and(bl_image_equals($target, $image))->toBeTrue();
    bl_context_end($ctx);
    expect(bl_context_get_target_image($ctx))->toBeNull();
});

it('fills with a gradient and a pattern style', function (): void {
    [$image, $ctx] = bl_test_canvas($buf);
    $g = new BLGradientCore();
    bl_gradient_init_as($g, BL_GRADIENT_TYPE_LINEAR, new BLLinearGradientValues(0, 0, 16, 0), BL_EXTEND_MODE_PAD,
        [new BLGradientStop(0.0, new BLRgba64(0)), new BLGradientStop(1.0, new BLRgba64(-1))], 2, null);
    expect(bl_context_fill_geometry_ext($ctx, BL_GEOMETRY_TYPE_RECT_D, new BLRect(0, 0, 16, 8), $g))->toBe(BL_SUCCESS);

    $src = new BLImageCore();
    bl_image_init_as($src, 2, 2, BL_FORMAT_PRGB32);
    $sctx = new BLContextCore();
    bl_context_init_as($sctx, $src, null);
    bl_context_fill_all_rgba32($sctx, ((0xFF << 24) | 0x00FF00));
    bl_context_end($sctx);
    $pattern = new BLPatternCore();
    bl_pattern_init_as($pattern, $src, null, BL_EXTEND_MODE_REPEAT, null);
    expect(bl_context_fill_geometry_ext($ctx, BL_GEOMETRY_TYPE_RECT_D, new BLRect(0, 8, 16, 8), $pattern))->toBe(BL_SUCCESS);
    bl_context_end($ctx);

    $left = hexdec(substr(bl_test_pixel($buf, 0, 2), 0, 2));
    $right = hexdec(substr(bl_test_pixel($buf, 15, 2), 0, 2));
    expect($left)->toBeLessThan(20)
        ->and($right)->toBeGreaterThan(235)
        ->and(bl_test_pixel($buf, 5, 12))->toBe('00ff00ff');
});

it('refuses a style object of the wrong kind with Blend2D\'s own error', function (): void {
    [$image, $ctx] = bl_test_canvas($buf);
    $path = bl_test_path([[0, 0], [1, 1]]);

    expect(bl_context_fill_geometry_ext($ctx, BL_GEOMETRY_TYPE_RECT_D, new BLRect(0, 0, 1, 1), $path))->toBe(BL_ERROR_INVALID_VALUE);
    bl_context_end($ctx);
});

it('refuses geometry data of the wrong class', function (): void {
    [$image, $ctx] = bl_test_canvas($buf);

    expect(fn () => bl_context_fill_geometry($ctx, BL_GEOMETRY_TYPE_CIRCLE_D, new BLRect(0, 0, 1, 1)))->toThrow(TypeError::class);
    bl_context_end($ctx);
});

it('draws text in a loaded font', function (): void {
    $file = bl_test_font_file();
    if ($file === null) {
        $this->markTestSkipped('No TrueType font on this machine.');
    }
    $face = new BLFontFaceCore();
    bl_font_face_init($face);
    expect(bl_font_face_create_from_file($face, $file, 0))->toBe(BL_SUCCESS);
    $font = new BLFontCore();
    bl_font_init($font);
    expect(bl_font_create_from_face($font, $face, 14.0))->toBe(BL_SUCCESS);

    [$image, $ctx] = bl_test_canvas($buf, 64, 20);
    expect(bl_context_fill_utf8_text_d_rgba32($ctx, new BLPoint(2, 15), $font, 'Hi!', 3, ((0xFF << 24) | 0xFFFFFF)))->toBe(BL_SUCCESS);
    bl_context_end($ctx);

    expect(count(array_filter(str_split($buf, 4), fn ($p) => $p !== "\0\0\0\0")))->toBeGreaterThan(20);
});

it('refuses a text length past the string', function (): void {
    $file = bl_test_font_file();
    if ($file === null) {
        $this->markTestSkipped('No TrueType font on this machine.');
    }
    $face = new BLFontFaceCore();
    bl_font_face_init($face);
    bl_font_face_create_from_file($face, $file, 0);
    $font = new BLFontCore();
    bl_font_init($font);
    bl_font_create_from_face($font, $face, 14.0);
    [$image, $ctx] = bl_test_canvas($buf);

    expect(fn () => bl_context_fill_utf8_text_d($ctx, new BLPoint(0, 0), $font, 'ab', 50))->toThrow(ValueError::class);
    bl_context_end($ctx);
});

it('refuses to draw a path with NaN or infinite coordinates', function (): void {
    [$image, $ctx] = bl_test_canvas($buf);
    $p = bl_test_path([[0, 0], [5, 5]]);
    bl_path_cubic_to($p, 1e30, -1e30, 0, 0, 1, 1);
    bl_path_quad_to($p, NAN, NAN, NAN, NAN);       // this pair loops forever in Blend2D's edge builder

    expect(fn () => bl_context_fill_path_d_rgba32($ctx, new BLPoint(0, 0), $p, ((0xFF << 24) | 0xFFFFFF)))->toThrow(ValueError::class, 'finite coordinates')
        ->and(fn () => bl_context_stroke_path_d($ctx, new BLPoint(0, 0), $p))->toThrow(ValueError::class)
        ->and(fn () => bl_context_fill_geometry($ctx, BL_GEOMETRY_TYPE_PATH_D, $p))->toThrow(ValueError::class);

    $q = bl_test_path([[0, 0], [5, 5], [9, 1]]);
    bl_path_transform($q, new BLMatrix2D(INF, 0, 0, 1, 0, 0));
    expect(fn () => bl_context_fill_path_d($ctx, new BLPoint(0, 0), $q))->toThrow(ValueError::class);
    bl_context_end($ctx);
});

it('refuses a glyph run with glyphs but no glyph data', function (): void {
    $file = bl_test_font_file();
    if ($file === null) {
        $this->markTestSkipped('No TrueType font on this machine.');
    }
    $face = new BLFontFaceCore();
    bl_font_face_init($face);
    bl_font_face_create_from_file($face, $file, 0);
    $font = new BLFontCore();
    bl_font_init($font);
    bl_font_create_from_face($font, $face, 12.0);
    [$image, $ctx] = bl_test_canvas($buf);

    expect(fn () => bl_context_fill_glyph_run_d($ctx, new BLPoint(0, 0), $font, new BLGlyphRun(size: 3)))->toThrow(ValueError::class, 'glyph data')
        ->and(bl_context_fill_glyph_run_d($ctx, new BLPoint(0, 0), $font, new BLGlyphRun()))->toBe(BL_SUCCESS);
    bl_context_end($ctx);
});
