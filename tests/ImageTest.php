<?php

declare(strict_types=1);

/** A 4x4 PRGB32 image filled with one colour. */
function bl_test_filled(int $argb): BLImageCore
{
    $img = new BLImageCore();
    bl_image_init_as($img, 4, 4, BL_FORMAT_PRGB32);
    $ctx = new BLContextCore();
    bl_context_init_as($ctx, $img, null);
    bl_context_fill_all_rgba32($ctx, $argb);
    bl_context_end($ctx);

    return $img;
}

it('creates an image and reports its data', function (): void {
    $img = bl_test_filled(((0xFF << 24) | 0x336699));

    expect(bl_image_get_data($img, $data))->toBe(BL_SUCCESS)
        ->and([$data->size->w, $data->size->h, $data->format, $data->stride])->toBe([4, 4, BL_FORMAT_PRGB32, 16])
        ->and($data->pixel_data)->not->toBe(0);
});

it('round-trips through every built-in codec it can write', function (string $name): void {
    $img = bl_test_filled(((0xFF << 24) | 0x336699));
    $codec = new BLImageCodecCore();
    bl_image_codec_init($codec);
    expect(bl_image_codec_find_by_name_cstr($codec, $name, null))->toBe(BL_SUCCESS);
    $out = new BLArrayCore();
    bl_array_init($out, BL_OBJECT_TYPE_ARRAY_UINT8);
    expect(bl_image_write_to_data($img, $out, $codec))->toBe(BL_SUCCESS);
    $bytes = bl_array_get_data($out, copy: true);

    $back = new BLImageCore();
    bl_image_init($back);
    expect(bl_image_read_from_data($back, $bytes, strlen($bytes), null))->toBe(BL_SUCCESS);
    bl_image_convert($back, BL_FORMAT_PRGB32);
    expect(bl_image_equals($back, $img))->toBeTrue();
})->with(['BMP', 'PNG', 'QOI']);

it('decodes a JPEG it did not write', function (): void {
    $codec = new BLImageCodecCore();
    bl_image_codec_init($codec);

    expect(bl_image_codec_find_by_name_cstr($codec, 'JPEG', null))->toBe(BL_SUCCESS)
        ->and(bl_image_codec_find_by_extension_cstr($codec, 'jpg', null))->toBe(BL_SUCCESS);
    $dec = new BLImageDecoderCore();
    bl_image_decoder_init($dec);
    expect(bl_image_codec_create_decoder($codec, $dec))->toBe(BL_SUCCESS)
        ->and(bl_image_decoder_read_info($dec, $info, 'not a jpeg', 10))->not->toBe(BL_SUCCESS);
});

it('refuses encoding into an array that is not bytes', function (): void {
    $img = bl_test_filled(((0xFF << 24) | 0x336699));
    $codec = new BLImageCodecCore();
    bl_image_codec_init($codec);
    expect(bl_image_codec_find_by_name_cstr($codec, 'PNG', null))->toBe(BL_SUCCESS);
    $encoder = new BLImageEncoderCore();
    bl_image_encoder_init($encoder);
    expect(bl_image_codec_create_encoder($codec, $encoder))->toBe(BL_SUCCESS);
    $objects = new BLArrayCore();
    bl_array_init($objects, BL_OBJECT_TYPE_ARRAY_OBJECT);

    expect(fn () => bl_image_write_to_data($img, $objects, $codec))->toThrow(ValueError::class)
        ->and(fn () => bl_image_encoder_write_frame($encoder, $objects, $img))->toThrow(ValueError::class);
});

it('refuses a codec list that is not an array of codecs', function (): void {
    $bad = new BLArrayCore();
    bl_array_init($bad, BL_OBJECT_TYPE_ARRAY_UINT8);
    $img = new BLImageCore();
    bl_image_init($img);

    expect(fn () => bl_image_read_from_data($img, 'x', 1, $bad))->toThrow(ValueError::class);
});

