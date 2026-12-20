<?php

/*
 * Crash sweep: calls every bl_* function and the extension's own helper with argument sets built from its signature,
 * each call in its own child process. A PHP exception or a Blend2D error result is a
 * pass; a signal (segfault, SIGFPE, abort) or a hang is a failure. Run after any change
 * to argument checks:  php -d memory_limit=512M tools/sweep.php [name-prefix]
 *
 * Cores come in five states per variant: uninitialised, default, with content, destroyed
 * and unusual (an object array, an A8 image, a threaded context ...). After the call every
 * image argument is drawn into and every core is dropped, so a bad state crashes inside
 * the child rather than hiding. Raw addresses are trusted by design and only get 0.
 * Children run in a scratch directory: the file-writing functions get junk names.
 *
 * Skipped: bl_runtime_assertion_failure, which aborts the process by design.
 */

declare(strict_types=1);

const SWEEP_SKIP = ['bl_runtime_assertion_failure'];

if ($argc > 2 && $argv[1] === '--one') {
    $at = strrpos($argv[2], ':');
    $name = substr($argv[2], 0, $at);
    $v = (int) substr($argv[2], $at + 1);
    $f = new ReflectionFunction($name);
    $args = [];
    foreach ($f->getParameters() as $p) {
        $args[] = sweep_value($p, $v);
    }
    $refs = [];
    foreach ($args as $i => $_) {
        $refs[$i] = &$args[$i];
    }
    try {
        $result = $f->invokeArgs($refs);
        if (getenv('SWEEP_DEBUG')) {
            echo 'returned ', is_scalar($result) || $result === null ? var_export($result, true) : get_debug_type($result), "\n";
        }
    } catch (Throwable $e) {
        if (getenv('SWEEP_DEBUG')) {
            echo get_class($e), ': ', $e->getMessage(), "\n";
        }
    }
    foreach ($args as $arg) {
        if ($arg instanceof BLImageCore) {
            sweep_draw_into($arg);
        }
        if ($arg instanceof BLPathCore) {
            sweep_fill($arg);
        }
    }
    unset($args, $refs, $arg, $result);
    gc_collect_cycles();
    exit(0);
}

function sweep_value(ReflectionParameter $p, int $v): mixed
{
    $type = $p->getType();
    if ($type instanceof ReflectionUnionType) {
        $types = array_values(array_filter($type->getTypes(), fn ($t) => $t->getName() !== 'null'));
        $name = $types[$v % count($types)]->getName();
        if ($v === 4 && $type->allowsNull()) {
            return null;
        }
    } else {
        $name = $type instanceof ReflectionNamedType ? $type->getName() : 'mixed';
        if ($v === 4 && $type?->allowsNull() && ! $p->isPassedByReference()) {
            return null;
        }
    }
    $pn = $p->getName();
    $address = str_contains($pn, 'data') || str_contains($pn, 'address')
        || ($p->getDeclaringFunction()->getName() === 'blphp_path_append_segments' && ($pn === 'kinds' || $pn === 'numbers'));
    if ($name === 'int' && $address && ! $p->isPassedByReference()) {
        return 0;  // a raw address: trusted by design
    }

    return match ($name) {
        'int' => [0, -1, 1 << 20, PHP_INT_MAX, 7][$v],
        'float' => [0.0, -1.0, 1e9, INF, NAN][$v],
        'bool' => $v % 2 === 1,
        'string' => ['', "\xff", str_repeat("\x01", 64), str_repeat("\0", 4096), str_repeat('x', 3)][$v],
        'array' => sweep_array($v),
        'callable' => fn (...$a) => [0, -1, 0x10000, 0, 99][$v],
        'object', 'mixed' => sweep_core('BLPathCore', $v),
        default => str_ends_with($name, 'Core') ? sweep_core($name, $v) : (class_exists($name) ? sweep_struct($name, $v) : null),
    };
}

function sweep_array(int $v): array
{
    return [
        [],
        [0],
        [1.5, 2.5, 3.5, 4.5, 5.5, 6.5],
        array_fill(0, 9, 1 << 16),
        [new BLPoint(NAN, INF), new BLPoint(1e30, -1e30), new BLGradientStop(2.0, new BLRgba64(-1))],
    ][$v];
}

/** A core of $class in state $v: 0 uninitialised, 1 default, 2 content, 3 destroyed, 4 unusual. */
function sweep_core(string $class, int $v): object
{
    $o = new $class();
    if ($v === 0) {
        return $o;
    }
    $base = strtolower((string) preg_replace('/(?<!^)[A-Z]/', '_$0', substr($class, 2, -4)));
    $init = "bl_{$base}_init";
    try {
        match ($class) {
            'BLArrayCore' => bl_array_init($o, $v === 4 ? BL_OBJECT_TYPE_ARRAY_OBJECT : BL_OBJECT_TYPE_ARRAY_UINT8),
            'BLVarCore' => bl_var_init_null($o),
            'BLObjectCore' => null,
            'BLRuntimeScopeCore' => bl_runtime_scope_begin($o),
            default => function_exists($init) ? $init($o) : null,
        };
        if ($v === 2 || $v === 4) {
            sweep_fill_core($o, $v);
        }
        if ($v === 3 && function_exists("bl_{$base}_destroy")) {
            ("bl_{$base}_destroy")($o);
        }
    } catch (Throwable) {
    }

    return $o;
}

