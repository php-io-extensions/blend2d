<?php

/** @generate-class-entries */

function bl_image_assign_deep(BLImageCore $self, BLImageCore $other): int {}

function bl_image_assign_move(BLImageCore $self, BLImageCore $other): int {}

function bl_image_assign_weak(BLImageCore $self, BLImageCore $other): int {}

function bl_image_codec_add_to_built_in(BLImageCodecCore $codec): int {}

function bl_image_codec_array_assign_built_in_codecs(BLArrayCore $self): int {}

function bl_image_codec_array_init_built_in_codecs(BLArrayCore $self): int {}

function bl_image_codec_assign_move(BLImageCodecCore $self, BLImageCodecCore $other): int {}

function bl_image_codec_assign_weak(BLImageCodecCore $self, BLImageCodecCore $other): int {}

function bl_image_codec_create_decoder(BLImageCodecCore $self, BLImageDecoderCore $dst): int {}

function bl_image_codec_create_encoder(BLImageCodecCore $self, BLImageEncoderCore $dst): int {}

function bl_image_codec_destroy(BLImageCodecCore $self): int {}

function bl_image_codec_equals(BLImageCodecCore $a, BLImageCodecCore $b): bool {}

function bl_image_codec_find_by_data(BLImageCodecCore $self, string $data, int $size, ?BLArrayCore $codecs): int {}

function bl_image_codec_find_by_extension_cstr(BLImageCodecCore $self, string $extension, ?BLArrayCore $codecs): int {}

function bl_image_codec_find_by_extension_view(BLImageCodecCore $self, string $extension, int $size, ?BLArrayCore $codecs): int {}

function bl_image_codec_find_by_name_cstr(BLImageCodecCore $self, string $name, ?BLArrayCore $codecs): int {}

function bl_image_codec_find_by_name_view(BLImageCodecCore $self, string $name, int $size, ?BLArrayCore $codecs): int {}

function bl_image_codec_init(BLImageCodecCore $self): int {}

function bl_image_codec_init_by_name_cstr(BLImageCodecCore $self, string $name, ?BLArrayCore $codecs): int {}

function bl_image_codec_init_by_name_view(BLImageCodecCore $self, string $name, int $size, ?BLArrayCore $codecs): int {}

function bl_image_codec_init_move(BLImageCodecCore $self, BLImageCodecCore $other): int {}

function bl_image_codec_init_weak(BLImageCodecCore $self, BLImageCodecCore $other): int {}

function bl_image_codec_inspect_data(BLImageCodecCore $self, string $data, int $size): int {}

function bl_image_codec_remove_from_built_in(BLImageCodecCore $codec): int {}

function bl_image_codec_reset(BLImageCodecCore $self): int {}

function bl_image_convert(BLImageCore $self, int $format): int {}

function bl_image_create(BLImageCore $self, int $w, int $h, int $format): int {}

function bl_image_decoder_assign_move(BLImageDecoderCore $self, BLImageDecoderCore $other): int {}

function bl_image_decoder_assign_weak(BLImageDecoderCore $self, BLImageDecoderCore $other): int {}

function bl_image_decoder_destroy(BLImageDecoderCore $self): int {}

function bl_image_decoder_init(BLImageDecoderCore $self): int {}

function bl_image_decoder_init_move(BLImageDecoderCore $self, BLImageDecoderCore $other): int {}

function bl_image_decoder_init_weak(BLImageDecoderCore $self, BLImageDecoderCore $other): int {}

function bl_image_decoder_read_frame(BLImageDecoderCore $self, BLImageCore $image_out, string $data, int $size): int {}

function bl_image_decoder_read_info(BLImageDecoderCore $self, ?BLImageInfo &$info_out, string $data, int $size): int {}

function bl_image_decoder_reset(BLImageDecoderCore $self): int {}

function bl_image_decoder_restart(BLImageDecoderCore $self): int {}

function bl_image_destroy(BLImageCore $self): int {}

function bl_image_encoder_assign_move(BLImageEncoderCore $self, BLImageEncoderCore $other): int {}

function bl_image_encoder_assign_weak(BLImageEncoderCore $self, BLImageEncoderCore $other): int {}

function bl_image_encoder_destroy(BLImageEncoderCore $self): int {}

function bl_image_encoder_init(BLImageEncoderCore $self): int {}

function bl_image_encoder_init_move(BLImageEncoderCore $self, BLImageEncoderCore $other): int {}

function bl_image_encoder_init_weak(BLImageEncoderCore $self, BLImageEncoderCore $other): int {}

function bl_image_encoder_reset(BLImageEncoderCore $self): int {}

function bl_image_encoder_restart(BLImageEncoderCore $self): int {}

function bl_image_encoder_write_frame(BLImageEncoderCore $self, BLArrayCore $dst, BLImageCore $image): int {}

function bl_image_equals(BLImageCore $a, BLImageCore $b): bool {}

function bl_image_get_data(BLImageCore $self, ?BLImageData &$data_out): int {}

function bl_image_init(BLImageCore $self): int {}

function bl_image_init_as(BLImageCore $self, int $w, int $h, int $format): int {}

function bl_image_init_move(BLImageCore $self, BLImageCore $other): int {}

function bl_image_init_weak(BLImageCore $self, BLImageCore $other): int {}

function bl_image_make_mutable(BLImageCore $self, ?BLImageData &$data_out): int {}

function bl_image_read_from_data(BLImageCore $self, string $data, int $size, ?BLArrayCore $codecs): int {}

function bl_image_read_from_data_with_info(BLImageCore $self, string $data, int $size, BLArrayCore $codecs, ?BLImageInfo &$info_out): int {}

function bl_image_read_from_file(BLImageCore $self, string $file_name, ?BLArrayCore $codecs): int {}

function bl_image_read_from_file_with_info(BLImageCore $self, string $file_name, BLArrayCore $codecs, ?BLImageInfo &$info_out): int {}

function bl_image_reset(BLImageCore $self): int {}

function bl_image_scale(BLImageCore $dst, BLImageCore $src, BLSizeI $size, int $filter): int {}

function bl_image_write_to_data(BLImageCore $self, BLArrayCore $dst, BLImageCodecCore $codec): int {}

function bl_image_write_to_file(BLImageCore $self, string $file_name, ?BLImageCodecCore $codec): int {}
