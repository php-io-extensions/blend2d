<?php

/*
 * Writes the stubs and the C of every Blend2D function whose shape the design spec's rules cover
 * (docs/superpowers/specs/2026-11-14-blend2d-design.md), from tools/api.json and tools/bindings.php.
 * Every ZEND_FUNCTION is written out in full. Functions listed under 'manual' in bindings.php are
 * declared in stubs/blend2d_manual.stub.php and written by hand in src/manual_*.c; this script
 * stops if any bindable function is in neither place.
 *
 *   php tools/generate.php
 */

declare(strict_types=1);

$root = dirname(__DIR__);
$api = json_decode(file_get_contents(__DIR__ . '/api.json'), true, flags: JSON_THROW_ON_ERROR);
$cfg = require __DIR__ . '/bindings.php';
if (! isset($api['structs']['BLStringView'])) {
    $api['structs']['BLStringView'] = [
        'tag' => 'struct',
        'anonymous_union' => false,
        'fields' => [
            ['name' => '_data', 'type' => 'const char *', 'canon' => 'const char *'],
            ['name' => '_size', 'type' => 'size_t', 'canon' => 'unsigned long'],
        ],
        'header' => 'core/span.h',
    ];
}

$fns = $api['fns'];
$structs = $api['structs'];
$enums = $api['enums'];
$manual = array_flip($cfg['manual']);
$excluded = $cfg['excluded'];

foreach (array_merge(
    array_keys($manual),
    array_keys($excluded),
    array_keys($cfg['nullable']),
    array_keys($cfg['typed_arrays'] ?? []),
    $cfg['font_ready'] ?? [],
) as $name) {
    if (! isset($fns[$name])) {
        fail("bindings.php names $name, which is not a Blend2D function");
    }
}

function fail(string $msg): never
{
    fwrite(STDERR, "generate: $msg\n");
    exit(1);
}

/* ------------------------------------------------------------------------------------------------
 * Types
 * --------------------------------------------------------------------------------------------- */

/* Cores: structs named BL*Core taken by any function, BLObjectCore included. */
$cores = [];
foreach ($fns as $f) {
    foreach ($f['params'] as $p) {
        if (preg_match('/^(?:const )?(BL[A-Za-z]+Core) \*$/', $p['type'], $m)) {
            $cores[$m[1]] = true;
        }
    }
}
ksort($cores);
$cores = array_keys($cores);

function core_prefix(string $core): string
{
    $stem = substr($core, 2, -4);
    return 'bl_' . strtolower(preg_replace('/(?<!^)[A-Z]/', '_$0', $stem));
}

/* Scalar kinds by C type spelling (sugared first: size_t, intptr_t and uint64_t differ per platform). */
function scalar_kind(string $type, string $canon): ?string
{
    static $named = [
        'double' => 'double', 'float' => 'float', 'bool' => 'bool', '_Bool' => 'bool',
        'int' => 'i32', 'int32_t' => 'i32', 'unsigned int' => 'u32', 'uint32_t' => 'u32',
        'int16_t' => 'i16', 'short' => 'i16', 'uint16_t' => 'u16', 'unsigned short' => 'u16',
        'int8_t' => 'i8', 'signed char' => 'i8', 'char' => 'char', 'uint8_t' => 'u8', 'unsigned char' => 'u8',
        'int64_t' => 'i64', 'uint64_t' => 'u64', 'size_t' => 'size', 'intptr_t' => 'i64', 'uintptr_t' => 'u64',
        'BLResult' => 'u32', 'BLTag' => 'u32', 'BLGlyphId' => 'u32', 'BLBitWord' => 'u64',
    ];
    $type = preg_replace('/^const /', '', $type);
    if (isset($named[$type])) {
        return $named[$type];
    }
    if (str_starts_with($canon, 'enum ')
        || (preg_match('/^BL[A-Za-z0-9]+$/', $type) === 1
            && ! isset($GLOBALS['structs'][$type])
            && ! str_ends_with($type, 'Core'))) {
        return 'u32';
    }
    if (isset($named[$canon])) {
        return $named[$canon];
    }
    return null;
}

const FIELD_KIND = [
    'i8' => 'BLPHP_F_I8', 'u8' => 'BLPHP_F_U8', 'char' => 'BLPHP_F_I8', 'i16' => 'BLPHP_F_I16', 'u16' => 'BLPHP_F_U16',
    'i32' => 'BLPHP_F_I32', 'u32' => 'BLPHP_F_U32', 'i64' => 'BLPHP_F_I64', 'u64' => 'BLPHP_F_U64',
    'intptr' => 'sizeof(intptr_t) == 4 ? BLPHP_F_I32 : BLPHP_F_I64',
    'size' => 'BLPHP_F_SIZE', 'float' => 'BLPHP_F_FLOAT', 'double' => 'BLPHP_F_DOUBLE', 'bool' => 'BLPHP_F_BOOL',
];

function php_scalar(string $kind): string
{
    return match ($kind) {
        'double', 'float' => 'float',
        'bool' => 'bool',
        default => 'int',
    };
}

/* Value structs: every struct a function or another value struct names, except cores. */
$values = [];
$queue = [];
foreach ($fns as $f) {
    foreach ($f['params'] as $p) {
        if (preg_match('/^(?:const )?(BL[A-Za-z0-9]+) \*$/', $p['type'], $m) && ! in_array($m[1], $cores, true) && isset($structs[$m[1]])) {
            $queue[] = $m[1];
        }
    }
    if (preg_match('/^(?:const )?(BL[A-Za-z0-9]+) \*$/', $f['ret'], $m) && isset($structs[$m[1]]) && ! in_array($m[1], $cores, true)) {
        $queue[] = $m[1];
    }
}
/* Structs only manual functions use. */
array_push($queue, 'BLRuntimeBuildInfo', 'BLRuntimeSystemInfo', 'BLRuntimeResourceInfo', 'BLRgba32', 'BLRgba64',
    'BLCircle', 'BLEllipse', 'BLArc', 'BLRoundRect', 'BLLine', 'BLTriangle', 'BLGlyphInfo', 'BLGlyphPlacement',
    'BLLinearGradientValues', 'BLRadialGradientValues', 'BLConicGradientValues', 'BLGlyphOutlineSinkInfo',
    'BLPathPosition', 'BLPathRegion', 'BLStringView');

