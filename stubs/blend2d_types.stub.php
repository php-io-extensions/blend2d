<?php

/** @generate-class-entries */

/**
 * A Blend2D BLArrayCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLArrayCore
{
}

/**
 * A Blend2D BLBitArrayCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLBitArrayCore
{
}

/**
 * A Blend2D BLContextCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLContextCore
{
}

/**
 * A Blend2D BLCoverageSetCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLCoverageSetCore
{
}

/**
 * A Blend2D BLDirectoryIteratorCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLDirectoryIteratorCore
{
}

/**
 * A Blend2D BLFileCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFileCore
{
}

/**
 * A Blend2D BLFontCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontCore
{
}

/**
 * A Blend2D BLFontDataCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontDataCore
{
}

/**
 * A Blend2D BLFontFaceCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontFaceCore
{
}

/**
 * A Blend2D BLFontFeatureSettingsCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontFeatureSettingsCore
{
}

/**
 * A Blend2D BLFontManagerCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontManagerCore
{
}

/**
 * A Blend2D BLFontVariationSettingsCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontVariationSettingsCore
{
}

/**
 * A Blend2D BLGlyphBufferCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLGlyphBufferCore
{
}

/**
 * A Blend2D BLGradientCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLGradientCore
{
}

/**
 * A Blend2D BLImageCodecCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLImageCodecCore
{
}

/**
 * A Blend2D BLImageCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLImageCore
{
}

/**
 * A Blend2D BLImageDecoderCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLImageDecoderCore
{
}

/**
 * A Blend2D BLImageEncoderCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLImageEncoderCore
{
}

/**
 * A Blend2D BLObjectCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLObjectCore
{
}

/**
 * A Blend2D BLPathCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLPathCore
{
}

/**
 * A Blend2D BLPatternCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLPatternCore
{
}

/**
 * A Blend2D BLPixelConverterCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLPixelConverterCore
{
}

/**
 * A Blend2D BLRuntimeScopeCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLRuntimeScopeCore
{
}

/**
 * A Blend2D BLStringCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLStringCore
{
}

/**
 * A Blend2D BLStrokeOptionsCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLStrokeOptionsCore
{
}

/**
 * A Blend2D BLVarCore: uninitialised until its init function runs (design spec, rule 3).
 *
 * @strict-properties
 * @not-serializable
 */
final class BLVarCore
{
}

/**
 * C struct BLApproximationOptions: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLApproximationOptions
{
    public int $flatten_mode;
    public int $offset_mode;
    /** @var list<int|float> 2 elements */
    public array $reserved_flags;
    public float $flatten_tolerance;
    public float $simplify_tolerance;
    public float $offset_parameter;

    public function __construct(int $flatten_mode = 0, int $offset_mode = 0, ?array $reserved_flags = null, float $flatten_tolerance = 0.0, float $simplify_tolerance = 0.0, float $offset_parameter = 0.0) {}
}

/**
 * C struct BLArc: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLArc
{
    public float $cx;
    public float $cy;
    public float $rx;
    public float $ry;
    public float $start;
    public float $sweep;

    public function __construct(float $cx = 0.0, float $cy = 0.0, float $rx = 0.0, float $ry = 0.0, float $start = 0.0, float $sweep = 0.0) {}
}

/**
 * C struct BLBox: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLBox
{
    public float $x0;
    public float $y0;
    public float $x1;
    public float $y1;

    public function __construct(float $x0 = 0.0, float $y0 = 0.0, float $x1 = 0.0, float $y1 = 0.0) {}
}

/**
 * C struct BLBoxI: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLBoxI
{
    public int $x0;
    public int $y0;
    public int $x1;
    public int $y1;

    public function __construct(int $x0 = 0, int $y0 = 0, int $x1 = 0, int $y1 = 0) {}
}

/**
 * C struct BLCircle: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLCircle
{
    public float $cx;
    public float $cy;
    public float $r;

    public function __construct(float $cx = 0.0, float $cy = 0.0, float $r = 0.0) {}
}

/**
 * C struct BLConicGradientValues: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLConicGradientValues
{
    public float $x0;
    public float $y0;
    public float $angle;
    public float $repeat;

    public function __construct(float $x0 = 0.0, float $y0 = 0.0, float $angle = 0.0, float $repeat = 0.0) {}
}

/**
 * C struct BLContextCookie: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLContextCookie
{
    /** @var list<int|float> 2 elements */
    public array $data;

    public function __construct(?array $data = null) {}
}