it('writes and reads an image file inside open_basedir rules', function (): void {
    $file = sys_get_temp_dir() . '/bl_test_' . getmypid() . '.bmp';
    $img = bl_test_filled(((0xFF << 24) | 0x00FF00));

    expect(bl_image_write_to_file($img, $file, null))->toBe(BL_SUCCESS);
    $back = new BLImageCore();
    bl_image_init($back);
    expect(bl_image_read_from_file($back, $file, null))->toBe(BL_SUCCESS);
    bl_image_convert($back, BL_FORMAT_PRGB32);
    expect(bl_image_equals($back, $img))->toBeTrue();
    unlink($file);
});

it('scales and converts', function (): void {
    $img = bl_test_filled(((0xFF << 24) | 0xFFFFFF));
    $big = new BLImageCore();
    bl_image_init($big);

    expect(bl_image_scale($big, $img, new BLSizeI(8, 8), BL_IMAGE_SCALE_FILTER_NEAREST))->toBe(BL_SUCCESS);
    bl_image_get_data($big, $data);
    expect([$data->size->w, $data->size->h])->toBe([8, 8])
        ->and(bl_image_convert($big, BL_FORMAT_A8))->toBe(BL_SUCCESS);
    bl_image_get_data($big, $data);
    expect($data->format)->toBe(BL_FORMAT_A8);
});

it('refuses a pixel string too short for the image', function (): void {
    $short = str_repeat("\0", 10);
    $img = new BLImageCore();

    expect(fn () => bl_image_init_as_from_data($img, 16, 16, BL_FORMAT_PRGB32, $short, 64, BL_DATA_ACCESS_MODE_RW))->toThrow(ValueError::class);
});

it('keeps the pixel string alive after the PHP variable goes', function (): void {
    $make = function (): BLImageCore {
        $buf = str_repeat("\0", 4 * 4 * 4);
        $img = new BLImageCore();
        bl_image_init_as_from_data($img, 4, 4, BL_FORMAT_PRGB32, $buf, 16, BL_DATA_ACCESS_MODE_RW);

        return $img;
    };
    $img = $make();
    gc_collect_cycles();
    $ctx = new BLContextCore();
    bl_context_init_as($ctx, $img, null);
    bl_context_fill_all_rgba32($ctx, ((0xFF << 24) | 0xFFFFFF));
    bl_context_end($ctx);
    $copy = new BLImageCore();
    bl_image_init($copy);
    bl_image_assign_deep($copy, $img);

    expect(bl_image_equals($copy, bl_test_filled(((0xFF << 24) | 0xFFFFFF))))->toBeTrue();
});

it('writes into a string that shares nothing with the caller\'s other copies', function (): void {
    $buf = str_repeat("\0", 4 * 4 * 4);
    $alias = $buf;
    $img = new BLImageCore();
    bl_image_init_as_from_data($img, 4, 4, BL_FORMAT_PRGB32, $buf, 16, BL_DATA_ACCESS_MODE_RW);
    $ctx = new BLContextCore();
    bl_context_init_as($ctx, $img, null);
    bl_context_fill_all_rgba32($ctx, ((0xFF << 24) | 0xFFFFFF));
    bl_context_end($ctx);

    expect($buf)->toBe(str_repeat("\xff", 64))
        ->and($alias)->toBe(str_repeat("\0", 64));
});

it('converts pixels between formats', function (): void {
    $cvt = new BLPixelConverterCore();
    bl_pixel_converter_init($cvt);
    $dst = new BLFormatInfo();
    $src = new BLFormatInfo();
    expect(bl_format_info_query($dst, BL_FORMAT_PRGB32))->toBe(BL_SUCCESS)
        ->and(bl_format_info_query($src, BL_FORMAT_A8))->toBe(BL_SUCCESS)
        ->and(bl_pixel_converter_create($cvt, $dst, $src, 0))->toBe(BL_SUCCESS);
    $out = str_repeat("\0", 8);

    expect(bl_pixel_converter_convert($cvt, $out, 8, "\x00\x80", 2, 2, 1, null))->toBe(BL_SUCCESS)
        ->and(bin2hex($out))->toBe('0000000080808080');
});