/* Field list of a value struct: [name, kind, count, sub] with kind a FIELD_KIND key, 'chars', 'addr', 'struct'. */
function struct_fields(string $name): array
{
    global $structs, $cfg;
    if (isset($cfg['union_structs'][$name])) {
        $out = [];
        foreach ($cfg['union_structs'][$name] as $field => $type) {
            $out[] = field_of($field, $type, $type);
        }
        return $out;
    }
    $out = [];
    foreach ($structs[$name]['fields'] as $f) {
        $out[] = field_of($f['name'], $f['type'], $f['canon']);
    }
    return $out;
}

function field_of(string $name, string $type, string $canon): array
{
    global $structs;
    if (preg_match('/^(.+?) ?\[(\d+)\]$/', $type, $m)) {
        [$elem, $count] = [$m[1], (int) $m[2]];
        if ($elem === 'char') {
            return [$name, 'chars', $count, null];
        }
        if (isset($structs[$elem])) {
            return [$name, 'structs', $count, $elem];
        }
        $k = scalar_kind($elem, preg_replace('/ ?\[\d+\]$/', '', $canon));
        if ($k === null) {
            fail("field $name: no kind for $type");
        }
        return [$name, 'array', $count, $k];
    }
    if (str_contains($type, '*')) {
        return [$name, 'addr', 0, null];
    }
    if (isset($structs[$type])) {
        return [$name, 'struct', 0, $type];
    }
    if ($type === 'intptr_t') {
        return [$name, 'intptr', 0, null];
    }
    $k = scalar_kind($type, $canon);
    if ($k === null) {
        fail("field $name: no kind for $type");
    }
    return [$name, $k, 0, null];
}

while ($queue) {
    $s = array_shift($queue);
    if (isset($values[$s])) {
        continue;
    }
    if (! isset($structs[$s])) {
        fail("value struct $s is not in api.json");
    }
    $values[$s] = struct_fields($s);
    foreach ($values[$s] as [, $kind, , $sub]) {
        if (($kind === 'struct' || $kind === 'structs') && ! isset($values[$sub])) {
            $queue[] = $sub;
        }
    }
}
ksort($values);

/* ------------------------------------------------------------------------------------------------
 * Areas
 * --------------------------------------------------------------------------------------------- */

function area_of(string $header): string
{
    $stem = basename($header, '.h');
    return match (true) {
        str_starts_with($stem, 'font') => 'font',
        str_starts_with($stem, 'image') => 'image',
        in_array($stem, ['bit_array', 'coverage_set'], true) => 'bits',
        in_array($stem, ['object', 'var'], true) => 'var',
        in_array($stem, ['runtime', 'runtime_scope', 'api', 'format', 'random', 'pixel_converter', 'matrix'], true) => 'misc',
        $stem === 'file_system' => 'file',
        $stem === 'glyph_buffer' => 'font',
        $stem === 'stroke_options' => 'path',
        default => $stem,
    };
}

/* Count of a const T* list: `n`/`count`/`size`, or a name that ends `_count`/`_size`
   (bl_coverage_set_add_ranges's `range_count`). */
function is_elem_count_name(string $name): bool
{
    return in_array($name, ['n', 'count', 'size'], true)
        || str_ends_with($name, '_count')
        || str_ends_with($name, '_size');
}

/* ------------------------------------------------------------------------------------------------
 * Function plans
 * --------------------------------------------------------------------------------------------- */

/*
 * A plan is a list of PHP parameters, each with C declarations, parse code, conversion code, the
 * expression passed to C, and code after the call. Throws a RuntimeException when a parameter's
 * shape is outside the rules: the generator then reports the function as unplanned.
 */