/**
 * C struct BLContextCreateInfo: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLContextCreateInfo
{
    public int $flags;
    public int $thread_count;
    public int $cpu_features;
    public int $command_queue_limit;
    public int $saved_state_limit;
    public BLPointI $pixel_origin;
    /** @var list<int|float> 1 elements */
    public array $reserved;

    public function __construct(int $flags = 0, int $thread_count = 0, int $cpu_features = 0, int $command_queue_limit = 0, int $saved_state_limit = 0, ?BLPointI $pixel_origin = null, ?array $reserved = null) {}
}

/**
 * C struct BLContextHints: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLContextHints
{
    /** @var list<int|float> 8 elements */
    public array $hints;

    public function __construct(?array $hints = null) {}
}

/**
 * C struct BLCoverageSetRange: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLCoverageSetRange
{
    public int $start;
    public int $end;

    public function __construct(int $start = 0, int $end = 0) {}
}

/**
 * C struct BLEllipse: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLEllipse
{
    public float $cx;
    public float $cy;
    public float $rx;
    public float $ry;

    public function __construct(float $cx = 0.0, float $cy = 0.0, float $rx = 0.0, float $ry = 0.0) {}
}

/**
 * C struct BLFileInfo: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFileInfo
{
    public int $size;
    public int $modified_time;
    public int $permissions;
    public int $flags;
    public int $uid;
    public int $gid;
    /** @var list<int|float> 4 elements */
    public array $reserved;

    public function __construct(int $size = 0, int $modified_time = 0, int $permissions = 0, int $flags = 0, int $uid = 0, int $gid = 0, ?array $reserved = null) {}
}

/**
 * C struct BLFontCoverageInfo: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontCoverageInfo
{
    /** @var list<int|float> 4 elements */
    public array $data;

    public function __construct(?array $data = null) {}
}

/**
 * C struct BLFontDesignMetrics: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontDesignMetrics
{
    public int $units_per_em;
    public int $lowest_ppem;
    public int $line_gap;
    public int $x_height;
    public int $cap_height;
    public int $ascent;
    public int $v_ascent;
    public int $descent;
    public int $v_descent;
    public int $h_min_lsb;
    public int $v_min_lsb;
    public int $h_min_tsb;
    public int $v_min_tsb;
    public int $h_max_advance;
    public int $v_max_advance;
    public BLBoxI $glyph_bounding_box;
    public int $underline_position;
    public int $underline_thickness;
    public int $strikethrough_position;
    public int $strikethrough_thickness;

    public function __construct(int $units_per_em = 0, int $lowest_ppem = 0, int $line_gap = 0, int $x_height = 0, int $cap_height = 0, int $ascent = 0, int $v_ascent = 0, int $descent = 0, int $v_descent = 0, int $h_min_lsb = 0, int $v_min_lsb = 0, int $h_min_tsb = 0, int $v_min_tsb = 0, int $h_max_advance = 0, int $v_max_advance = 0, ?BLBoxI $glyph_bounding_box = null, int $underline_position = 0, int $underline_thickness = 0, int $strikethrough_position = 0, int $strikethrough_thickness = 0) {}
}

/**
 * C struct BLFontFaceInfo: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontFaceInfo
{
    public int $face_type;
    public int $outline_type;
    /** @var list<int|float> 2 elements */
    public array $reserved8;
    public int $glyph_count;
    public int $revision;
    public int $face_index;
    public int $face_flags;
    public int $diag_flags;
    /** @var list<int|float> 2 elements */
    public array $reserved;

    public function __construct(int $face_type = 0, int $outline_type = 0, ?array $reserved8 = null, int $glyph_count = 0, int $revision = 0, int $face_index = 0, int $face_flags = 0, int $diag_flags = 0, ?array $reserved = null) {}
}

/**
 * C struct BLFontFeatureItem: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontFeatureItem
{
    public int $tag;
    public int $value;

    public function __construct(int $tag = 0, int $value = 0) {}
}

/**
 * C struct BLFontFeatureSettingsView: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontFeatureSettingsView
{
    /** an address */
    public int $data;
    public int $size;
    /** @var list<BLFontFeatureItem> 80 elements */
    public array $_decomposed_sso_data;

    public function __construct(int $data = 0, int $size = 0, ?array $_decomposed_sso_data = null) {}
}