function sweep_fill_core(object $o, int $v): void
{
    static $png;
    $font = is_file('/System/Library/Fonts/Supplemental/Arial.ttf')
        ? '/System/Library/Fonts/Supplemental/Arial.ttf'
        : '/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf';
    if ($png === null) {
        $img = new BLImageCore();
        bl_image_init_as($img, 3, 3, BL_FORMAT_PRGB32);
        $codec = new BLImageCodecCore();
        bl_image_codec_init($codec);
        bl_image_codec_find_by_name_cstr($codec, 'PNG', null);
        $arr = new BLArrayCore();
        bl_array_init($arr, BL_OBJECT_TYPE_ARRAY_UINT8);
        bl_image_write_to_data($img, $arr, $codec);
        $png = bl_array_get_data($arr, copy: true);
    }
    match (true) {
        $o instanceof BLArrayCore => $v === 4 ? bl_array_append_item($o, sweep_core('BLPathCore', 2)) : bl_array_append_data($o, 'abcdefgh', 8),
        $o instanceof BLStringCore => bl_string_assign_data($o, 'hello', 5),
        $o instanceof BLPathCore => $v === 4
            ? (bl_path_move_to($o, NAN, INF) . bl_path_cubic_to($o, 1e30, -1e30, 0, 0, 1, 1))
            : (bl_path_move_to($o, 1, 1) . bl_path_line_to($o, 9, 2) . bl_path_quad_to($o, 4, 9, 1, 1) . bl_path_close($o)),
        $o instanceof BLImageCore => bl_image_create($o, 8, 8, $v === 4 ? BL_FORMAT_A8 : BL_FORMAT_PRGB32),
        $o instanceof BLContextCore => bl_context_begin($o, sweep_core('BLImageCore', 2), new BLContextCreateInfo(thread_count: $v === 4 ? 2 : 0)),
        $o instanceof BLGradientCore => bl_gradient_create($o, $v === 4 ? BL_GRADIENT_TYPE_CONIC : BL_GRADIENT_TYPE_LINEAR, null, BL_EXTEND_MODE_REPEAT,
            [new BLGradientStop(0.0, new BLRgba64(-1)), new BLGradientStop(1.0, new BLRgba64(0))], 2, null),
        $o instanceof BLPatternCore => bl_pattern_create($o, sweep_core('BLImageCore', 2), null, BL_EXTEND_MODE_REFLECT, null),
        $o instanceof BLBitArrayCore => bl_bit_array_fill_range($o, 0, 0) . bl_bit_array_resize($o, 100) . bl_bit_array_fill_range($o, 3, 70),
        $o instanceof BLCoverageSetCore => bl_coverage_set_add_range($o, 5, $v === 4 ? (0xFF << 24) | 0xFFFFF0 : 900),
        $o instanceof BLImageCodecCore => bl_image_codec_find_by_name_cstr($o, $v === 4 ? 'JPEG' : 'PNG', null),
        $o instanceof BLImageDecoderCore => bl_image_codec_create_decoder(sweep_core('BLImageCodecCore', $v), $o) . bl_image_decoder_read_info($o, $info, $png, strlen($png)),
        $o instanceof BLImageEncoderCore => bl_image_codec_create_encoder(sweep_core('BLImageCodecCore', 2), $o),
        $o instanceof BLFontDataCore => is_file($font) ? bl_font_data_create_from_file($o, $font, 0) : null,
        $o instanceof BLFontFaceCore => is_file($font) ? bl_font_face_create_from_file($o, $font, 0) : null,
        $o instanceof BLFontCore => bl_font_create_from_face($o, sweep_core('BLFontFaceCore', 2), $v === 4 ? 1e9 : 12.0),
        $o instanceof BLGlyphBufferCore => bl_glyph_buffer_set_text($o, "Hé\u{1F600}", -1, BL_TEXT_ENCODING_UTF8),
        $o instanceof BLFontManagerCore => bl_font_manager_create($o),
        $o instanceof BLFontFeatureSettingsCore => bl_font_feature_settings_set_value($o, 0x6C696761, 1),
        $o instanceof BLFontVariationSettingsCore => bl_font_variation_settings_set_value($o, 0x77676874, 700.0),
        $o instanceof BLStrokeOptionsCore => bl_stroke_options_set_width($o, $v === 4 ? 1e9 : 3.0) . bl_stroke_options_set_miter_limit($o, $v === 4 ? NAN : 4.0),
        $o instanceof BLDirectoryIteratorCore => bl_directory_iterator_open($o, '.'),
        $o instanceof BLVarCore => bl_var_assign_double($o, $v === 4 ? NAN : 1.5),
        $o instanceof BLFileCore => bl_file_open($o, 'sweep.bin', BL_FILE_OPEN_READ | BL_FILE_OPEN_WRITE | BL_FILE_OPEN_CREATE),
        $o instanceof BLPixelConverterCore => sweep_converter($o, $v),
        default => null,
    };
}

