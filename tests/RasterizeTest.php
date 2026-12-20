<?php

declare(strict_types=1);

/*
 * What a rasterizer built on Blend2D does with the binding: coverage of a path as A8 bytes in a PHP
 * string (Blend2D writes them there; nothing is copied out), drawing in place into another frame's
 * memory by address and stride, and a stroke turned into a fillable outline.
 */

/** A pentagram: its centre is wound twice, so non-zero fills it and even-odd leaves it. */
function bl_raster_star(): BLPathCore
{
    $p = new BLPathCore();
    bl_path_init($p);
    for ($i = 0; $i < 5; $i++) {
        $a = -M_PI / 2 + $i * 4 * M_PI / 5;
        [$x, $y] = [16 + 14 * cos($a), 16 + 14 * sin($a)];
        $i === 0 ? bl_path_move_to($p, $x, $y) : bl_path_line_to($p, $x, $y);
    }
    bl_path_close($p);

    return $p;
}

/** The coverage of $path as $h rows of $stride bytes (the first $w of each), drawn by Blend2D into the returned string. */
function bl_raster_mask(BLPathCore $path, int $rule, int $w, int $h, int $stride, ?BLRectI $clip = null, ?BLPoint $origin = null): string
{
    $coverage = str_repeat("\0", $stride * $h);
    $image = new BLImageCore();
    expect(bl_image_init_as_from_data($image, $w, $h, BL_FORMAT_A8, $coverage, $stride, BL_DATA_ACCESS_MODE_RW))->toBe(BL_SUCCESS);
    $ctx = new BLContextCore();
    bl_context_init_as($ctx, $image, null);
    bl_context_set_fill_rule($ctx, $rule);
    if (! is_null($clip)) {
        bl_context_clip_to_rect_i($ctx, $clip);
    }
    expect(bl_context_fill_path_d_rgba32($ctx, $origin ?? new BLPoint(0, 0), $path, ((0xFF << 24) | 0xFFFFFF)))->toBe(BL_SUCCESS);
    bl_context_end($ctx);

    return $coverage;
}

/** The rows $x0.. $x0+$w of $bytes, $stride bytes a row. */
function bl_raster_cut(string $bytes, int $stride, int $x0, int $y0, int $w, int $h): string
{
    $cut = '';
    for ($y = $y0; $y < $y0 + $h; $y++) {
        $cut .= substr($bytes, $y * $stride + $x0, $w);
    }

    return $cut;
}

it('fills a closed path: CLOSE has no vertex, so a close is not refused as non-finite', function (): void {
    [$image, $ctx] = bl_test_canvas($buf, 8, 8);
    $p = bl_test_path([[1, 1], [7, 1], [7, 7]]);
    bl_path_close($p);
    $rect = new BLPathCore();
    bl_path_init($rect);
    bl_path_add_rect_d($rect, new BLRect(0, 0, 4, 4), BL_GEOMETRY_DIRECTION_CW);

    expect(bl_context_fill_path_d_rgba32($ctx, new BLPoint(0, 0), $p, ((0xFF << 24) | 0xFFFFFF)))->toBe(BL_SUCCESS)
        ->and(bl_context_fill_path_d_rgba32($ctx, new BLPoint(0, 0), $rect, ((0xFF << 24) | 0xFFFFFF)))->toBe(BL_SUCCESS)
        ->and(bl_context_stroke_path_d_rgba32($ctx, new BLPoint(0, 0), $p, ((0xFF << 24) | 0xFFFFFF)))->toBe(BL_SUCCESS);

    // a NaN vertex is still refused (CLOSE added no vertex, so this line is index 3)
    bl_path_line_to($p, NAN, 2);
    expect(fn () => bl_context_fill_path_d_rgba32($ctx, new BLPoint(0, 0), $p, ((0xFF << 24) | 0xFFFFFF)))->toThrow(ValueError::class, 'vertex 3 is not');
    bl_context_end($ctx);
});