/**
 * C struct BLFontMatrix: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontMatrix
{
    public float $m00;
    public float $m01;
    public float $m10;
    public float $m11;

    public function __construct(float $m00 = 0.0, float $m01 = 0.0, float $m10 = 0.0, float $m11 = 0.0) {}
}

/**
 * C struct BLFontMetrics: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontMetrics
{
    public float $size;
    public float $ascent;
    public float $v_ascent;
    public float $descent;
    public float $v_descent;
    public float $line_gap;
    public float $x_height;
    public float $cap_height;
    public float $x_min;
    public float $y_min;
    public float $x_max;
    public float $y_max;
    public float $underline_position;
    public float $underline_thickness;
    public float $strikethrough_position;
    public float $strikethrough_thickness;

    public function __construct(float $size = 0.0, float $ascent = 0.0, float $v_ascent = 0.0, float $descent = 0.0, float $v_descent = 0.0, float $line_gap = 0.0, float $x_height = 0.0, float $cap_height = 0.0, float $x_min = 0.0, float $y_min = 0.0, float $x_max = 0.0, float $y_max = 0.0, float $underline_position = 0.0, float $underline_thickness = 0.0, float $strikethrough_position = 0.0, float $strikethrough_thickness = 0.0) {}
}

/**
 * C struct BLFontPanoseInfo: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontPanoseInfo
{
    /** @var list<int|float> 10 elements */
    public array $data;

    public function __construct(?array $data = null) {}
}

/**
 * C struct BLFontQueryProperties: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontQueryProperties
{
    public int $style;
    public int $weight;
    public int $stretch;

    public function __construct(int $style = 0, int $weight = 0, int $stretch = 0) {}
}

/**
 * C struct BLFontTable: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontTable
{
    /** an address */
    public int $data;
    public int $size;

    public function __construct(int $data = 0, int $size = 0) {}
}

/**
 * C struct BLFontVariationItem: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontVariationItem
{
    public int $tag;
    public float $value;

    public function __construct(int $tag = 0, float $value = 0.0) {}
}

/**
 * C struct BLFontVariationSettingsView: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFontVariationSettingsView
{
    /** an address */
    public int $data;
    public int $size;
    /** @var list<BLFontVariationItem> 6 elements */
    public array $_decomposed_sso_data;

    public function __construct(int $data = 0, int $size = 0, ?array $_decomposed_sso_data = null) {}
}

/**
 * C struct BLFormatInfo: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLFormatInfo
{
    public int $depth;
    public int $flags;
    public int $r_size;
    public int $g_size;
    public int $b_size;
    public int $a_size;
    public int $r_shift;
    public int $g_shift;
    public int $b_shift;
    public int $a_shift;

    public function __construct(int $depth = 0, int $flags = 0, int $r_size = 0, int $g_size = 0, int $b_size = 0, int $a_size = 0, int $r_shift = 0, int $g_shift = 0, int $b_shift = 0, int $a_shift = 0) {}
}

/**
 * C struct BLGlyphInfo: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLGlyphInfo
{
    public int $cluster;
    public int $reserved;

    public function __construct(int $cluster = 0, int $reserved = 0) {}
}

/**
 * C struct BLGlyphMappingState: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLGlyphMappingState
{
    public int $glyph_count;
    public int $undefined_first;
    public int $undefined_count;

    public function __construct(int $glyph_count = 0, int $undefined_first = 0, int $undefined_count = 0) {}
}

/**
 * C struct BLGlyphOutlineSinkInfo: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLGlyphOutlineSinkInfo
{
    public int $glyph_index;
    public int $contour_count;

    public function __construct(int $glyph_index = 0, int $contour_count = 0) {}
}

/**
 * C struct BLGlyphPlacement: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLGlyphPlacement
{
    public BLPointI $placement;
    public BLPointI $advance;

    public function __construct(?BLPointI $placement = null, ?BLPointI $advance = null) {}
}

/**
 * C struct BLGlyphRun: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLGlyphRun
{
    /** an address */
    public int $glyph_data;
    /** an address */
    public int $placement_data;
    public int $size;
    public int $reserved;
    public int $placement_type;
    public int $glyph_advance;
    public int $placement_advance;
    public int $flags;

    public function __construct(int $glyph_data = 0, int $placement_data = 0, int $size = 0, int $reserved = 0, int $placement_type = 0, int $glyph_advance = 0, int $placement_advance = 0, int $flags = 0) {}
}