function plan(string $name, array $f): array
{
    global $cores, $values, $cfg;

    $params = $f['params'];
    $nullable = $cfg['nullable'][$name] ?? [];
    $out = ['php' => [], 'decl' => [], 'parse' => [], 'conv' => [], 'args' => [], 'after' => [], 'free' => [], 'init' => null, 'destroy' => null];
    /* bl_runtime_scope_begin is BLRuntimeScopeCore's initialiser: it writes the whole struct. */
    $initFn = preg_match('/^bl_[a-z0-9_]+_init(_[a-z0-9_]+)?$/', $name) === 1 || $name === 'bl_runtime_scope_begin';
    $destroyFn = preg_match('/_destroy$/', $name) === 1;
    $sizeOf = [];  // index of a size parameter consumed by the pointer before it => pointer index
    $n = count($params);

    for ($i = 0; $i < $n; $i++) {
        $p = $params[$i];
        $t = $p['type'];
        $pn = $p['name'] !== '' ? $p['name'] : "arg$i";
        $argNum = count($out['php']) + 1;
        $v = "a_$pn";

        /* A core. BLObjectCore* is the generic object pointer (was BLUnknown*); handled below. */
        if (preg_match('/^(const )?(BL[A-Za-z]+Core) \*$/', $t, $m) && $m[2] !== 'BLObjectCore') {
            $core = $m[2];
            $const = $m[1] !== '';
            $null = in_array($pn, $nullable, true);
            $out['php'][] = ($null ? '?' : '') . "$core \$$pn";
            $out['decl'][] = "zend_object *o_$pn" . ($null ? ' = NULL' : '') . ';';
            $out['decl'][] = "void *$v" . ($null ? ' = NULL' : '') . ';';
            $out['parse'][] = $null ? "Z_PARAM_OBJ_OF_CLASS_OR_NULL(o_$pn, blphp_ce_$core)" : "Z_PARAM_OBJ_OF_CLASS(o_$pn, blphp_ce_$core)";
            if ($i === 0 && $initFn && ! $const) {
                $out['init'] = "o_$pn";
                $out['args'][] = "($core *) $v";
                continue;
            }
            $get = "$v = blphp_core(o_$pn, $argNum);\n\tif ($v == NULL) {\n\t\tRETURN_THROWS();\n\t}";
            if (isset($cfg['object_arrays'][$pn])) {
                $get .= "\n\tif (!blphp_object_array($v, {$cfg['object_arrays'][$pn]}, $argNum)) {\n\t\tRETURN_THROWS();\n\t}";
            }
            $out['conv'][] = $null ? "if (o_$pn != NULL) {\n\t" . str_replace("\n", "\n\t", $get) . "\n\t}" : $get;
            if ($i === 0 && $destroyFn) {
                $out['destroy'] = "o_$pn";
            }
            /* C requires a move's source and destination to differ, and an init reads its source after
               the destination is reset. */
            if ($i > 0 && ($initFn || str_contains($name, '_move')) && $params[0]['type'] === "$core *") {
                $first = $params[0]['name'];
                $out['conv'][] = "if (!blphp_distinct(o_$first, o_$pn, $argNum)) {\n\t\tRETURN_THROWS();\n\t}";
            }
            $out['args'][] = '(' . ($const ? 'const ' : '') . "$core *) $v";
            continue;
        }

        /* Any object core. BLUnknown is void; BLObjectCore* is the same pointer in 0.22.0. */
        if (preg_match('/^(const )?(BLUnknown|BLObjectCore) \*$/', $t, $m)) {
            $written = ($m[1] ?? '') === '' && $i === 0 && ($initFn || str_contains($name, 'assign') || str_contains($name, 'reset'));
            /* A var function's written self is a BLVarCore: written into another class it would hold
               a different kind of object than its class says (rule 3). */
            if ($written && str_starts_with($name, 'bl_var_')) {
                $out['php'][] = "BLVarCore \$$pn";
                $out['decl'][] = "zend_object *o_$pn;";
                $out['decl'][] = "void *$v;";
                $out['parse'][] = "Z_PARAM_OBJ_OF_CLASS(o_$pn, blphp_ce_BLVarCore)";
                if ($initFn) {
                    $out['init'] = "o_$pn";
                } else {
                    $out['conv'][] = "$v = blphp_core(o_$pn, $argNum);\n\tif ($v == NULL) {\n\t\tRETURN_THROWS();\n\t}";
                }
                $out['args'][] = $v;
                continue;
            }
            /* bl_object_reset resets an object to its own type's default: any object core. */
            if ($written && $name !== 'bl_object_reset') {
                throw new RuntimeException("$pn: BLUnknown self written");
            }
            $out['php'][] = "object \$$pn";
            $out['decl'][] = "zend_object *o_$pn;";
            $out['decl'][] = "void *$v;";
            $out['parse'][] = "Z_PARAM_OBJ(o_$pn)";
            $out['conv'][] = "$v = blphp_unknown(o_$pn, $argNum);\n\tif ($v == NULL) {\n\t\tRETURN_THROWS();\n\t}";
            $out['args'][] = $v;
            /* bl_var_destroy destroys any object: its PHP object is then uninitialised, or
               freeing it would release the impl a second time. */
            if ($i === 0 && $destroyFn) {
                $out['destroy'] = "o_$pn";
            }
            continue;
        }

        /* A value struct by pointer. */
        if (preg_match('/^(const )?(BL[A-Za-z0-9]+) \*$/', $t, $m) && isset($values[$m[2]])) {
            $s = $m[2];
            $const = $m[1] !== '';
            $next = $params[$i + 1] ?? null;
            /* const T * followed by its count: a list (rule 5). */
            if ($const && $next !== null && is_elem_count_name($next['name']) && scalar_kind($next['type'], $next['canon']) === 'size') {
                $cn = $next['name'];
                $out['php'][] = "array \$$pn";
                $out['php'][] = "int \$$cn";
                $out['decl'][] = "HashTable *h_$pn;";
                $out['decl'][] = "zend_long l_$cn;";
                $out['decl'][] = "size_t c_$cn;";
                $out['decl'][] = "void *$v = NULL;";
                $out['parse'][] = "Z_PARAM_ARRAY_HT(h_$pn)";
                $out['parse'][] = "Z_PARAM_LONG(l_$cn)";
                $out['conv'][] = "if (!blphp_arg_size(l_$cn, " . ($argNum + 1) . ", &c_$cn)) {\n\t\tRETURN_THROWS();\n\t}";
                $out['conv'][] = "if (!blphp_struct_array(&blphp_struct_$s, h_$pn, c_$cn, $argNum, &$v)) {\n\t\tRETURN_THROWS();\n\t}";
                $out['free'][] = "if ($v != NULL) {\n\t\tefree($v);\n\t}";
                $out['args'][] = "(const $s *) $v";
                $out['args'][] = "c_$cn";
                $i++;
                continue;
            }
            if ($const) {
                $null = in_array($pn, $nullable, true);
                $out['php'][] = ($null ? '?' : '') . "$s \$$pn";
                $out['decl'][] = "zend_object *o_$pn" . ($null ? ' = NULL' : '') . ';';
                $out['decl'][] = "$s $v;";
                $out['parse'][] = $null ? "Z_PARAM_OBJ_OF_CLASS_OR_NULL(o_$pn, blphp_ce_$s)" : "Z_PARAM_OBJ_OF_CLASS(o_$pn, blphp_ce_$s)";
                $conv = "!blphp_struct_from_object(&blphp_struct_$s, o_$pn, &$v, $argNum)";
                $out['conv'][] = $null
                    ? "if (o_$pn != NULL && $conv) {\n\t\tRETURN_THROWS();\n\t}"
                    : "if ($conv) {\n\t\tRETURN_THROWS();\n\t}";
                $out['args'][] = $null ? "o_$pn != NULL ? &$v : NULL" : "&$v";
                continue;
            }
            /* T *: by reference, read first when it holds an object of the class (rule 4). */
            $out['php'][] = "?$s &\$$pn";
            $out['decl'][] = "zval *z_$pn;";
            $out['decl'][] = "$s $v;";
            $out['parse'][] = "Z_PARAM_ZVAL(z_$pn)";
            $out['conv'][] = "memset(&$v, 0, sizeof($v));\n\tif (Z_TYPE_P(Z_REFVAL_P(z_$pn)) == IS_OBJECT && Z_OBJCE_P(Z_REFVAL_P(z_$pn)) == blphp_ce_$s"
                . "\n\t\t&& !blphp_struct_from_object(&blphp_struct_$s, Z_OBJ_P(Z_REFVAL_P(z_$pn)), &$v, $argNum)) {\n\t\tRETURN_THROWS();\n\t}";
            $out['args'][] = "&$v";
            $out['after'][] = "blphp_struct_assign_ref(&blphp_struct_$s, &$v, z_$pn);";
            continue;
        }

        /* Bytes: const char * / const void * / const uint8_t * with a size, or a NUL-terminated string. */
        if (preg_match('/^const (char|void|uint8_t) \*$/', $t, $m)) {
            $next = $params[$i + 1] ?? null;
            $isSize = $next !== null && scalar_kind($next['type'], $next['canon']) === 'size';
            if ($m[1] === 'void' && ! $isSize) {
                throw new RuntimeException("$pn: void * without a size");
            }
            if ($isSize) {
                $cn = $next['name'];
                $text = $m[1] === 'char' && in_array($cn, $cfg['text_size'], true);
                $out['php'][] = "string \$$pn";
                $out['php'][] = "int \$$cn";
                $out['decl'][] = "zend_string *s_$pn;";
                $out['decl'][] = "zend_long l_$cn;";
                $out['decl'][] = "size_t c_$cn;";
                $out['parse'][] = "Z_PARAM_STR(s_$pn)";
                $out['parse'][] = "Z_PARAM_LONG(l_$cn)";
                if ($text) {
                    /* -1: SIZE_MAX, read up to the first NUL, which a PHP string always has. */
                    $out['conv'][] = "if (l_$cn == -1) {\n\t\tc_$cn = SIZE_MAX;\n\t} else if (!blphp_arg_size(l_$cn, " . ($argNum + 1) . ", &c_$cn) || !blphp_arg_bytes(s_$pn, $argNum, c_$cn, 1)) {\n\t\tRETURN_THROWS();\n\t}";
                } else {
                    $out['conv'][] = "if (!blphp_arg_size(l_$cn, " . ($argNum + 1) . ", &c_$cn) || !blphp_arg_bytes(s_$pn, $argNum, c_$cn, 1)) {\n\t\tRETURN_THROWS();\n\t}";
                }
                $out['args'][] = "(const {$m[1]} *) ZSTR_VAL(s_$pn)";
                $out['args'][] = "c_$cn";
                $i++;
                continue;
            }
            $out['php'][] = "string \$$pn";
            $out['decl'][] = "zend_string *s_$pn;";
            if ($pn === 'file_name' || $pn === 'dir_path') {
                /* A file name: PHP's own path rules apply (no NUL bytes, open_basedir). */
                $out['parse'][] = "Z_PARAM_PATH_STR(s_$pn)";
                $out['conv'][] = "if (php_check_open_basedir(ZSTR_VAL(s_$pn))) {\n\t\tRETURN_LONG(BL_ERROR_ACCESS_DENIED);\n\t}";
            } else {
                $out['parse'][] = "Z_PARAM_STR(s_$pn)";
                $out['conv'][] = "if (!blphp_arg_cstr(s_$pn, $argNum)) {\n\t\tRETURN_THROWS();\n\t}";
            }
            $out['args'][] = "(const {$m[1]} *) ZSTR_VAL(s_$pn)";
            continue;
        }

        /* UTF-16 / UTF-32 text: a string of code units (rule 6). */
        if (preg_match('/^const (uint16_t|uint32_t) \*$/', $t, $m) && in_array($pn, $cfg['unit_text'], true)) {
            $next = $params[$i + 1] ?? throw new RuntimeException("$pn: unit text without a size");
            $cn = $next['name'];
            $w = $m[1] === 'uint16_t' ? 2 : 4;
            $out['php'][] = "string \$$pn";
            $out['php'][] = "int \$$cn";
            $out['decl'][] = "zend_string *s_$pn;";
            $out['decl'][] = "zend_long l_$cn;";
            $out['decl'][] = "size_t c_$cn;";
            $out['parse'][] = "Z_PARAM_STR(s_$pn)";
            $out['parse'][] = "Z_PARAM_LONG(l_$cn)";
            /* -1 asks Blend2D to scan for a 0 unit, which need not be in a PHP string: the binding
               counts the units up to it within the string instead. */
            $out['conv'][] = "if (l_$cn == -1) {\n\t\tconst {$m[1]} *u_$pn = (const {$m[1]} *) ZSTR_VAL(s_$pn);\n\t\tsize_t max_$pn = ZSTR_LEN(s_$pn) / $w;\n\t\tc_$cn = 0;\n\t\twhile (c_$cn < max_$pn && u_{$pn}[c_$cn] != 0) {\n\t\t\tc_$cn++;\n\t\t}\n\t} else if (!blphp_arg_size(l_$cn, " . ($argNum + 1) . ", &c_$cn) || !blphp_arg_bytes(s_$pn, $argNum, c_$cn, $w)) {\n\t\tRETURN_THROWS();\n\t}";
            $out['args'][] = "(const {$m[1]} *) ZSTR_VAL(s_$pn)";
            $out['args'][] = "c_$cn";
            $i++;
            continue;
        }

        /* Number lists: const uint32_t * / const double * / const float * / const BLTag * with a count. */
        if (preg_match('/^const (uint32_t|uint16_t|double|float|BLTag|BLBitWord) \*$/', $t, $m)
            && (in_array($pn, $cfg['number_lists'], true) || in_array($m[1], ['float', 'BLBitWord'], true))) {
            $next = $params[$i + 1] ?? throw new RuntimeException("$pn: list without a count");
            $ck = scalar_kind($next['type'], $next['canon']);
            if (! in_array($ck, ['size', 'u32'], true)) {
                throw new RuntimeException("$pn: list followed by {$next['type']}");
            }
            $cn = $next['name'];
            $ctype = $m[1];
            $out['php'][] = "array \$$pn";
            $out['php'][] = "int \$$cn";
            $out['decl'][] = "HashTable *h_$pn;";
            $out['decl'][] = "zend_long l_$cn;";
            $out['decl'][] = ($ck === 'size' ? 'size_t' : 'uint32_t') . " c_$cn;";
            $out['decl'][] = "void *$v = NULL;";
            $out['parse'][] = "Z_PARAM_ARRAY_HT(h_$pn)";
            $out['parse'][] = "Z_PARAM_LONG(l_$cn)";
            $checkCount = $ck === 'size' ? "blphp_arg_size(l_$cn, " . ($argNum + 1) . ", &c_$cn)" : "blphp_arg_u32(l_$cn, " . ($argNum + 1) . ", &c_$cn)";
            $list = match ($ctype) {
                'double' => "blphp_arg_doubles(h_$pn, c_$cn, $argNum, (double **) &$v)",
                'float' => "blphp_arg_floats(h_$pn, c_$cn, $argNum, (float **) &$v)",
                'BLBitWord' => "blphp_arg_ints(h_$pn, c_$cn, $argNum, sizeof(BLBitWord), false, &$v)",
                default => "blphp_arg_ints(h_$pn, c_$cn, $argNum, " . ($ctype === 'uint16_t' ? 2 : 4) . ", false, &$v)",
            };
            $out['conv'][] = "if (!$checkCount || !$list) {\n\t\tRETURN_THROWS();\n\t}";
            $out['free'][] = "if ($v != NULL) {\n\t\tefree($v);\n\t}";
            $out['args'][] = "(const $ctype *) $v";
            $out['args'][] = "c_$cn";
            $i++;
            continue;
        }

        /* T **: writable out pointer (rule 9), address as int. void ** is typed by the array. */
        if (preg_match('/^([A-Za-z0-9_ ]+) \*\*$/', $t, $m) && ! str_starts_with($t, 'const ')) {
            $elem = trim($m[1]);
            if ($elem === 'void') {
                throw new RuntimeException("$pn: void ** typed by the array");
            }
            $out['php'][] = "?int &\$$pn";
            $out['decl'][] = "zval *z_$pn;";
            $out['decl'][] = "$elem *$v = NULL;";
            $out['parse'][] = "Z_PARAM_ZVAL(z_$pn)";
            $out['args'][] = "&$v";
            $out['after'][] = "ZEND_TRY_ASSIGN_REF_LONG(z_$pn, (zend_long) (uintptr_t) $v);";
            continue;
        }

        /* Scalar out-parameters (rule 7). */
        if (preg_match('/^([a-z0-9_ ]+|BL[A-Za-z]+) \*$/', $t, $m) && ! str_starts_with($t, 'const ') && ($k = scalar_kind($m[1], preg_replace('/ \*$/', '', $p['canon']))) !== null) {
            $out['php'][] = '?' . php_scalar($k) . " &\$$pn";
            $out['decl'][] = "zval *z_$pn;";
            $out['decl'][] = "{$m[1]} $v = 0;";
            $out['parse'][] = "Z_PARAM_ZVAL(z_$pn)";
            $out['args'][] = "&$v";
            $out['after'][] = match (php_scalar($k)) {
                'float' => "ZEND_TRY_ASSIGN_REF_DOUBLE(z_$pn, (double) $v);",
                'bool' => "ZEND_TRY_ASSIGN_REF_BOOL(z_$pn, $v);",
                default => "ZEND_TRY_ASSIGN_REF_LONG(z_$pn, (zend_long) $v);",
            };
            continue;
        }

        /* Scalars. */
        $k = scalar_kind($t, $p['canon']);
        if ($k !== null) {
            $ctype = preg_replace('/^const /', '', $t);
            switch ($k) {
                case 'bool':
                    $out['php'][] = "bool \$$pn";
                    $out['decl'][] = "bool $v;";
                    $out['parse'][] = "Z_PARAM_BOOL($v)";
                    $out['args'][] = $v;
                    break;
                case 'double':
                case 'float':
                    $out['php'][] = "float \$$pn";
                    $out['decl'][] = "double $v;";
                    $out['parse'][] = "Z_PARAM_DOUBLE($v)";
                    $out['args'][] = $k === 'float' ? "(float) $v" : $v;
                    break;
                default:
                    $out['php'][] = "int \$$pn";
                    $out['decl'][] = "zend_long l_$pn;";
                    $out['parse'][] = "Z_PARAM_LONG(l_$pn)";
                    $check = match ($k) {
                        'i32' => 'i32', 'u32' => 'u32', 'u16' => 'u16', 'u8', 'char' => 'u8', 'i8' => 'i8', 'size' => 'size',
                        default => null,
                    };
                    if ($check === null) {
                        /* 64-bit: the bit pattern (rule 7). */
                        $out['args'][] = "($ctype) l_$pn";
                    } else {
                        $cdecl = match ($check) {
                            'i32' => 'int32_t', 'u32' => 'uint32_t', 'u16' => 'uint16_t', 'u8' => 'uint8_t', 'i8' => 'int8_t', 'size' => 'size_t',
                        };
                        $out['decl'][] = "$cdecl $v;";
                        $out['conv'][] = "if (!blphp_arg_$check(l_$pn, $argNum, &$v)) {\n\t\tRETURN_THROWS();\n\t}";
                        $out['args'][] = "($ctype) $v";
                    }
                    break;
            }
            continue;
        }

        throw new RuntimeException("$pn: no rule for $t");
    }

    /* bl_image_convert indexes bl_format_info directly. */
    if ($name === 'bl_image_convert') {
        $out['conv'][] = "if (a_format > BL_FORMAT_MAX_VALUE) {\n\t\tzend_argument_value_error(2, \"must be a valid image format\");\n\t\tRETURN_THROWS();\n\t}";
    }

    /* An insert position Blend2D does not check (bindings.php: insert_index). */
    if (isset($cfg['insert_index'][$name])) {
        $at = array_search('index', array_column($params, 'name'), true);
        $getter = $cfg['insert_index'][$name];
        $type = str_starts_with($name, 'bl_array_') ? 'BLArrayCore' : 'BLStringCore';
        $out['conv'][] = "if (!blphp_insert_index(a_index, $getter(($type *) a_self), " . ($at + 1) . ")) {\n\t\tRETURN_THROWS();\n\t}";
    }

    /* A path drawn by the rasteriser (bindings.php: drawn_path). */
    if (in_array($name, $cfg['drawn_path'], true)) {
        $at = array_search('path', array_column($params, 'name'), true);
        $out['conv'][] = "if (!blphp_path_finite((const BLPathCore *) a_path, " . ($at + 1) . ")) {\n\t\tRETURN_THROWS();\n\t}";
    }

    /* A BLArrayCore Blend2D writes as a typed item array without checking (bindings.php: typed_arrays). */
    if (isset($cfg['typed_arrays'][$name])) {
        foreach ($cfg['typed_arrays'][$name] as $pn => $type) {
            $at = array_search($pn, array_column($params, 'name'), true);
            $out['conv'][] = "if (!blphp_array_type(a_$pn, $type, " . ($at + 1) . ")) {\n\t\tRETURN_THROWS();\n\t}";
        }
    }

    /* Fonts whose face is NONE: bl_font_shape casts the face to OTFaceImpl (bindings.php: font_ready). */
    if (in_array($name, $cfg['font_ready'] ?? [], true)) {
        $out['conv'][] = "if (!blphp_font_ready(a_self, 1)) {\n\t\tRETURN_THROWS();\n\t}";
    }

    /* Typed array append/insert/replace: Blend2D only asserts the item size in debug builds. */
    if (preg_match('/^bl_array_(?:append|insert|replace)_(u8|u16|u32|u64|f32|f64)$/', $name, $mm) === 1) {
        $width = match ($mm[1]) {
            'u8' => 1, 'u16' => 2, 'u32' => 4, 'u64' => 8, 'f32' => 4, 'f64' => 8,
        };
        $out['conv'][] = "if (!blphp_array_item_width(a_self, $width, 1)) {\n\t\tRETURN_THROWS();\n\t}";
    }

    /* The return value. */
    $ret = $f['ret'];
    $rk = scalar_kind($ret, $ret);
    if ($ret === 'void') {
        $out['ret'] = null;
    } elseif ($ret === 'const char *') {
        $out['ret'] = 'string';
        $out['retkind'] = 'cstr';
    } elseif ($rk !== null) {
        $out['ret'] = php_scalar($rk);
        $out['retkind'] = $rk;
    } else {
        throw new RuntimeException("returns $ret");
    }
    return $out;
}

