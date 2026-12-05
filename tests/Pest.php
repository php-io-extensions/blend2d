<?php

declare(strict_types=1);

if (! extension_loaded('blend2d')) {
    throw new RuntimeException('The blend2d extension is not loaded; run ./install-macos.sh or ./install-debian-trixie.sh');
}

/** A TrueType font on this machine, or null (font tests skip without one). */
function bl_test_font_file(): ?string
{
    foreach ([
        '/System/Library/Fonts/Supplemental/Arial.ttf',
        '/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf',
        '/usr/share/fonts/TTF/DejaVuSans.ttf',
    ] as $file) {
        if (is_file($file)) {
            return $file;
        }
    }

    return null;
}

/**
 * A PRGB32 image drawn straight into $buffer (built here: Blend2D writes
 * into it), and a context on it. Pixels are B, G, R, A bytes.
 *
 * @return array{BLImageCore, BLContextCore}
 */
function bl_test_canvas(?string &$buffer, int $w = 16, int $h = 16, ?BLContextCreateInfo $info = null): array
{
    $buffer = str_repeat("\0", $w * $h * 4);
    $image = new BLImageCore();
    expect(bl_image_init_as_from_data($image, $w, $h, BL_FORMAT_PRGB32, $buffer, $w * 4, BL_DATA_ACCESS_MODE_RW))->toBe(BL_SUCCESS);
    $ctx = new BLContextCore();
    expect(bl_context_init_as($ctx, $image, $info))->toBe(BL_SUCCESS);

    return [$image, $ctx];
}

/** The B, G, R, A hex of pixel (x, y) in a $w-wide PRGB32 buffer. */
function bl_test_pixel(string $buffer, int $x, int $y, int $w = 16): string
{
    return bin2hex(substr($buffer, ($y * $w + $x) * 4, 4));
}

/** A path initialised and built from a list of [x, y] points (move then lines). */
function bl_test_path(array $points): BLPathCore
{
    $path = new BLPathCore();
    bl_path_init($path);
    bl_path_move_to($path, ...array_shift($points));
    foreach ($points as $p) {
        bl_path_line_to($path, ...$p);
    }

    return $path;
}

/**
 * Runs $code in a separate PHP with blend2d loaded the way this one has it
 * (BL_TEST_EXT names a .so to load with no php.ini; unset, the installed one).
 */
function bl_test_child(string $code): string
{
    $ext = getenv('BL_TEST_EXT');
    $args = $ext ? ' -n -d extension=' . escapeshellarg($ext) : '';

    return trim((string) shell_exec(escapeshellarg(PHP_BINARY) . $args . ' -r ' . escapeshellarg($code) . ' 2>&1'));
}
