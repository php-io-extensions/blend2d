<?php

declare(strict_types=1);

beforeEach(function (): void {
    $file = bl_test_font_file();
    if ($file === null) {
        $this->markTestSkipped('No TrueType font on this machine.');
    }
    $this->face = new BLFontFaceCore();
    bl_font_face_init($this->face);
    expect(bl_font_face_create_from_file($this->face, $file, 0))->toBe(BL_SUCCESS);
    $this->font = new BLFontCore();
    bl_font_init($this->font);
    expect(bl_font_create_from_face($this->font, $this->face, 20.0))->toBe(BL_SUCCESS);
});

it('reads the face names and metrics', function (): void {
    $name = new BLStringCore();
    bl_string_init($name);

    expect(bl_font_face_get_family_name($this->face, $name))->toBe(BL_SUCCESS)
        ->and(bl_string_get_size($name))->toBeGreaterThan(0)
        ->and(bl_font_get_metrics($this->font, $m))->toBe(BL_SUCCESS)
        ->and($m->size)->toBe(20.0)
        ->and($m->ascent)->toBeGreaterThan(0.0);
});

it('refuses shape and text metrics on a font with no face', function (): void {
    $font = new BLFontCore();
    bl_font_init($font);
    $gb = new BLGlyphBufferCore();
    bl_glyph_buffer_init($gb);

    expect(fn () => bl_font_shape($font, $gb))->toThrow(ValueError::class, 'font face')
        ->and(fn () => bl_font_get_text_metrics($font, $gb, $tm))->toThrow(ValueError::class, 'font face');
});

it('copies cmap coverage into a coverage set', function (): void {
    $set = new BLCoverageSetCore();
    bl_coverage_set_init($set);

    expect(bl_font_face_get_cmap_coverage($this->face, $set))->toBe(BL_SUCCESS)
        ->and(bl_coverage_set_contains($set, ord('A')))->toBeTrue()
        ->and(bl_coverage_set_get_cardinality($set))->toBeGreaterThan(50);
});

it('writes OpenType feature tags into a uint32 array', function (): void {
    $tags = new BLArrayCore();
    bl_array_init($tags, BL_OBJECT_TYPE_ARRAY_UINT32);
    $wrong = new BLArrayCore();
    bl_array_init($wrong, BL_OBJECT_TYPE_ARRAY_UINT8);

    expect(bl_font_face_get_feature_tags($this->face, $tags))->toBe(BL_SUCCESS)
        ->and(bl_array_get_size($tags))->toBeGreaterThan(0)
        ->and(fn () => bl_font_face_get_feature_tags($this->face, $wrong))->toThrow(ValueError::class)
        ->and(fn () => bl_font_face_get_script_tags($this->face, $wrong))->toThrow(ValueError::class);
});

it('creates a font with default settings when none are given', function (): void {
    $font = new BLFontCore();
    bl_font_init($font);

    expect(bl_font_create_from_face_with_settings($font, $this->face, 12.0, null, null))->toBe(BL_SUCCESS)
        ->and(bl_font_get_size($font))->toBe(12.0);
});

it('shapes text into glyphs with advances', function (): void {
    $gb = new BLGlyphBufferCore();
    bl_glyph_buffer_init($gb);

    expect(bl_glyph_buffer_set_text($gb, 'Hello', 5, BL_TEXT_ENCODING_UTF8))->toBe(BL_SUCCESS)
        ->and(bl_font_shape($this->font, $gb))->toBe(BL_SUCCESS)
        ->and(bl_glyph_buffer_get_size($gb))->toBe(5)
        ->and(bl_glyph_buffer_get_content($gb))->toHaveCount(5)
        ->and(bl_glyph_buffer_get_placement_data($gb))->toHaveCount(5)
        ->and(bl_font_get_text_metrics($this->font, $gb, $tm))->toBe(BL_SUCCESS)
        ->and($tm->advance->x)->toBeGreaterThan(20.0);
});

it('reads glyph outlines through a sink callback', function (): void {
    $gb = new BLGlyphBufferCore();
    bl_glyph_buffer_init($gb);
    bl_glyph_buffer_set_text($gb, 'O', 1, BL_TEXT_ENCODING_UTF8);
    bl_font_shape($this->font, $gb);
    $glyph = bl_glyph_buffer_get_content($gb)[0];
    $path = new BLPathCore();
    bl_path_init($path);
    $calls = 0;

    expect(bl_font_get_glyph_outlines($this->font, $glyph, null, $path, function () use (&$calls): int {
        $calls++;

        return BL_SUCCESS;
    }))->toBe(BL_SUCCESS)
        ->and($calls)->toBeGreaterThan(0)
        ->and(bl_path_get_vertex_count($path))->toBeGreaterThan(4);

    $path2 = new BLPathCore();
    bl_path_init($path2);
    expect(bl_font_get_glyph_run_outlines($this->font, bl_glyph_buffer_get_glyph_run($gb), null, $path2, null))->toBe(BL_SUCCESS)
        ->and(bl_path_get_vertex_count($path2))->toBe(bl_path_get_vertex_count($path));
});

it('loads a face from a PHP string it keeps alive', function (): void {
    $data = new BLFontDataCore();
    bl_font_data_init($data);
    $bytes = file_get_contents(bl_test_font_file());

    expect(bl_font_data_create_from_data($data, $bytes, strlen($bytes)))->toBe(BL_SUCCESS);
    unset($bytes);
    gc_collect_cycles();
    $face = new BLFontFaceCore();
    bl_font_face_init($face);
    expect(bl_font_face_create_from_data($face, $data, 0))->toBe(BL_SUCCESS)
        ->and(bl_font_data_get_face_count($data))->toBeGreaterThan(0);
});

it('refuses a font file outside open_basedir', function (): void {
    $code = 'ini_set("open_basedir", sys_get_temp_dir()); $f = new BLFontFaceCore(); bl_font_face_init($f);'
        . ' echo @bl_font_face_create_from_file($f, ' . var_export(bl_test_font_file(), true) . ', 0);';

    expect(bl_test_child($code))->toBe((string) BL_ERROR_ACCESS_DENIED);
});