it('writes a path\'s anti-aliased coverage into an A8 string, non-zero or even-odd', function (): void {
    $nonZero = bl_raster_mask(bl_raster_star(), BL_FILL_RULE_NON_ZERO, 32, 32, 32);
    $evenOdd = bl_raster_mask(bl_raster_star(), BL_FILL_RULE_EVEN_ODD, 32, 32, 32);
    $partial = count(array_filter(str_split($nonZero), fn (string $c): bool => ord($c) > 0 && ord($c) < 255));

    expect(ord($nonZero[16 * 32 + 16]))->toBe(255)
        ->and(ord($evenOdd[16 * 32 + 16]))->toBe(0)
        ->and(ord($nonZero[0]))->toBe(0)
        ->and($partial)->toBeGreaterThan(20);

    // the coverage is the alpha the same white fill leaves in a PRGB32 image
    [$image, $ctx] = bl_test_canvas($prgb, 32, 32);
    bl_context_fill_path_d_rgba32($ctx, new BLPoint(0, 0), bl_raster_star(), ((0xFF << 24) | 0xFFFFFF));
    bl_context_end($ctx);
    $alpha = implode('', array_map(fn (string $px): string => $px[3], str_split($prgb, 4)));
    expect($nonZero)->toBe($alpha);
});

it('keeps an A8 mask\'s padded rows to their width', function (): void {
    $packed = bl_raster_mask(bl_raster_star(), BL_FILL_RULE_NON_ZERO, 32, 32, 32);
    $padded = bl_raster_mask(bl_raster_star(), BL_FILL_RULE_NON_ZERO, 32, 32, 40);

    expect(bl_raster_cut($padded, 40, 0, 0, 32, 32))->toBe($packed)
        ->and(bl_raster_cut($padded, 40, 32, 0, 8, 32))->toBe(str_repeat("\0", 8 * 32));
});

it('draws a clip\'s coverage the same whether clipped on the surface or drawn at an offset origin, within 1 of the unclipped mask', function (): void {
    // Blend2D rasterizes relative to the clip box, so an edge pixel's coverage can round one step
    // apart from the unclipped fill: 13 of these 256 bytes, none by more than 1 (measured, 0.21.3).
    $whole = bl_raster_mask(bl_raster_star(), BL_FILL_RULE_NON_ZERO, 32, 32, 32);
    $clipped = bl_raster_mask(bl_raster_star(), BL_FILL_RULE_NON_ZERO, 32, 32, 32, new BLRectI(8, 4, 16, 16));
    $shifted = bl_raster_mask(bl_raster_star(), BL_FILL_RULE_NON_ZERO, 16, 16, 16, null, new BLPoint(-8, -4));
    $inside = bl_raster_cut($clipped, 32, 8, 4, 16, 16);
    $cut = bl_raster_cut($whole, 32, 8, 4, 16, 16);
    [$worst, $differ, $outside] = [0, 0, 0];
    for ($i = 0; $i < 256; $i++) {
        $d = abs(ord($inside[$i]) - ord($cut[$i]));
        $worst = max($worst, $d);
        $differ += $d > 0 ? 1 : 0;
    }
    for ($y = 0; $y < 32; $y++) {
        for ($x = 0; $x < 32; $x++) {
            $outside += ($x < 8 || $x >= 24 || $y < 4 || $y >= 20) && $clipped[$y * 32 + $x] !== "\0" ? 1 : 0;
        }
    }

    expect($shifted)->toBe($inside)
        ->and($outside)->toBe(0)
        ->and($worst)->toBe(1)
        ->and($differ)->toBe(13);
});