function sweep_converter(BLPixelConverterCore $o, int $v): void
{
    $d = new BLFormatInfo();
    $s = new BLFormatInfo();
    bl_format_info_query($d, BL_FORMAT_PRGB32);
    bl_format_info_query($s, $v === 4 ? BL_FORMAT_A8 : BL_FORMAT_XRGB32);
    bl_pixel_converter_create($o, $d, $s, 0);
}

function sweep_struct(string $class, int $v): object
{
    $o = new $class();
    if ($v === 0) {
        return $o;
    }
    foreach ((new ReflectionClass($o))->getProperties() as $prop) {
        if ($prop->isReadOnly()) {
            continue;
        }
        $t = $prop->getType();
        $tn = $t instanceof ReflectionNamedType ? $t->getName() : null;
        try {
            if ($tn === 'int') {
                $prop->setValue($o, str_contains($prop->getName(), 'data') ? 0 : [0, -1, 1 << 20, 0x7fffffff, 3][$v]);
            } elseif ($tn === 'float') {
                $prop->setValue($o, [0.0, -1.0, 1e9, INF, NAN][$v]);
            } elseif ($tn === 'array') {
                $prop->setValue($o, array_fill(0, count($prop->getValue($o)), [0, -1, 255, 0x7fffffff, 3][$v]));
            }
        } catch (Throwable) {
        }
    }

    return $o;
}

/** Draws into an image a call may have left in any state. */
function sweep_draw_into(BLImageCore $img): void
{
    try {
        $ctx = new BLContextCore();
        bl_context_init_as($ctx, $img, null);
        bl_context_fill_all_rgba32($ctx, (0x80 << 24) | 0xFF0000);
        bl_context_fill_geometry_rgba32($ctx, BL_GEOMETRY_TYPE_CIRCLE_D, new BLCircle(4, 4, 3), (0xFF << 24) | 0x00FF00);
        bl_context_end($ctx);
    } catch (Throwable) {
    }
}

/** Fills and strokes a path a call may have left in any state. */
function sweep_fill(BLPathCore $path): void
{
    try {
        $img = new BLImageCore();
        bl_image_init_as($img, 32, 32, BL_FORMAT_PRGB32);
        $ctx = new BLContextCore();
        bl_context_init_as($ctx, $img, null);
        bl_context_fill_path_d_rgba32($ctx, new BLPoint(0, 0), $path, (0xFF << 24) | 0xFFFFFF);
        bl_context_stroke_path_d_rgba32($ctx, new BLPoint(0, 0), $path, (0xFF << 24) | 0xFFFFFF);
        bl_context_end($ctx);
    } catch (Throwable) {
    }
}

$fails = [];
$functions = array_values(array_filter(get_extension_funcs('blend2d'), fn ($f) => ! in_array($f, SWEEP_SKIP, true) && str_starts_with($f, $argv[1] ?? '')));
$cwd = sys_get_temp_dir() . '/blend2d-sweep-' . getmypid();
@mkdir($cwd);
sort($functions);
$running = [];
$queue = [];
foreach ($functions as $fn) {
    for ($variant = 0; $variant < 5; $variant++) {
        $queue[] = "$fn:$variant";
    }
}
/* Eight children at a time; each gets 20 s before it counts as a hang. */
while ($queue !== [] || $running !== []) {
    while ($queue !== [] && count($running) < 8) {
        $job = array_shift($queue);
        $php = [PHP_BINARY, '-d', 'memory_limit=512M', __FILE__, '--one', $job];
        $ext = getenv('BL_TEST_EXT');
        if (is_string($ext) && $ext !== '') {
            $php = [PHP_BINARY, '-n', '-d', 'extension=' . $ext, '-d', 'memory_limit=512M', __FILE__, '--one', $job];
        }
        $p = proc_open($php, [1 => ['file', '/dev/null', 'w'], 2 => ['file', '/dev/null', 'w']], $pipes, $cwd);
        $running[$job] = [$p, microtime(true)];
    }
    foreach ($running as $job => [$p, $start]) {
        $s = proc_get_status($p);
        if ($s['running'] && microtime(true) - $start < 20) {
            continue;
        }
        if ($s['running']) {
            proc_terminate($p, 9);
            $fails[] = "$job hang";
        } elseif ($s['signaled'] || $s['exitcode'] !== 0) {
            $fails[] = "$job " . ($s['signaled'] ? 'signal ' . $s['termsig'] : 'exit ' . $s['exitcode']);
        }
        proc_close($p);
        unset($running[$job]);
    }
    usleep(2000);
}
sort($fails);
echo count($functions) * 5, ' calls, ', count($fails), " failures\n", implode("\n", $fails), "\n";
array_map('unlink', glob($cwd . '/{,.}*[!.]*', GLOB_BRACE) ?: []);
@rmdir($cwd);
exit($fails === [] ? 0 : 1);
