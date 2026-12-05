/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 67306aae532827049c8a8a5ca5b44b192bda9b64 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_assign_deep, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLImageCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_image_assign_move arginfo_bl_image_assign_deep

#define arginfo_bl_image_assign_weak arginfo_bl_image_assign_deep

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_codec_add_to_built_in, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, codec, BLImageCodecCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_codec_array_assign_built_in_codecs, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLArrayCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_image_codec_array_init_built_in_codecs arginfo_bl_image_codec_array_assign_built_in_codecs

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_codec_assign_move, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCodecCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLImageCodecCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_image_codec_assign_weak arginfo_bl_image_codec_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_codec_create_decoder, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCodecCore, 0)
	ZEND_ARG_OBJ_INFO(0, dst, BLImageDecoderCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_codec_create_encoder, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCodecCore, 0)
	ZEND_ARG_OBJ_INFO(0, dst, BLImageEncoderCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_codec_destroy, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCodecCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_codec_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLImageCodecCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLImageCodecCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_codec_find_by_data, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCodecCore, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, codecs, BLArrayCore, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_codec_find_by_extension_cstr, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCodecCore, 0)
	ZEND_ARG_TYPE_INFO(0, extension, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, codecs, BLArrayCore, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_codec_find_by_extension_view, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCodecCore, 0)
	ZEND_ARG_TYPE_INFO(0, extension, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, codecs, BLArrayCore, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_codec_find_by_name_cstr, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCodecCore, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, codecs, BLArrayCore, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_codec_find_by_name_view, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCodecCore, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, codecs, BLArrayCore, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_image_codec_init arginfo_bl_image_codec_destroy

#define arginfo_bl_image_codec_init_by_name_cstr arginfo_bl_image_codec_find_by_name_cstr

#define arginfo_bl_image_codec_init_by_name_view arginfo_bl_image_codec_find_by_name_view

#define arginfo_bl_image_codec_init_move arginfo_bl_image_codec_assign_move

#define arginfo_bl_image_codec_init_weak arginfo_bl_image_codec_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_codec_inspect_data, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCodecCore, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_image_codec_remove_from_built_in arginfo_bl_image_codec_add_to_built_in

#define arginfo_bl_image_codec_reset arginfo_bl_image_codec_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_convert, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCore, 0)
	ZEND_ARG_TYPE_INFO(0, format, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_create, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCore, 0)
	ZEND_ARG_TYPE_INFO(0, w, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, h, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, format, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_decoder_assign_move, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageDecoderCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLImageDecoderCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_image_decoder_assign_weak arginfo_bl_image_decoder_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_decoder_destroy, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageDecoderCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_image_decoder_init arginfo_bl_image_decoder_destroy

#define arginfo_bl_image_decoder_init_move arginfo_bl_image_decoder_assign_move

#define arginfo_bl_image_decoder_init_weak arginfo_bl_image_decoder_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_decoder_read_frame, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageDecoderCore, 0)
	ZEND_ARG_OBJ_INFO(0, image_out, BLImageCore, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_decoder_read_info, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageDecoderCore, 0)
	ZEND_ARG_OBJ_INFO(1, info_out, BLImageInfo, 1)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_image_decoder_reset arginfo_bl_image_decoder_destroy

#define arginfo_bl_image_decoder_restart arginfo_bl_image_decoder_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_destroy, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_encoder_assign_move, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageEncoderCore, 0)
	ZEND_ARG_OBJ_INFO(0, other, BLImageEncoderCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_image_encoder_assign_weak arginfo_bl_image_encoder_assign_move

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_encoder_destroy, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageEncoderCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_image_encoder_init arginfo_bl_image_encoder_destroy

#define arginfo_bl_image_encoder_init_move arginfo_bl_image_encoder_assign_move

#define arginfo_bl_image_encoder_init_weak arginfo_bl_image_encoder_assign_move

#define arginfo_bl_image_encoder_reset arginfo_bl_image_encoder_destroy

#define arginfo_bl_image_encoder_restart arginfo_bl_image_encoder_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_encoder_write_frame, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageEncoderCore, 0)
	ZEND_ARG_OBJ_INFO(0, dst, BLArrayCore, 0)
	ZEND_ARG_OBJ_INFO(0, image, BLImageCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_equals, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, a, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, b, BLImageCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_get_data, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(1, data_out, BLImageData, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_image_init arginfo_bl_image_destroy

#define arginfo_bl_image_init_as arginfo_bl_image_create

#define arginfo_bl_image_init_move arginfo_bl_image_assign_deep

#define arginfo_bl_image_init_weak arginfo_bl_image_assign_deep

#define arginfo_bl_image_make_mutable arginfo_bl_image_get_data

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_read_from_data, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCore, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, codecs, BLArrayCore, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_read_from_data_with_info, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCore, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, codecs, BLArrayCore, 0)
	ZEND_ARG_OBJ_INFO(1, info_out, BLImageInfo, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_read_from_file, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCore, 0)
	ZEND_ARG_TYPE_INFO(0, file_name, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, codecs, BLArrayCore, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_read_from_file_with_info, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCore, 0)
	ZEND_ARG_TYPE_INFO(0, file_name, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, codecs, BLArrayCore, 0)
	ZEND_ARG_OBJ_INFO(1, info_out, BLImageInfo, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_image_reset arginfo_bl_image_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_scale, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, dst, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, src, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, size, BLSizeI, 0)
	ZEND_ARG_TYPE_INFO(0, filter, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_write_to_data, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCore, 0)
	ZEND_ARG_OBJ_INFO(0, dst, BLArrayCore, 0)
	ZEND_ARG_OBJ_INFO(0, codec, BLImageCodecCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_image_write_to_file, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLImageCore, 0)
	ZEND_ARG_TYPE_INFO(0, file_name, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, codec, BLImageCodecCore, 1)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(bl_image_assign_deep);
ZEND_FUNCTION(bl_image_assign_move);
ZEND_FUNCTION(bl_image_assign_weak);
ZEND_FUNCTION(bl_image_codec_add_to_built_in);
ZEND_FUNCTION(bl_image_codec_array_assign_built_in_codecs);
ZEND_FUNCTION(bl_image_codec_array_init_built_in_codecs);
ZEND_FUNCTION(bl_image_codec_assign_move);
ZEND_FUNCTION(bl_image_codec_assign_weak);
ZEND_FUNCTION(bl_image_codec_create_decoder);
ZEND_FUNCTION(bl_image_codec_create_encoder);
ZEND_FUNCTION(bl_image_codec_destroy);
ZEND_FUNCTION(bl_image_codec_equals);
ZEND_FUNCTION(bl_image_codec_find_by_data);
ZEND_FUNCTION(bl_image_codec_find_by_extension_cstr);
ZEND_FUNCTION(bl_image_codec_find_by_extension_view);
ZEND_FUNCTION(bl_image_codec_find_by_name_cstr);
ZEND_FUNCTION(bl_image_codec_find_by_name_view);
ZEND_FUNCTION(bl_image_codec_init);
ZEND_FUNCTION(bl_image_codec_init_by_name_cstr);
ZEND_FUNCTION(bl_image_codec_init_by_name_view);
ZEND_FUNCTION(bl_image_codec_init_move);
ZEND_FUNCTION(bl_image_codec_init_weak);
ZEND_FUNCTION(bl_image_codec_inspect_data);
ZEND_FUNCTION(bl_image_codec_remove_from_built_in);
ZEND_FUNCTION(bl_image_codec_reset);
ZEND_FUNCTION(bl_image_convert);
ZEND_FUNCTION(bl_image_create);
ZEND_FUNCTION(bl_image_decoder_assign_move);
ZEND_FUNCTION(bl_image_decoder_assign_weak);
ZEND_FUNCTION(bl_image_decoder_destroy);
ZEND_FUNCTION(bl_image_decoder_init);
ZEND_FUNCTION(bl_image_decoder_init_move);
ZEND_FUNCTION(bl_image_decoder_init_weak);
ZEND_FUNCTION(bl_image_decoder_read_frame);
ZEND_FUNCTION(bl_image_decoder_read_info);
ZEND_FUNCTION(bl_image_decoder_reset);
ZEND_FUNCTION(bl_image_decoder_restart);
ZEND_FUNCTION(bl_image_destroy);
ZEND_FUNCTION(bl_image_encoder_assign_move);
ZEND_FUNCTION(bl_image_encoder_assign_weak);
ZEND_FUNCTION(bl_image_encoder_destroy);
ZEND_FUNCTION(bl_image_encoder_init);
ZEND_FUNCTION(bl_image_encoder_init_move);
ZEND_FUNCTION(bl_image_encoder_init_weak);
ZEND_FUNCTION(bl_image_encoder_reset);
ZEND_FUNCTION(bl_image_encoder_restart);
ZEND_FUNCTION(bl_image_encoder_write_frame);
ZEND_FUNCTION(bl_image_equals);
ZEND_FUNCTION(bl_image_get_data);
ZEND_FUNCTION(bl_image_init);
ZEND_FUNCTION(bl_image_init_as);
ZEND_FUNCTION(bl_image_init_move);
ZEND_FUNCTION(bl_image_init_weak);
ZEND_FUNCTION(bl_image_make_mutable);
ZEND_FUNCTION(bl_image_read_from_data);
ZEND_FUNCTION(bl_image_read_from_data_with_info);
ZEND_FUNCTION(bl_image_read_from_file);
ZEND_FUNCTION(bl_image_read_from_file_with_info);
ZEND_FUNCTION(bl_image_reset);
ZEND_FUNCTION(bl_image_scale);
ZEND_FUNCTION(bl_image_write_to_data);
ZEND_FUNCTION(bl_image_write_to_file);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(bl_image_assign_deep, arginfo_bl_image_assign_deep)
	ZEND_FE(bl_image_assign_move, arginfo_bl_image_assign_move)
	ZEND_FE(bl_image_assign_weak, arginfo_bl_image_assign_weak)
	ZEND_FE(bl_image_codec_add_to_built_in, arginfo_bl_image_codec_add_to_built_in)
	ZEND_FE(bl_image_codec_array_assign_built_in_codecs, arginfo_bl_image_codec_array_assign_built_in_codecs)
	ZEND_FE(bl_image_codec_array_init_built_in_codecs, arginfo_bl_image_codec_array_init_built_in_codecs)
	ZEND_FE(bl_image_codec_assign_move, arginfo_bl_image_codec_assign_move)
	ZEND_FE(bl_image_codec_assign_weak, arginfo_bl_image_codec_assign_weak)
	ZEND_FE(bl_image_codec_create_decoder, arginfo_bl_image_codec_create_decoder)
	ZEND_FE(bl_image_codec_create_encoder, arginfo_bl_image_codec_create_encoder)
	ZEND_FE(bl_image_codec_destroy, arginfo_bl_image_codec_destroy)
	ZEND_FE(bl_image_codec_equals, arginfo_bl_image_codec_equals)
	ZEND_FE(bl_image_codec_find_by_data, arginfo_bl_image_codec_find_by_data)
	ZEND_FE(bl_image_codec_find_by_extension_cstr, arginfo_bl_image_codec_find_by_extension_cstr)
	ZEND_FE(bl_image_codec_find_by_extension_view, arginfo_bl_image_codec_find_by_extension_view)
	ZEND_FE(bl_image_codec_find_by_name_cstr, arginfo_bl_image_codec_find_by_name_cstr)
	ZEND_FE(bl_image_codec_find_by_name_view, arginfo_bl_image_codec_find_by_name_view)
	ZEND_FE(bl_image_codec_init, arginfo_bl_image_codec_init)
	ZEND_FE(bl_image_codec_init_by_name_cstr, arginfo_bl_image_codec_init_by_name_cstr)
	ZEND_FE(bl_image_codec_init_by_name_view, arginfo_bl_image_codec_init_by_name_view)
	ZEND_FE(bl_image_codec_init_move, arginfo_bl_image_codec_init_move)
	ZEND_FE(bl_image_codec_init_weak, arginfo_bl_image_codec_init_weak)
	ZEND_FE(bl_image_codec_inspect_data, arginfo_bl_image_codec_inspect_data)
	ZEND_FE(bl_image_codec_remove_from_built_in, arginfo_bl_image_codec_remove_from_built_in)
	ZEND_FE(bl_image_codec_reset, arginfo_bl_image_codec_reset)
	ZEND_FE(bl_image_convert, arginfo_bl_image_convert)
	ZEND_FE(bl_image_create, arginfo_bl_image_create)
	ZEND_FE(bl_image_decoder_assign_move, arginfo_bl_image_decoder_assign_move)
	ZEND_FE(bl_image_decoder_assign_weak, arginfo_bl_image_decoder_assign_weak)
	ZEND_FE(bl_image_decoder_destroy, arginfo_bl_image_decoder_destroy)
	ZEND_FE(bl_image_decoder_init, arginfo_bl_image_decoder_init)
	ZEND_FE(bl_image_decoder_init_move, arginfo_bl_image_decoder_init_move)
	ZEND_FE(bl_image_decoder_init_weak, arginfo_bl_image_decoder_init_weak)
	ZEND_FE(bl_image_decoder_read_frame, arginfo_bl_image_decoder_read_frame)
	ZEND_FE(bl_image_decoder_read_info, arginfo_bl_image_decoder_read_info)
	ZEND_FE(bl_image_decoder_reset, arginfo_bl_image_decoder_reset)
	ZEND_FE(bl_image_decoder_restart, arginfo_bl_image_decoder_restart)
	ZEND_FE(bl_image_destroy, arginfo_bl_image_destroy)
	ZEND_FE(bl_image_encoder_assign_move, arginfo_bl_image_encoder_assign_move)
	ZEND_FE(bl_image_encoder_assign_weak, arginfo_bl_image_encoder_assign_weak)
	ZEND_FE(bl_image_encoder_destroy, arginfo_bl_image_encoder_destroy)
	ZEND_FE(bl_image_encoder_init, arginfo_bl_image_encoder_init)
	ZEND_FE(bl_image_encoder_init_move, arginfo_bl_image_encoder_init_move)
	ZEND_FE(bl_image_encoder_init_weak, arginfo_bl_image_encoder_init_weak)
	ZEND_FE(bl_image_encoder_reset, arginfo_bl_image_encoder_reset)
	ZEND_FE(bl_image_encoder_restart, arginfo_bl_image_encoder_restart)
	ZEND_FE(bl_image_encoder_write_frame, arginfo_bl_image_encoder_write_frame)
	ZEND_FE(bl_image_equals, arginfo_bl_image_equals)
	ZEND_FE(bl_image_get_data, arginfo_bl_image_get_data)
	ZEND_FE(bl_image_init, arginfo_bl_image_init)
	ZEND_FE(bl_image_init_as, arginfo_bl_image_init_as)
	ZEND_FE(bl_image_init_move, arginfo_bl_image_init_move)
	ZEND_FE(bl_image_init_weak, arginfo_bl_image_init_weak)
	ZEND_FE(bl_image_make_mutable, arginfo_bl_image_make_mutable)
	ZEND_FE(bl_image_read_from_data, arginfo_bl_image_read_from_data)
	ZEND_FE(bl_image_read_from_data_with_info, arginfo_bl_image_read_from_data_with_info)
	ZEND_FE(bl_image_read_from_file, arginfo_bl_image_read_from_file)
	ZEND_FE(bl_image_read_from_file_with_info, arginfo_bl_image_read_from_file_with_info)
	ZEND_FE(bl_image_reset, arginfo_bl_image_reset)
	ZEND_FE(bl_image_scale, arginfo_bl_image_scale)
	ZEND_FE(bl_image_write_to_data, arginfo_bl_image_write_to_data)
	ZEND_FE(bl_image_write_to_file, arginfo_bl_image_write_to_file)
	ZEND_FE_END
};