it('draws in place into another frame\'s memory by address, at that frame\'s stride', function (): void {
    $frame = new BLImageCore();
    bl_image_init_as($frame, 40, 20, BL_FORMAT_PRGB32);
    $ctx = new BLContextCore();
    bl_context_init_as($ctx, $frame, null);
    bl_context_set_comp_op($ctx, BL_COMP_OP_SRC_COPY);
    bl_context_fill_all_rgba32($ctx, ((0xFF << 24) | 0x102030));
    bl_context_end($ctx);
    $data = new BLImageData();
    bl_image_get_data($frame, $data);

    // a 33x17 view of the frame from (3, 2): the frame's rows, so 7 pixels of each row are not the view's
    $address = $data->pixel_data + 2 * $data->stride + 3 * 4;
    $view = new BLImageCore();
    expect(bl_image_init_as_from_data($view, 33, 17, BL_FORMAT_PRGB32, $address, $data->stride, BL_DATA_ACCESS_MODE_RW))->toBe(BL_SUCCESS);
    $seen = new BLImageData();
    bl_image_get_data($view, $seen);
    expect($seen->pixel_data)->toBe($address)->and($seen->stride)->toBe($data->stride);

    $vc = new BLContextCore();
    bl_context_init_as($vc, $view, null);
    bl_context_fill_path_d_rgba32($vc, new BLPoint(0, 0), bl_test_path([[0, 0], [33, 0], [33, 17], [0, 17]]), ((0xFF << 24) | 0xFF0000));
    bl_context_end($vc);

    // the frame read back through a string-backed copy
    [$copy, $cc] = bl_test_canvas($bytes, 40, 20);
    bl_context_set_comp_op($cc, BL_COMP_OP_SRC_COPY);
    bl_context_blit_image_i($cc, new BLPointI(0, 0), $frame, null);
    bl_context_end($cc);
    $px = fn (int $x, int $y): string => bin2hex(substr($bytes, ($y * 40 + $x) * 4, 4));

    expect([$px(3, 2), $px(35, 18), $px(20, 10)])->toBe(['0000ffff', '0000ffff', '0000ffff'])
        ->and([$px(2, 2), $px(36, 2), $px(3, 1), $px(3, 19), $px(39, 19)])->toBe(array_fill(0, 5, '302010ff'));
});

it('turns a stroke into a fillable outline with stroke and approximation options from PHP', function (): void {
    $line = bl_test_path([[4, 10], [28, 10]]);
    $so = new BLStrokeOptionsCore();
    bl_stroke_options_init($so);
    bl_stroke_options_set_width($so, 4.0);
    bl_stroke_options_set_start_cap($so, BL_STROKE_CAP_BUTT);
    bl_stroke_options_set_end_cap($so, BL_STROKE_CAP_BUTT);
    $approx = new BLApproximationOptions(flatten_tolerance: 0.2, simplify_tolerance: 0.05, offset_parameter: 0.414);
    $outline = new BLPathCore();
    bl_path_init($outline);

    expect(bl_path_add_stroked_path($outline, $line, $so, $approx))->toBe(BL_SUCCESS);
    $box = null;
    bl_path_get_vertex_bounding_box($outline, $box);
    expect([$box->x0, $box->y0, $box->x1, $box->y1])->toBe([4.0, 8.0, 28.0, 12.0]);

    $mask = bl_raster_mask($outline, BL_FILL_RULE_NON_ZERO, 32, 32, 32);
    expect([ord($mask[9 * 32 + 10]), ord($mask[10 * 32 + 27]), ord($mask[7 * 32 + 10]), ord($mask[12 * 32 + 10]), ord($mask[9 * 32 + 2])])->toBe([255, 255, 0, 0, 0]);
});

it('fills a struct\'s array and nested-struct fields a named argument skips with C\'s zero', function (): void {
    $approx = new BLApproximationOptions(flatten_tolerance: 0.2);
    $data = new BLImageData(format: BL_FORMAT_A8);

    expect($approx->reserved_flags)->toBe([0, 0])
        ->and($approx->flatten_tolerance)->toBe(0.2)
        ->and([$data->size->w, $data->size->h, $data->format])->toBe([0, 0, BL_FORMAT_A8])
        ->and((new BLApproximationOptions(0, 0, null, 0.5))->reserved_flags)->toBe([0, 0])
        ->and(fn () => new BLApproximationOptions(reserved_flags: 'x'))->toThrow(TypeError::class);
});