/* ------------------------------------------------------------------------------------------------
 * Emit functions
 * --------------------------------------------------------------------------------------------- */

function emit_function(string $name, array $f, array $plan): string
{
    $c = "ZEND_FUNCTION($name)\n{\n";
    foreach ($plan['decl'] as $d) {
        $c .= "\t$d\n";
    }
    $retType = match ($plan['ret']) {
        null => null,
        'float' => 'double',
        'bool' => 'bool',
        'string' => 'const char *',
        default => 'zend_long',
    };
    if ($retType !== null) {
        $c .= "\t$retType r;\n";
    }
    $count = count($plan['php']);
    $c .= "\n";
    if ($count === 0) {
        $c .= "\tZEND_PARSE_PARAMETERS_NONE();\n";
    } else {
        $c .= "\tZEND_PARSE_PARAMETERS_START($count, $count)\n";
        foreach ($plan['parse'] as $p) {
            $c .= "\t\t$p\n";
        }
        $c .= "\tZEND_PARSE_PARAMETERS_END();\n";
    }
    $c .= "\n\tblphp_external_drain();\n";
    /* With copied lists to free, a failed check leaves through the cleanup at the end. */
    $hasFree = $plan['free'] !== [];
    foreach ($plan['conv'] as $conv) {
        $c .= "\t" . ($hasFree ? str_replace('RETURN_THROWS();', 'goto fail;', $conv) : $conv) . "\n";
    }
    if ($plan['init'] !== null) {
        $c .= "\ta_" . substr($plan['init'], 2) . " = blphp_core_for_init({$plan['init']});\n";
    }
    $call = "$name(" . implode(', ', $plan['args']) . ')';
    if ($retType === null) {
        $c .= "\t$call;\n";
    } elseif ($plan['ret'] === 'bool' || $plan['ret'] === 'string') {
        $c .= "\tr = $call;\n";
    } elseif ($plan['ret'] === 'float') {
        $c .= "\tr = (double) $call;\n";
    } else {
        $c .= "\tr = (zend_long) $call;\n";
    }
    if ($plan['init'] !== null) {
        $c .= "\tblphp_core_initialized({$plan['init']});\n";
    }
    if ($plan['destroy'] !== null) {
        $c .= "\tblphp_core_destroyed({$plan['destroy']});\n";
    }
    foreach ($plan['after'] as $a) {
        $c .= "\t$a\n";
    }
    foreach ($plan['free'] as $fr) {
        $c .= "\t$fr\n";
    }
    if ($retType !== null) {
        $c .= match ($plan['ret']) {
            'bool' => "\tRETURN_BOOL(r);\n",
            'float' => "\tRETURN_DOUBLE(r);\n",
            'string' => "\tif (r == NULL) {\n\t\tRETURN_EMPTY_STRING();\n\t}\n\tRETURN_STRING(r);\n",
            default => "\tRETURN_LONG(r);\n",
        };
    } elseif ($hasFree) {
        $c .= "\treturn;\n";
    }
    if ($hasFree) {
        $c .= "\nfail:\n";
        foreach ($plan['free'] as $fr) {
            $c .= "\t$fr\n";
        }
        $c .= "\tRETURN_THROWS();\n";
    }
    return $c . "}\n";
}