/**
 * C struct BLGradientStop: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLGradientStop
{
    public float $offset;
    public BLRgba64 $rgba;

    public function __construct(float $offset = 0.0, ?BLRgba64 $rgba = null) {}
}

/**
 * C struct BLImageData: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLImageData
{
    /** an address */
    public int $pixel_data;
    public int $stride;
    public BLSizeI $size;
    public int $format;
    public int $flags;

    public function __construct(int $pixel_data = 0, int $stride = 0, ?BLSizeI $size = null, int $format = 0, int $flags = 0) {}
}

/**
 * C struct BLImageInfo: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLImageInfo
{
    public BLSizeI $size;
    public BLSize $density;
    public int $flags;
    public int $depth;
    public int $plane_count;
    public int $frame_count;
    public int $repeat_count;
    /** @var list<int|float> 3 elements */
    public array $reserved;
    /** at most 15 bytes */
    public string $format;
    /** at most 15 bytes */
    public string $compression;

    public function __construct(?BLSizeI $size = null, ?BLSize $density = null, int $flags = 0, int $depth = 0, int $plane_count = 0, int $frame_count = 0, int $repeat_count = 0, ?array $reserved = null, string $format = '', string $compression = '') {}
}

/**
 * C struct BLLine: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLLine
{
    public float $x0;
    public float $y0;
    public float $x1;
    public float $y1;

    public function __construct(float $x0 = 0.0, float $y0 = 0.0, float $x1 = 0.0, float $y1 = 0.0) {}
}

/**
 * C struct BLLinearGradientValues: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLLinearGradientValues
{
    public float $x0;
    public float $y0;
    public float $x1;
    public float $y1;

    public function __construct(float $x0 = 0.0, float $y0 = 0.0, float $x1 = 0.0, float $y1 = 0.0) {}
}

/**
 * C struct BLMatrix2D: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLMatrix2D
{
    public float $m00;
    public float $m01;
    public float $m10;
    public float $m11;
    public float $m20;
    public float $m21;

    public function __construct(float $m00 = 0.0, float $m01 = 0.0, float $m10 = 0.0, float $m11 = 0.0, float $m20 = 0.0, float $m21 = 0.0) {}
}

/**
 * C struct BLPathPosition: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLPathPosition
{
    public int $vertex_offset;
    public int $control_offset;

    public function __construct(int $vertex_offset = 0, int $control_offset = 0) {}
}

/**
 * C struct BLPathRegion: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLPathRegion
{
    public BLPathPosition $start;
    public BLPathPosition $end;

    public function __construct(?BLPathPosition $start = null, ?BLPathPosition $end = null) {}
}

/**
 * C struct BLPixelConverterOptions: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLPixelConverterOptions
{
    public BLPointI $origin;
    public int $gap;

    public function __construct(?BLPointI $origin = null, int $gap = 0) {}
}

/**
 * C struct BLPoint: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLPoint
{
    public float $x;
    public float $y;

    public function __construct(float $x = 0.0, float $y = 0.0) {}
}

/**
 * C struct BLPointI: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLPointI
{
    public int $x;
    public int $y;

    public function __construct(int $x = 0, int $y = 0) {}
}

/**
 * C struct BLRadialGradientValues: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLRadialGradientValues
{
    public float $x0;
    public float $y0;
    public float $x1;
    public float $y1;
    public float $r0;
    public float $r1;

    public function __construct(float $x0 = 0.0, float $y0 = 0.0, float $x1 = 0.0, float $y1 = 0.0, float $r0 = 0.0, float $r1 = 0.0) {}
}

/**
 * C struct BLRandom: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLRandom
{
    /** @var list<int|float> 2 elements */
    public array $data;

    public function __construct(?array $data = null) {}
}

