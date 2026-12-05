/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 9ef5e36fd6489ff07b93e08bc6240d00f5186bd5 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_directory_iterator_close, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLDirectoryIteratorCore, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_directory_iterator_init arginfo_bl_directory_iterator_close

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_directory_iterator_is_open, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLDirectoryIteratorCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_directory_iterator_open, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLDirectoryIteratorCore, 0)
	ZEND_ARG_TYPE_INFO(0, dir_path, IS_STRING, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_directory_iterator_reset arginfo_bl_directory_iterator_close

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_file_close, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFileCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_file_get_info, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFileCore, 0)
	ZEND_ARG_OBJ_INFO(1, info_out, BLFileInfo, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_file_get_size, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFileCore, 0)
	ZEND_ARG_TYPE_INFO(1, file_size_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

#define arginfo_bl_file_init arginfo_bl_file_close

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_file_is_open, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFileCore, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_file_open, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFileCore, 0)
	ZEND_ARG_TYPE_INFO(0, file_name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, open_flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_bl_file_reset arginfo_bl_file_close

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_file_seek, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFileCore, 0)
	ZEND_ARG_TYPE_INFO(0, offset, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, seek_type, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, position_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_file_system_get_file_info, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, file_name, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(1, info_out, BLFileInfo, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_file_system_read_file, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, file_name, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, dst, BLArrayCore, 0)
	ZEND_ARG_TYPE_INFO(0, max_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, read_flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_file_system_write_file, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, file_name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, bytes_written_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_file_truncate, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFileCore, 0)
	ZEND_ARG_TYPE_INFO(0, max_size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_bl_file_write, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, self, BLFileCore, 0)
	ZEND_ARG_TYPE_INFO(0, buffer, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, n, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, bytes_written_out, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(bl_directory_iterator_close);
ZEND_FUNCTION(bl_directory_iterator_init);
ZEND_FUNCTION(bl_directory_iterator_is_open);
ZEND_FUNCTION(bl_directory_iterator_open);
ZEND_FUNCTION(bl_directory_iterator_reset);
ZEND_FUNCTION(bl_file_close);
ZEND_FUNCTION(bl_file_get_info);
ZEND_FUNCTION(bl_file_get_size);
ZEND_FUNCTION(bl_file_init);
ZEND_FUNCTION(bl_file_is_open);
ZEND_FUNCTION(bl_file_open);
ZEND_FUNCTION(bl_file_reset);
ZEND_FUNCTION(bl_file_seek);
ZEND_FUNCTION(bl_file_system_get_file_info);
ZEND_FUNCTION(bl_file_system_read_file);
ZEND_FUNCTION(bl_file_system_write_file);
ZEND_FUNCTION(bl_file_truncate);
ZEND_FUNCTION(bl_file_write);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(bl_directory_iterator_close, arginfo_bl_directory_iterator_close)
	ZEND_FE(bl_directory_iterator_init, arginfo_bl_directory_iterator_init)
	ZEND_FE(bl_directory_iterator_is_open, arginfo_bl_directory_iterator_is_open)
	ZEND_FE(bl_directory_iterator_open, arginfo_bl_directory_iterator_open)
	ZEND_FE(bl_directory_iterator_reset, arginfo_bl_directory_iterator_reset)
	ZEND_FE(bl_file_close, arginfo_bl_file_close)
	ZEND_FE(bl_file_get_info, arginfo_bl_file_get_info)
	ZEND_FE(bl_file_get_size, arginfo_bl_file_get_size)
	ZEND_FE(bl_file_init, arginfo_bl_file_init)
	ZEND_FE(bl_file_is_open, arginfo_bl_file_is_open)
	ZEND_FE(bl_file_open, arginfo_bl_file_open)
	ZEND_FE(bl_file_reset, arginfo_bl_file_reset)
	ZEND_FE(bl_file_seek, arginfo_bl_file_seek)
	ZEND_FE(bl_file_system_get_file_info, arginfo_bl_file_system_get_file_info)
	ZEND_FE(bl_file_system_read_file, arginfo_bl_file_system_read_file)
	ZEND_FE(bl_file_system_write_file, arginfo_bl_file_system_write_file)
	ZEND_FE(bl_file_truncate, arginfo_bl_file_truncate)
	ZEND_FE(bl_file_write, arginfo_bl_file_write)
	ZEND_FE_END
};