function stub_function(string $name, array $plan): string
{
    $ret = $plan['ret'] ?? 'void';
    return "function $name(" . implode(', ', $plan['php']) . "): $ret {}\n";
}

/* ------------------------------------------------------------------------------------------------
 * Run
 * --------------------------------------------------------------------------------------------- */

$byArea = [];
$pending = [];
foreach ($fns as $name => $f) {
    if (isset($excluded[$name]) || isset($manual[$name])) {
        continue;
    }
    try {
        $plan = plan($name, $f);
    } catch (RuntimeException $e) {
        $pending[$name] = $e->getMessage();
        continue;
    }
    $byArea[area_of($f['header'])][$name] = [$f, $plan];
}

if ($pending) {
    foreach ($pending as $name => $why) {
        fwrite(STDERR, "unplanned: $name ($why)\n");
    }
    fail(count($pending) . ' functions have no rule; add them to bindings.php manual or teach the generator');
}

$header = "/* This file is generated by tools/generate.php from Blend2D's headers. Do not edit. */\n";
$generated = 0;
ksort($byArea);
foreach ($byArea as $area => $list) {
    $stub = "<?php\n\n/** @generate-class-entries */\n\n";
    $c = "/*\n * Generated by tools/generate.php: Blend2D's $area functions, one ZEND_FUNCTION each.\n */\n\n"
        . "#ifdef HAVE_CONFIG_H\n#include \"config.h\"\n#endif\n\n#include \"php.h\"\n#include \"ext/standard/file.h\"\n#include \"main/php_open_temporary_file.h\"\n#include \"runtime.h\"\n#include \"classes.h\"\n#include \"../stubs/blend2d_{$area}_arginfo.h\"\n\n";
    ksort($list);
    foreach ($list as $name => [$f, $plan]) {
        $stub .= stub_function($name, $plan) . "\n";
        $c .= emit_function($name, $f, $plan) . "\n";
        $generated++;
    }
    $c .= "void blphp_register_$area(void)\n{\n\tzend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);\n}\n";
    file_put_contents("$root/stubs/blend2d_$area.stub.php", rtrim($stub) . "\n");
    file_put_contents("$root/src/gen_$area.c", $c);
}