/**
 * C struct BLRect: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLRect
{
    public float $x;
    public float $y;
    public float $w;
    public float $h;

    public function __construct(float $x = 0.0, float $y = 0.0, float $w = 0.0, float $h = 0.0) {}
}

/**
 * C struct BLRectI: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLRectI
{
    public int $x;
    public int $y;
    public int $w;
    public int $h;

    public function __construct(int $x = 0, int $y = 0, int $w = 0, int $h = 0) {}
}

/**
 * C struct BLRgba: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLRgba
{
    public float $r;
    public float $g;
    public float $b;
    public float $a;

    public function __construct(float $r = 0.0, float $g = 0.0, float $b = 0.0, float $a = 0.0) {}
}

/**
 * C struct BLRgba32: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLRgba32
{
    public int $value;

    public function __construct(int $value = 0) {}
}

/**
 * C struct BLRgba64: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLRgba64
{
    public int $value;

    public function __construct(int $value = 0) {}
}

/**
 * C struct BLRoundRect: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLRoundRect
{
    public float $x;
    public float $y;
    public float $w;
    public float $h;
    public float $rx;
    public float $ry;

    public function __construct(float $x = 0.0, float $y = 0.0, float $w = 0.0, float $h = 0.0, float $rx = 0.0, float $ry = 0.0) {}
}

/**
 * C struct BLRuntimeBuildInfo: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLRuntimeBuildInfo
{
    public int $major_version;
    public int $minor_version;
    public int $patch_version;
    public int $build_type;
    public int $baseline_cpu_features;
    public int $supported_cpu_features;
    public int $max_image_size;
    public int $max_thread_count;
    /** @var list<int|float> 2 elements */
    public array $reserved;
    /** at most 31 bytes */
    public string $compiler_info;

    public function __construct(int $major_version = 0, int $minor_version = 0, int $patch_version = 0, int $build_type = 0, int $baseline_cpu_features = 0, int $supported_cpu_features = 0, int $max_image_size = 0, int $max_thread_count = 0, ?array $reserved = null, string $compiler_info = '') {}
}

/**
 * C struct BLRuntimeResourceInfo: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLRuntimeResourceInfo
{
    public int $vm_used;
    public int $vm_reserved;
    public int $vm_overhead;
    public int $vm_block_count;
    public int $zm_used;
    public int $zm_reserved;
    public int $zm_overhead;
    public int $zm_block_count;
    public int $dynamic_pipeline_count;
    /** @var list<int|float> 7 elements */
    public array $reserved;

    public function __construct(int $vm_used = 0, int $vm_reserved = 0, int $vm_overhead = 0, int $vm_block_count = 0, int $zm_used = 0, int $zm_reserved = 0, int $zm_overhead = 0, int $zm_block_count = 0, int $dynamic_pipeline_count = 0, ?array $reserved = null) {}
}

/**
 * C struct BLRuntimeSystemInfo: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLRuntimeSystemInfo
{
    public int $cpu_arch;
    public int $cpu_features;
    public int $core_count;
    public int $thread_count;
    public int $thread_stack_size;
    public int $removed;
    public int $allocation_granularity;
    /** @var list<int|float> 5 elements */
    public array $reserved;
    /** at most 15 bytes */
    public string $cpu_vendor;
    /** at most 63 bytes */
    public string $cpu_brand;

    public function __construct(int $cpu_arch = 0, int $cpu_features = 0, int $core_count = 0, int $thread_count = 0, int $thread_stack_size = 0, int $removed = 0, int $allocation_granularity = 0, ?array $reserved = null, string $cpu_vendor = '', string $cpu_brand = '') {}
}

/**
 * C struct BLSize: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLSize
{
    public float $w;
    public float $h;

    public function __construct(float $w = 0.0, float $h = 0.0) {}
}

/**
 * C struct BLSizeI: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLSizeI
{
    public int $w;
    public int $h;

    public function __construct(int $w = 0, int $h = 0) {}
}

/**
 * C struct BLStringView: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLStringView
{
    /** an address */
    public int $_data;
    public int $_size;

    public function __construct(int $_data = 0, int $_size = 0) {}
}

/**
 * C struct BLTextMetrics: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLTextMetrics
{
    public BLPoint $advance;
    public BLPoint $leading_bearing;
    public BLPoint $trailing_bearing;
    public BLBox $bounding_box;

    public function __construct(?BLPoint $advance = null, ?BLPoint $leading_bearing = null, ?BLPoint $trailing_bearing = null, ?BLBox $bounding_box = null) {}
}

/**
 * C struct BLTriangle: every argument not given is C's zero.
 *
 * @strict-properties
 * @not-serializable
 */
final class BLTriangle
{
    public float $x0;
    public float $y0;
    public float $x1;
    public float $y1;
    public float $x2;
    public float $y2;

    public function __construct(float $x0 = 0.0, float $y0 = 0.0, float $x1 = 0.0, float $y1 = 0.0, float $x2 = 0.0, float $y2 = 0.0) {}
}