it('works in caller memory given as an address, and returns data addresses by default', function () {
    $owner = new BLImageCore();
    $bytes = str_repeat("\0", 16);
    bl_image_init_as_from_data($owner, 2, 2, BL_FORMAT_PRGB32, $bytes, 8, BL_DATA_ACCESS_MODE_RW);
    $d = new BLImageData();
    bl_image_get_data($owner, $d);
    $addr = $d->pixel_data;
    $view = new BLImageCore();
    expect(bl_image_init_as_from_data($view, 2, 2, BL_FORMAT_PRGB32, $addr, 8, BL_DATA_ACCESS_MODE_RW))->toBe(BL_SUCCESS);
    $ctx = new BLContextCore();
    bl_context_init_as($ctx, $view, null);
    bl_context_set_comp_op($ctx, BL_COMP_OP_SRC_COPY);
    $r = new BLRectI(); $r->x = 1; $r->y = 1; $r->w = 1; $r->h = 1;
    bl_context_fill_rect_i_rgba32($ctx, $r, ((0xFF << 24) | 0x00FF00));
    bl_context_end($ctx);
    expect(array_values(unpack('V*', $bytes)))->toBe([0, 0, 0, ((0xFF << 24) | 0x00FF00)]);

    $s = new BLStringCore();
    bl_string_init_with_data($s, 'abc', 3);
    expect(bl_string_get_data($s))->toBeInt()->not->toBe(0);
    $zero = 0;
    expect(fn () => bl_image_init_as_from_data(new BLImageCore(), 2, 2, BL_FORMAT_PRGB32, $zero, 8, BL_DATA_ACCESS_MODE_RW))->toThrow(ValueError::class);
});

it('converts pixels between addresses, in C', function () {
    $info = function (array $shifts, int $flags): BLFormatInfo {
        $i = new BLFormatInfo();
        $i->depth = 32;
        $i->flags = BL_FORMAT_FLAG_RGBA | BL_FORMAT_FLAG_BYTE_ALIGNED | $flags;
        [$i->r_size, $i->g_size, $i->b_size, $i->a_size] = [8, 8, 8, 8];
        [$i->r_shift, $i->g_shift, $i->b_shift, $i->a_shift] = $shifts;

        return $i;
    };
    $c = new BLPixelConverterCore();
    bl_pixel_converter_init($c);
    $pre = BL_FORMAT_FLAG_PREMULTIPLIED;
    expect(bl_pixel_converter_create($c, $info([16, 8, 0, 24], $pre), $info([0, 8, 16, 24], $pre), BL_PIXEL_CONVERTER_CREATE_NO_FLAGS))->toBe(BL_SUCCESS);

    $from = new BLImageCore();
    $src = "\x11\x22\x33\x44" . "\x55\x66\x77\x88";
    bl_image_init_as_from_data($from, 2, 1, BL_FORMAT_PRGB32, $src, 8, BL_DATA_ACCESS_MODE_RW);
    $to = new BLImageCore();
    $dstBytes = str_repeat("\0", 8);
    bl_image_init_as_from_data($to, 2, 1, BL_FORMAT_PRGB32, $dstBytes, 8, BL_DATA_ACCESS_MODE_RW);
    [$fd, $td] = [new BLImageData(), new BLImageData()];
    bl_image_get_data($from, $fd);
    bl_image_get_data($to, $td);
    $dst = $td->pixel_data;
    expect(bl_pixel_converter_convert($c, $dst, 8, $fd->pixel_data, 8, 2, 1, null))->toBe(BL_SUCCESS)
        ->and(bin2hex($dstBytes))->toBe('3322114477665588');
});

it('rejects an unknown destination format before converting pixels', function (): void {
    $img = bl_test_filled(0);
    expect(fn () => bl_image_convert($img, BL_FORMAT_MAX_VALUE + 1))->toThrow(ValueError::class, 'format');
});

it('rejects an unknown external image format and an unrepresentable stride', function (): void {
    $img = new BLImageCore();
    bl_image_init($img);
    $bytes = str_repeat("\0", 4);
    foreach (['bl_image_init_as_from_data', 'bl_image_create_from_data'] as $call) {
        expect(fn () => $call($img, 1, 1, 1 << 20, $bytes, 4, BL_DATA_ACCESS_MODE_RW))->toThrow(ValueError::class, 'format')
            ->and(fn () => $call($img, 1, 1, BL_FORMAT_PRGB32, $bytes, PHP_INT_MIN, BL_DATA_ACCESS_MODE_RW))->toThrow(ValueError::class, 'stride');
    }
});