/* ------------------------------------------------------------------------------------------------
 * Types stub: cores, value structs, enum constants
 * --------------------------------------------------------------------------------------------- */

$types = "<?php\n\n/** @generate-class-entries */\n\n";
foreach ($cores as $core) {
    $types .= "/**\n * A Blend2D $core: uninitialised until its init function runs (design spec, rule 3).\n *\n * @strict-properties\n * @not-serializable\n */\nfinal class $core\n{\n}\n\n";
}
foreach ($values as $s => $fields) {
    $props = '';
    $args = [];
    foreach ($fields as [$fname, $kind, $count, $sub]) {
        $ptype = match ($kind) {
            'chars' => 'string',
            'array', 'structs' => 'array',
            'struct' => $sub,
            'addr' => 'int',
            default => php_scalar($kind),
        };
        $doc = match ($kind) {
            'array' => "/** @var list<int|float> $count elements */\n    ",
            'structs' => "/** @var list<$sub> $count elements */\n    ",
            'chars' => "/** at most " . ($count - 1) . " bytes */\n    ",
            'addr' => "/** an address */\n    ",
            default => '',
        };
        $props .= "    {$doc}public $ptype \$$fname;\n";
        $default = match ($ptype) {
            'int' => '0', 'float' => '0.0', 'bool' => 'false', 'string' => "''",
            default => 'null',
        };
        $args[] = ($default === 'null' ? "?$ptype" : $ptype) . " \$$fname = $default";
    }
    $types .= "/**\n * C struct $s: every argument not given is C's zero.\n *\n * @strict-properties\n * @not-serializable\n */\nfinal class $s\n{\n$props\n    public function __construct(" . implode(', ', $args) . ") {}\n}\n\n";
}
$constants = "<?php\n\n/** @generate-class-entries */\n\n";
ksort($enums);
foreach ($enums as $enum => $e) {
    if (! str_starts_with($enum, 'BL')) {
        continue;
    }
    $constants .= "/* $enum */\n\n";
    foreach ($e['values'] as $value) {
        $constants .= "/**\n * @var int\n * @cvalue $value\n */\nconst $value = UNKNOWN;\n\n";
    }
}
file_put_contents("$root/stubs/blend2d_types.stub.php", rtrim($types) . "\n");
file_put_contents("$root/stubs/blend2d_constants.stub.php", rtrim($constants) . "\n");

