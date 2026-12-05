<?php

declare(strict_types=1);

it('declares BL_VERSION as Blend2D 0.22.0', function (): void {
    expect(BL_VERSION)->toBe((0 << 16) | (22 << 8) | 0);
});

it('prints the extension version, the Blend2D version, both upstream commits and the JIT state', function (): void {
    ob_start();
    phpinfo(INFO_MODULES);
    $info = ob_get_clean();

    expect($info)->toContain('0.11.0')
        ->and($info)->toContain('0.22.0')
        ->and($info)->toContain('284291fe2382a9d8697b33b40fc5cdbf0ec1b6f1')
        ->and($info)->toContain('c5e044a02494a0f01c2399940b7cd50e59880d67')
        ->and($info)->toMatch('/JIT pipelines => enabled/');
});
