PHP_ARG_ENABLE([blend2d],
  [whether to enable blend2d support],
  [AS_HELP_STRING([--enable-blend2d], [Enable the Blend2D 0.22.0 bindings])],
  [no])

if test "$PHP_BLEND2D" != "no"; then
  PHP_REQUIRE_CXX()

  dnl The binding's own C.
  BLEND2D_GLUE="src/blend2d.c src/runtime.c src/manual.c src/manual_array.c src/manual_data.c \
    src/manual_draw.c src/manual_objects.c src/gen_classes.c src/gen_structs.c \
    src/gen_array.c src/gen_bits.c src/gen_context.c src/gen_file.c src/gen_font.c src/gen_gradient.c \
    src/gen_image.c src/gen_misc.c src/gen_path.c src/gen_pattern.c src/gen_string.c src/gen_var.c"

  dnl Blend2D 0.22.0 (070c1b62) and the asmjit it embeds (c5e044a0), both copied
  dnl unchanged into lib/blend2d and lib/blend2d/3rdparty/asmjit where upstream's CMake looks
  dnl for it. These are the 182 sources that CMake compiles for a static library; the list
  dnl is the same on every CPU, files for another CPU compiling to nothing.
  BLEND2D_SRC="axl/arena_allocator.cpp axl/arena_hash_map.cpp axl/math.cpp axl/scopedallocator.cpp \
    axl/zeroallocator.cpp codec/bmp_codec.cpp codec/jpeg_codec.cpp codec/jpeg_huffman.cpp \
    codec/jpeg_ops.cpp codec/jpeg_ops_sse2.cpp codec/png_codec.cpp codec/png_encoder_fast.cpp \
    codec/png_encoder_fast_avx512_v2.cpp codec/png_encoder_fast_ssse3.cpp codec/png_ops.cpp \
    codec/png_ops_asimd.cpp codec/png_ops_avx.cpp codec/png_ops_sse2.cpp codec/qoi_codec.cpp \
    codec/qoi_ops.cpp compression/checksum.cpp compression/checksum_asimd.cpp \
    compression/checksum_asimd_crypto.cpp compression/checksum_sse2.cpp \
    compression/checksum_sse4_2.cpp compression/deflate_decoder.cpp \
    compression/deflate_decoder_fast.cpp compression/deflate_decoder_fast_avx2.cpp \
    compression/deflate_decoder_utils.cpp compression/deflate_defs.cpp \
    compression/deflate_encoder.cpp core/array.cpp core/bit_array.cpp core/compopinfo.cpp \
    core/context.cpp core/coverage_set.cpp core/file_system.cpp core/font.cpp core/font_data.cpp \
    core/font_face.cpp core/font_feature_settings.cpp core/font_manager.cpp \
    core/font_tag_data_ids.cpp core/font_tag_data_info.cpp core/font_tag_set.cpp \
    core/font_variation_settings.cpp core/format.cpp core/glyph_buffer.cpp core/gradient.cpp \
    core/image.cpp core/image_codec.cpp core/image_decoder.cpp core/image_encoder.cpp \
    core/image_scale.cpp core/matrix.cpp core/matrix_avx.cpp core/matrix_sse2.cpp core/object.cpp \
    core/path.cpp core/pattern.cpp core/pixel_converter.cpp core/pixel_converter_avx2.cpp \
    core/pixel_converter_sse2.cpp core/pixel_converter_ssse3.cpp core/random.cpp core/runtime.cpp \
    core/runtime_scope.cpp core/string.cpp core/stroke_options.cpp core/trace.cpp core/var.cpp \
    geometry/dasher.cpp geometry/size_table.cpp geometry/stroke.cpp opentype/ot_cff.cpp \
    opentype/ot_cmap.cpp opentype/ot_core.cpp opentype/ot_face.cpp opentype/ot_glyf.cpp \
    opentype/ot_glyf_asimd.cpp opentype/ot_glyf_avx2.cpp opentype/ot_glyf_simd_data.cpp \
    opentype/ot_glyf_sse4_2.cpp opentype/ot_kern.cpp opentype/ot_layout.cpp opentype/ot_metrics.cpp \
    opentype/ot_name.cpp pipeline/jit/comp_op_part.cpp pipeline/jit/fetch_gradient_part.cpp \
    pipeline/jit/fetch_part.cpp pipeline/jit/fetch_pattern_part.cpp \
    pipeline/jit/fetch_pixel_ptr_part.cpp pipeline/jit/fetch_solid_part.cpp \
    pipeline/jit/fetch_utils_coverage.cpp pipeline/jit/fetch_utils_inline_loops.cpp \
    pipeline/jit/fetch_utils_pixel_access.cpp pipeline/jit/fetch_utils_pixel_gather.cpp \
    pipeline/jit/fill_part.cpp pipeline/jit/jit_pipe_runtime.cpp pipeline/jit/pipe_compiler.cpp \
    pipeline/jit/pipe_composer.cpp pipeline/jit/pipe_function.cpp pipeline/jit/pipe_part.cpp \
    pipeline/jit/pipe_primitives.cpp pipeline/pipe_defs.cpp pipeline/pipe_runtime.cpp \
    pipeline/reference/fixed_pipe_runtime.cpp pixelops/funcs.cpp pixelops/interpolation.cpp \
    pixelops/interpolation_avx2.cpp pixelops/interpolation_sse2.cpp raster/raster_context.cpp \
    raster/raster_context_ops.cpp raster/render_fetch_data.cpp raster/render_target_info.cpp \
    raster/work_data.cpp raster/worker_manager.cpp raster/worker_proc.cpp \
    raster/worker_synchronization.cpp tables/tables.cpp threading/futex.cpp threading/thread.cpp \
    threading/thread_pool.cpp threading/unique_id_generator.cpp unicode/unicode.cpp"

  ASMJIT_SRC="arm/a64_assembler.cpp arm/a64_builder.cpp arm/a64_compiler.cpp arm/a64_emit_helper.cpp \
    arm/a64_formatter.cpp arm/a64_func.cpp arm/a64_inst_api.cpp arm/a64_inst_db.cpp arm/a64_ra_pass.cpp \
    arm/arm_formatter.cpp \
    axl/arena.cpp axl/arena_bit_set.cpp axl/arena_hash.cpp axl/arena_vector.cpp \
    core/arch_traits.cpp core/assembler.cpp core/builder.cpp core/code_holder.cpp core/code_writer.cpp \
    core/compiler.cpp core/const_pool.cpp core/cpu_info.cpp core/debug_utils.cpp core/emit_helper.cpp \
    core/emitter.cpp core/emitter_utils.cpp core/environment.cpp core/error.cpp core/error_handler.cpp \
    core/formatter.cpp core/func.cpp core/func_args_context.cpp core/inst.cpp core/inst_db.cpp \
    core/jit_allocator.cpp core/jit_runtime.cpp core/logger.cpp core/pauth.cpp core/ra_local.cpp \
    core/ra_pass.cpp core/ra_stack.cpp core/string.cpp core/target.cpp core/type.cpp core/virt_mem.cpp \
    ujit/uni_compiler_a64.cpp ujit/uni_compiler_x86.cpp ujit/vec_const_table.cpp \
    x86/x86_assembler.cpp x86/x86_builder.cpp x86/x86_compiler.cpp x86/x86_emit_helper.cpp \
    x86/x86_formatter.cpp x86/x86_func.cpp x86/x86_inst_api.cpp x86/x86_inst_db.cpp x86/x86_ra_pass.cpp"

  dnl Upstream CMake's release flags for clang and gcc (CMakeLists.txt), static library,
  dnl asmjit embedded with only the host backend, no C++ exceptions or RTTI, quiet.
  BLEND2D_DEFS="-DBL_STATIC -DASMJIT_STATIC -DASMJIT_NO_FOREIGN -DASMJIT_NO_STDCXX -DASMJIT_ABI_NAMESPACE=abi_bl"
  BLEND2D_JIT="yes"

  dnl An armhf container can report the arm64 kernel's CPU. Only enable
  dnl 64-bit backends when the compiler also produces 64-bit pointers.
  AC_CHECK_SIZEOF([void *])
  blend2d_cpu="$host_cpu"
  if test "$ac_cv_sizeof_void_p" != 8; then
    blend2d_cpu=generic
  fi

  dnl Per-CPU files take the flags CMake gives their suffix. On x86-64 the files for each
  dnl SSE/AVX level; on 64-bit ARM, NEON is the baseline and only the CRC/crypto checksum
  dnl file takes a flag. Any other CPU builds without the JIT, as CMake does.
  case $blend2d_cpu in
    x86_64*|amd64*)
      BLEND2D_DEFS="$BLEND2D_DEFS -DBL_BUILD_OPT_AVX512_V2"
      ;;
    aarch64*|arm64*)
      BLEND2D_DEFS="$BLEND2D_DEFS -DBL_BUILD_OPT_ASIMD_CRYPTO"
      ;;
    *)
      BLEND2D_DEFS="$BLEND2D_DEFS -DBL_BUILD_NO_JIT"
      BLEND2D_JIT="no"
      ;;
  esac

  blend2d_feature_flags() {
    case $blend2d_cpu in
      x86_64*|amd64*)
        case $1 in
          *_sse2.cpp) echo "" ;;
          *_ssse3.cpp) echo "-mssse3" ;;
          *_sse4_2.cpp) echo "-msse4.2 -mpclmul -mpopcnt" ;;
          *_avx.cpp) echo "-mavx -mpclmul -mpopcnt" ;;
          *_avx2.cpp) echo "-mavx2 -mpclmul -mpopcnt -mlzcnt -mbmi -mbmi2 -mfma -DBL_TARGET_OPT_POPCNT -DBL_TARGET_OPT_BMI2 -DBL_TARGET_OPT_FMA" ;;
          *_avx512_v2.cpp) echo "-mavx2 -mpclmul -mpopcnt -mlzcnt -mbmi -mbmi2 -mfma -mavx512f -mavx512bw -mavx512dq -mavx512cd -mavx512vl -mavx512bitalg -mavx512ifma -mavx512vbmi -mavx512vbmi2 -mavx512vnni -mgfni -DBL_TARGET_OPT_POPCNT -DBL_TARGET_OPT_BMI2 -DBL_TARGET_OPT_FMA -DBL_TARGET_OPT_AVX512_V2" ;;
          *) echo "" ;;
        esac
        ;;
      aarch64*|arm64*)
        case $1 in
          *_asimd_crypto.cpp) echo "-march=armv8-a+aes+crc+crypto -DBL_TARGET_OPT_ASIMD_CRYPTO" ;;
          *) echo "" ;;
        esac
        ;;
      *) echo "" ;;
    esac
  }

  if test "$BLEND2D_JIT" = "yes"; then
    BLEND2D_GLUE_DEFS="-DPHP_BLEND2D_JIT=1"
  else
    BLEND2D_GLUE_DEFS="-DPHP_BLEND2D_JIT=0"
  fi

  PHP_NEW_EXTENSION([blend2d], [$BLEND2D_GLUE], [$ext_shared],, [-std=gnu17 -DZEND_ENABLE_STATIC_TSRMLS_CACHE=1 -DBL_STATIC $BLEND2D_GLUE_DEFS -I$ext_srcdir/lib/blend2d])
  PHP_ADD_BUILD_DIR([$ext_builddir/src])

  dnl Blend2D's own sources: written the way PHP_ADD_SOURCES_X writes a rule, but without
  dnl $(COMMON_FLAGS), so PHP's include paths and defines never reach them.
  case $ext_dir in
    "") blend2d_srcdir="$abs_srcdir/"; blend2d_bdir="" ;;
    *) blend2d_srcdir="$abs_srcdir/$ext_dir/"; blend2d_bdir="$ext_dir/" ;;
  esac
  blend2d_inc="-I${blend2d_srcdir}lib/blend2d -I${blend2d_srcdir}lib/blend2d/3rdparty/asmjit"
  blend2d_flags="$blend2d_inc \$(CXXFLAGS_CLEAN) $BLEND2D_DEFS -std=gnu++20 -O2 -DNDEBUG -fvisibility=hidden -fno-math-errno -fno-threadsafe-statics -fno-exceptions -fno-rtti -fno-semantic-interposition -fno-trapping-math -fno-finite-math-only -fmerge-all-constants -ftree-vectorize -w"
  if test "$ext_shared" = "yes"; then
    blend2d_cxx="$shared_cxx_pre $blend2d_flags $pic_setting"
  else
    blend2d_cxx="$php_cxx_pre $blend2d_flags"
  fi

  blend2d_rule() {
    blend2d_obj=$blend2d_bdir$(echo "$1" | $SED -e 's/\.[[a-z]]*$//')
    if test "$ext_shared" = "yes"; then
      shared_objects_blend2d="$shared_objects_blend2d $blend2d_obj.lo"
    else
      PHP_GLOBAL_OBJS="$PHP_GLOBAL_OBJS $blend2d_obj.lo"
    fi
    cat >>Makefile.objects<<EOF
-include $blend2d_obj.dep
$blend2d_obj.lo: $blend2d_srcdir$1
	$blend2d_cxx $2 -c $blend2d_srcdir$1 -o $blend2d_obj.lo -MMD -MF $blend2d_obj.dep -MT $blend2d_obj.lo
EOF
  }

  for blend2d_src in $BLEND2D_SRC; do
    blend2d_path="lib/blend2d/blend2d/$blend2d_src"
    PHP_ADD_BUILD_DIR([$ext_builddir/$(dirname $blend2d_path)])
    blend2d_rule "$blend2d_path" "$(blend2d_feature_flags $blend2d_src)"
  done
  if test "$BLEND2D_JIT" = "yes"; then
    for blend2d_src in $ASMJIT_SRC; do
      blend2d_path="lib/blend2d/3rdparty/asmjit/asmjit/$blend2d_src"
      PHP_ADD_BUILD_DIR([$ext_builddir/$(dirname $blend2d_path)])
      blend2d_rule "$blend2d_path" ""
    done
  fi

  dnl Export get_module only (ext-pixman's lesson): another Blend2D or asmjit in the process
  dnl can neither take this binding's calls nor be taken by them.
  case $host_os in
    darwin*)
      BLEND2D_SHARED_LIBADD="-Wl,-exported_symbol,_get_module -lc++"
      ;;
    *)
      BLEND2D_SHARED_LIBADD="-Wl,--version-script=$ext_srcdir/src/blend2d.map -lstdc++"
      PHP_ADD_LIBRARY([pthread],, [BLEND2D_SHARED_LIBADD])
      PHP_ADD_LIBRARY([m],, [BLEND2D_SHARED_LIBADD])
      PHP_ADD_LIBRARY([rt],, [BLEND2D_SHARED_LIBADD])
      ;;
  esac
  PHP_SUBST([BLEND2D_SHARED_LIBADD])
fi