it('strokes NaN, infinite and huge geometry without hanging, and refuses to draw what that makes', function (): void {
    [$image, $ctx] = bl_test_canvas($buf, 8, 8);
    foreach ([NAN, INF, -INF] as $v) {
        $so = new BLStrokeOptionsCore();
        bl_stroke_options_init($so);
        bl_stroke_options_set_width($so, $v);
        $curve = bl_test_path([[1, 1]]);
        bl_path_cubic_to($curve, 3, $v, 7, 2, 10, 10);
        $outline = new BLPathCore();
        bl_path_init($outline);

        expect(bl_path_add_stroked_path($outline, $curve, $so, new BLApproximationOptions(flatten_tolerance: $v)))->toBe(BL_SUCCESS)
            ->and(fn () => bl_context_fill_path_d_rgba32($ctx, new BLPoint(0, 0), $outline, ((0xFF << 24) | 0xFFFFFF)))->toThrow(ValueError::class, 'finite coordinates');
    }
    // a huge but finite width makes a finite outline, drawn as any other
    $so = new BLStrokeOptionsCore();
    bl_stroke_options_init($so);
    bl_stroke_options_set_width($so, 1e300);
    $outline = new BLPathCore();
    bl_path_init($outline);
    expect(bl_path_add_stroked_path($outline, bl_test_path([[1, 1], [6, 6]]), $so, null))->toBe(BL_SUCCESS);
    bl_context_end($ctx);
});

it('refuses an A8 image over caller memory whose stride is not a multiple of 4', function (): void {
    // Blend2D 0.21.3's JIT writes past the last row of such an image (measured: every stride not a
    // multiple of 4, widths of 20 and more), which corrupts whatever follows the buffer.
    $bytes = str_repeat("\0", 31 * 44);
    $address = 0x1000;    // refused before Blend2D sees it
    $made = new BLImageCore();
    bl_image_init($made);
    expect(fn () => bl_image_init_as_from_data(new BLImageCore(), 31, 44, BL_FORMAT_A8, $bytes, 31, BL_DATA_ACCESS_MODE_RW))
        ->toThrow(ValueError::class, 'Argument #6 ($stride) must be a multiple of 4 for an A8 image')
        ->and(fn () => bl_image_create_from_data($made, 31, 44, BL_FORMAT_A8, $address, -31, BL_DATA_ACCESS_MODE_RW))
        ->toThrow(ValueError::class, 'Argument #6 ($stride) must be a multiple of 4');
});

it('never writes past an A8 image whose stride is a multiple of 4, however wide', function (): void {
    $k = 0.5522847498307936;
    foreach (range(17, 60) as $w) {
        $stride = ($w + 3) & ~3;
        for ($n = 0; $n < 20; $n++) {
            mt_srand($n * 977 + $w);
            [$cx, $cy, $rx, $ry] = [mt_rand(-200, $w * 100 + 200) / 100, mt_rand(0, 2200) / 100, 0.5 + mt_rand(0, 3000) / 100, 0.5 + mt_rand(0, 3000) / 100];
            $p = new BLPathCore();
            bl_path_init($p);
            bl_path_move_to($p, $cx + $rx, $cy);
            bl_path_cubic_to($p, $cx + $rx, $cy + $ry * $k, $cx + $rx * $k, $cy + $ry, $cx, $cy + $ry);
            bl_path_cubic_to($p, $cx - $rx * $k, $cy + $ry, $cx - $rx, $cy + $ry * $k, $cx - $rx, $cy);
            bl_path_cubic_to($p, $cx - $rx, $cy - $ry * $k, $cx - $rx * $k, $cy - $ry, $cx, $cy - $ry);
            bl_path_cubic_to($p, $cx + $rx * $k, $cy - $ry, $cx + $rx, $cy - $ry * $k, $cx + $rx, $cy);
            bl_path_close($p);
            // 20 rows, then a tail of 0x55 in the same string: a write past the image lands in the tail
            $buf = str_repeat("\0", $stride * 20).str_repeat("\x55", 64);
            $image = new BLImageCore();
            bl_image_init_as_from_data($image, $w, 20, BL_FORMAT_A8, $buf, $stride, BL_DATA_ACCESS_MODE_RW);
            $ctx = new BLContextCore();
            bl_context_init_as($ctx, $image, null);
            bl_context_fill_path_d_rgba32($ctx, new BLPoint(0, 0), $p, ((0xFF << 24) | 0xFFFFFF));
            bl_context_end($ctx);
            unset($ctx, $image);

            expect(substr($buf, $stride * 20))->toBe(str_repeat("\x55", 64));
        }
    }
});