/* Struct field tables and constructors. */
$t = "/*\n * Generated by tools/generate.php: a field table and a constructor per value struct.\n */\n\n"
    . "#ifdef HAVE_CONFIG_H\n#include \"config.h\"\n#endif\n\n#include \"php.h\"\n#include \"runtime.h\"\n#include \"classes.h\"\n\n#include <stddef.h>\n\n";
foreach (array_keys($values) as $s) {
    $t .= "extern const blphp_struct blphp_struct_$s;\n";
}
$t .= "\n";
foreach ($values as $s => $fields) {
    $t .= "static const blphp_field blphp_fields_{$s}[] = {\n";
    foreach ($fields as [$fname, $kind, $count, $sub]) {
        $type = match ($kind) {
            'chars' => 'BLPHP_F_CHARS', 'array' => 'BLPHP_F_ARRAY', 'structs' => 'BLPHP_F_STRUCTS',
            'struct' => 'BLPHP_F_STRUCT', 'addr' => 'BLPHP_F_ADDR', default => FIELD_KIND[$kind],
        };
        $elem = $kind === 'array' ? FIELD_KIND[$sub] : '0';
        $subRef = in_array($kind, ['struct', 'structs'], true) ? "&blphp_struct_$sub" : 'NULL';
        $t .= "\t{\"$fname\", offsetof($s, $fname), $type, $elem, $count, $subRef},\n";
    }
    $t .= "\t{NULL, 0, BLPHP_F_END, 0, 0, NULL},\n};\n";
    $t .= "const blphp_struct blphp_struct_$s = {\"$s\", sizeof($s), &blphp_ce_$s, blphp_fields_$s};\n\n";
    $t .= "ZEND_METHOD($s, __construct)\n{\n\tblphp_struct_construct(&blphp_struct_$s, Z_OBJ_P(ZEND_THIS), execute_data);\n}\n\n";
}
file_put_contents("$root/src/gen_structs.c", $t);

/* Class entries and core kinds, shared by every generated file. */
$h = "/* Generated by tools/generate.php: class entries, struct tables and core kinds. */\n\n#ifndef BLPHP_CLASSES_H\n#define BLPHP_CLASSES_H\n\n#include \"runtime.h\"\n\n";
foreach ($cores as $core) {
    $h .= "extern zend_class_entry *blphp_ce_$core;\nextern const blphp_core_kind blphp_kind_$core;\n";
}
foreach (array_keys($values) as $s) {
    $h .= "extern zend_class_entry *blphp_ce_$s;\nextern const blphp_struct blphp_struct_$s;\n";
}
foreach (array_keys($byArea) as $area) {
    $h .= "void blphp_register_$area(void);\n";
}
$h .= "void blphp_register_manual(void);\nvoid blphp_classes_minit(int module_number);\nbool blphp_is_core_class(const zend_class_entry *ce);\n\n#endif\n";
file_put_contents("$root/src/classes.h", $h);

/* Core kinds: destroy and weak-copy wrappers, and class registration. */
$k = "/*\n * Generated by tools/generate.php: one kind per core class, and class registration.\n */\n\n"
    . "#ifdef HAVE_CONFIG_H\n#include \"config.h\"\n#endif\n\n#include \"php.h\"\n#include \"runtime.h\"\n#include \"classes.h\"\n#include \"../stubs/blend2d_types_arginfo.h\"\n#include \"../stubs/blend2d_constants_arginfo.h\"\n\n";
