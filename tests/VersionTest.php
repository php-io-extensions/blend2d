<?php

declare(strict_types=1);

it('declares BL_VERSION as Blend2D 0.21.3', function (): void {
    expect(BL_VERSION)->toBe((0 << 16) | (21 << 8) | 3);
});

it('prints the extension version, the Blend2D version, both upstream commits and the JIT state', function (): void {
    ob_start();
    phpinfo(INFO_MODULES);
    $info = ob_get_clean();

    expect($info)->toContain('0.11.0')
        ->and($info)->toContain('0.21.3')
        ->and($info)->toContain('58ca9460b4138af6e793184682e9324e0a8053b2')
        ->and($info)->toContain('677a10bac2c24f7e068cf1f9e675bf51c7b534ea')
        ->and($info)->toMatch('/JIT pipelines => enabled/');
});
