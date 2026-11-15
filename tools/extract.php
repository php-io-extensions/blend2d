<?php

/*
 * Reads Blend2D's C API from clang's AST of blend2d.h (compiled as C) into tools/api.json:
 * every bl_* function with its parameter types, every struct with its fields, every enum with its
 * values. Run after replacing lib/blend2d:
 *
 *   php tools/extract.php
 */

declare(strict_types=1);

ini_set('memory_limit', '4G');

$root = dirname(__DIR__);
$tmp = sys_get_temp_dir() . '/blend2d-extract-' . getmypid();
mkdir($tmp);
file_put_contents("$tmp/h.c", "#include <blend2d/blend2d.h>\n");
$cmd = sprintf('clang -std=gnu17 -DBL_STATIC -I%s -Xclang -ast-dump=json -fsyntax-only %s > %s',
    escapeshellarg("$root/lib/blend2d"), escapeshellarg("$tmp/h.c"), escapeshellarg("$tmp/ast.json"));
exec($cmd, $out, $rc);
if ($rc !== 0) {
    fwrite(STDERR, "clang failed\n");
    exit(1);
}
$ast = json_decode(file_get_contents("$tmp/ast.json"), true, flags: JSON_THROW_ON_ERROR);
unlink("$tmp/ast.json");
unlink("$tmp/h.c");
rmdir($tmp);

$fns = [];
$structs = [];
$enums = [];
$current = '';
foreach ($ast['inner'] as $n) {
    $file = $n['loc']['file'] ?? $n['loc']['spellingLoc']['file'] ?? $n['loc']['expansionLoc']['file'] ?? null;
    if ($file !== null) {
        $current = $file;
    }
    if (! str_contains($current, '/lib/blend2d/blend2d/')) {
        continue;
    }
    $header = substr($current, strpos($current, '/lib/blend2d/blend2d/') + strlen('/lib/blend2d/blend2d/'));
    switch ($n['kind']) {
        case 'FunctionDecl':
            if (! str_starts_with($n['name'] ?? '', 'bl_') || ($n['storageClass'] ?? '') === 'static' || ($n['inline'] ?? false)) {
                break;
            }
            $params = [];
            foreach ($n['inner'] ?? [] as $p) {
                if ($p['kind'] === 'ParmVarDecl') {
                    $params[] = [
                        'name' => $p['name'] ?? '',
                        'type' => $p['type']['qualType'],
                        'canon' => $p['type']['desugaredQualType'] ?? $p['type']['qualType'],
                    ];
                }
            }
            $fns[$n['name']] = [
                'ret' => trim(preg_replace('/\(.*$/s', '', $n['type']['qualType'])),
                'variadic' => ($n['variadic'] ?? false) || str_contains($n['type']['qualType'], '...'),
                'params' => $params,
                'header' => $header,
            ];
            break;
        case 'RecordDecl':
            if (! ($n['completeDefinition'] ?? false) || ! isset($n['name'])) {
                break;
            }
            $fields = [];
            $union = false;
            foreach ($n['inner'] ?? [] as $f) {
                if ($f['kind'] === 'FieldDecl') {
                    $fields[] = ['name' => $f['name'] ?? '', 'type' => $f['type']['qualType'], 'canon' => $f['type']['desugaredQualType'] ?? $f['type']['qualType']];
                } elseif ($f['kind'] === 'RecordDecl') {
                    $union = true;
                }
            }
            $structs[$n['name']] = ['tag' => $n['tagUsed'], 'anonymous_union' => $union, 'fields' => $fields, 'header' => $header];
            break;
        case 'EnumDecl':
            if (! isset($n['name'])) {
                break;
            }
            $values = [];
            foreach ($n['inner'] ?? [] as $c) {
                if ($c['kind'] === 'EnumConstantDecl') {
                    $values[] = $c['name'];
                }
            }
            $enums[$n['name']] = ['values' => $values, 'header' => $header];
            break;
    }
}

ksort($fns);
file_put_contents(__DIR__ . '/api.json', json_encode(compact('fns', 'structs', 'enums'), JSON_PRETTY_PRINT | JSON_UNESCAPED_SLASHES) . "\n");
printf("%d functions, %d structs, %d enums\n", count($fns), count($structs), count($enums));