foreach ($cores as $core) {
    $k .= "zend_class_entry *blphp_ce_$core;\n";
}
foreach (array_keys($values) as $s) {
    $k .= "zend_class_entry *blphp_ce_$s;\n";
}
$k .= "\n";
$objectCores = [];
foreach ($cores as $core) {
    $pre = core_prefix($core);
    $destroy = isset($fns["{$pre}_destroy"]) ? "{$pre}_destroy" : null;
    $weak = isset($fns["{$pre}_init_weak"]) ? "{$pre}_init_weak" : null;
    $receiver = $core === 'BLVarCore' ? 'BLObjectCore' : $core;
    if ($destroy) {
        $k .= "static BLResult blphp_destroy_$core(void *self)\n{\n\treturn $destroy(($receiver *) self);\n}\n\n";
    }
    if ($weak) {
        $k .= "static BLResult blphp_weak_$core(void *self, const void *other)\n{\n\treturn $weak(($receiver *) self, (const $receiver *) other);\n}\n\n";
    }
    $object = $weak !== null ? 'true' : 'false';
    if ($object === 'true') {
        $objectCores[] = $core;
    }
    $k .= "const blphp_core_kind blphp_kind_$core = {\"$core\", sizeof($core), &blphp_ce_$core, "
        . ($destroy ? "blphp_destroy_$core" : 'NULL') . ', ' . ($weak ? "blphp_weak_$core" : 'NULL') . ", $object};\n\n";
}
$k .= "_Static_assert(BLPHP_CORE_MAX >= " . implode(' && BLPHP_CORE_MAX >= ', array_map(fn ($c) => "sizeof($c)", $cores)) . ", \"a core does not fit blphp_core_obj\");\n\n";
$k .= "static const blphp_core_kind *blphp_core_kinds[] = {\n";
foreach ($cores as $core) {
    $k .= "\t&blphp_kind_$core,\n";
}
$k .= "};\n\n";
$k .= <<<'C'
static zend_object_handlers blphp_core_handlers;
/* Cores without a weak copy: clone_obj NULL, so the engine throws its own \"uncloneable\" Error
   (a clone_obj that returns NULL crashes the engine). */
static zend_object_handlers blphp_uncloneable_handlers;

static const blphp_core_kind *blphp_kind_of(const zend_class_entry *ce)
{
	for (size_t i = 0; i < sizeof(blphp_core_kinds) / sizeof(blphp_core_kinds[0]); i++) {
		if (*blphp_core_kinds[i]->ce == ce) {
			return blphp_core_kinds[i];
		}
	}
	return NULL;
}

bool blphp_is_core_class(const zend_class_entry *ce)
{
	return blphp_kind_of(ce) != NULL;
}

static zend_object *blphp_core_create(zend_class_entry *ce)
{
	blphp_core_obj *o = zend_object_alloc(sizeof(blphp_core_obj), ce);

	o->kind = blphp_kind_of(ce);
	o->initialized = false;
	o->aux[0] = o->aux[1] = 0;
	ZVAL_UNDEF(&o->keep);
	memset(&o->keep_fcc, 0, sizeof(o->keep_fcc));
	memset(o->core, 0, sizeof(o->core));
	zend_object_std_init(&o->std, ce);
	object_properties_init(&o->std, ce);
	o->std.handlers = o->kind->init_weak == NULL ? &blphp_uncloneable_handlers : &blphp_core_handlers;
	return &o->std;
}

static void blphp_core_free(zend_object *obj)
{
	blphp_core_obj *o = blphp_core_from(obj);

	if (o->initialized && o->kind->destroy) {
		o->kind->destroy(o->core);
	}
	o->initialized = false;
	zval_ptr_dtor(&o->keep);
	ZVAL_UNDEF(&o->keep);
	zend_object_std_dtor(obj);
	blphp_external_drain();
}

static HashTable *blphp_core_gc(zend_object *obj, zval **table, int *n)
{
	blphp_core_obj *o = blphp_core_from(obj);

	*table = Z_ISUNDEF(o->keep) ? NULL : &o->keep;
	*n = Z_ISUNDEF(o->keep) ? 0 : 1;
	return zend_std_get_properties(obj);
}

/* clone: a weak copy sharing Blend2D's impl (rule 3). */
static zend_object *blphp_core_clone(zend_object *old)
{
	blphp_core_obj *from = blphp_core_from(old);
	zend_object *copy;

	copy = blphp_core_create(old->ce);
	if (from->initialized) {
		from->kind->init_weak(blphp_core_from(copy)->core, from->core);
		blphp_core_from(copy)->initialized = true;
		blphp_core_from(copy)->aux[0] = from->aux[0];
		blphp_core_from(copy)->aux[1] = from->aux[1];
		ZVAL_COPY(&blphp_core_from(copy)->keep, &from->keep);
	}
	return copy;
}

void blphp_classes_minit(int module_number)
{
	memcpy(&blphp_core_handlers, zend_get_std_object_handlers(), sizeof(zend_object_handlers));
	blphp_core_handlers.offset = offsetof(blphp_core_obj, std);
	blphp_core_handlers.free_obj = blphp_core_free;
	blphp_core_handlers.clone_obj = blphp_core_clone;
	blphp_core_handlers.get_gc = blphp_core_gc;
	memcpy(&blphp_uncloneable_handlers, &blphp_core_handlers, sizeof(zend_object_handlers));
	blphp_uncloneable_handlers.clone_obj = NULL;

C;
foreach ($cores as $core) {
    $k .= "\tblphp_ce_$core = register_class_$core();\n\tblphp_ce_{$core}->create_object = blphp_core_create;\n";
}
foreach (array_keys($values) as $s) {
    $k .= "\tblphp_ce_$s = register_class_$s();\n";
}
$k .= "\tregister_blend2d_constants_symbols(module_number);\n}\n";
file_put_contents("$root/src/gen_classes.c", $k);

/* The functions bound by hand must all be declared in the manual stub. */
$manualStub = @file_get_contents("$root/stubs/blend2d_manual.stub.php") ?: '';
$missing = [];
foreach ($cfg['manual'] as $name) {
    if (! preg_match('/function ' . preg_quote($name, '/') . '\(/', $manualStub)) {
        $missing[] = $name;
    }
}

$areas = implode(' ', array_keys($byArea));
printf("%d generated, %d manual (%d not yet in stubs/blend2d_manual.stub.php), %d excluded; areas: %s\n",
    $generated, count($cfg['manual']), count($missing), count($excluded), $areas);
printf("%d cores (%d objects), %d value structs\n", count($cores), count($objectCores), count($values));
if ($missing) {
    fwrite(STDERR, "manual functions not declared yet: " . implode(' ', $missing) . "\n");
}
