<?php

/** @generate-class-entries */

function bl_file_close(BLFileCore $self): int {}

function bl_file_get_info(BLFileCore $self, ?BLFileInfo &$info_out): int {}

function bl_file_get_size(BLFileCore $self, ?int &$file_size_out): int {}

function bl_file_init(BLFileCore $self): int {}

function bl_file_open(BLFileCore $self, string $file_name, int $open_flags): int {}

function bl_file_reset(BLFileCore $self): int {}

function bl_file_seek(BLFileCore $self, int $offset, int $seek_type, ?int &$position_out): int {}

function bl_file_system_get_info(string $file_name, ?BLFileInfo &$info_out): int {}

function bl_file_system_read_file(string $file_name, BLArrayCore $dst, int $max_size, int $read_flags): int {}

function bl_file_system_write_file(string $file_name, string $data, int $size, ?int &$bytes_written_out): int {}

function bl_file_truncate(BLFileCore $self, int $max_size): int {}

function bl_file_write(BLFileCore $self, string $buffer, int $n, ?int &$bytes_written_out): int {}
