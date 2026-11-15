PHP_ARG_ENABLE([blend2d],
  [whether to enable blend2d support],
  [AS_HELP_STRING([--enable-blend2d], [Enable the Blend2D 0.21.3 bindings])],
  [no])

if test "$PHP_BLEND2D" != "no"; then
  PHP_REQUIRE_CXX()

  dnl The binding's own C.
  BLEND2D_GLUE="src/blend2d.c src/runtime.c src/manual.c src/manual_array.c src/manual_data.c \
    src/manual_draw.c src/manual_objects.c src/stroke_options.c src/gen_classes.c src/gen_structs.c \
    src/gen_array.c src/gen_bits.c src/gen_context.c src/gen_file.c src/gen_font.c src/gen_gradient.c \
    src/gen_image.c src/gen_misc.c src/gen_path.c src/gen_pattern.c src/gen_string.c src/gen_var.c"

  dnl Blend2D 0.21.3 (58ca9460) and the asmjit it embeds (1.25.0, 677a10ba), both copied
  dnl unchanged into lib/blend2d and lib/blend2d/3rdparty/asmjit where upstream's CMake looks
  dnl for it. These are the 178 sources that CMake compiles for a static library; the list
  dnl is the same on every CPU, files for another CPU compiling to nothing.
  BLEND2D_SRC="codec/bmpcodec.cpp codec/jpegcodec.cpp codec/jpeghuffman.cpp codec/jpegops.cpp \
    codec/jpegops_sse2.cpp codec/pngcodec.cpp codec/pngops.cpp codec/pngops_asimd.cpp \
    codec/pngops_avx.cpp codec/pngops_sse2.cpp codec/qoicodec.cpp \
    compression/checksum.cpp compression/checksum_asimd.cpp compression/checksum_asimd_crypto.cpp \
    compression/checksum_sse2.cpp compression/checksum_sse4_2.cpp compression/deflatedecoder.cpp \
    compression/deflatedecoderfast.cpp compression/deflatedecoderfast_avx2.cpp \
    compression/deflatedecoderutils.cpp compression/deflatedefs.cpp compression/deflateencoder.cpp \
    core/api-globals.cpp core/api-nocxx.cpp core/array.cpp core/bitarray.cpp core/bitset.cpp \
    core/compopinfo.cpp core/context.cpp core/filesystem.cpp core/font.cpp core/fontdata.cpp \
    core/fontface.cpp core/fontfeaturesettings.cpp core/fontmanager.cpp core/fonttagdataids.cpp \
    core/fonttagdatainfo.cpp core/fonttagset.cpp core/fontvariationsettings.cpp core/format.cpp \
    core/glyphbuffer.cpp core/gradient.cpp core/image.cpp core/imagecodec.cpp core/imagedecoder.cpp \
    core/imageencoder.cpp core/imagescale.cpp core/matrix.cpp core/matrix_avx.cpp core/matrix_sse2.cpp \
    core/object.cpp core/path.cpp core/pathstroke.cpp core/pattern.cpp core/pixelconverter.cpp \
    core/pixelconverter_avx2.cpp core/pixelconverter_sse2.cpp core/pixelconverter_ssse3.cpp \
    core/random.cpp core/runtime.cpp core/runtimescope.cpp core/string.cpp core/trace.cpp core/var.cpp \
    geometry/sizetable.cpp \
    opentype/otcff.cpp opentype/otcmap.cpp opentype/otcore.cpp opentype/otface.cpp opentype/otglyf.cpp \
    opentype/otglyf_asimd.cpp opentype/otglyf_avx2.cpp opentype/otglyf_sse4_2.cpp \
    opentype/otglyfsimddata.cpp opentype/otkern.cpp opentype/otlayout.cpp opentype/otmetrics.cpp \
    opentype/otname.cpp \
    pipeline/jit/compoppart.cpp pipeline/jit/fetchgradientpart.cpp pipeline/jit/fetchpart.cpp \
    pipeline/jit/fetchpatternpart.cpp pipeline/jit/fetchpixelptrpart.cpp pipeline/jit/fetchsolidpart.cpp \
    pipeline/jit/fetchutilscoverage.cpp pipeline/jit/fetchutilsinlineloops.cpp \
    pipeline/jit/fetchutilspixelaccess.cpp pipeline/jit/fetchutilspixelgather.cpp pipeline/jit/fillpart.cpp \
    pipeline/jit/pipecompiler.cpp pipeline/jit/pipecomposer.cpp pipeline/jit/pipefunction.cpp \
    pipeline/jit/pipegenruntime.cpp pipeline/jit/pipepart.cpp pipeline/jit/pipeprimitives.cpp \
    pipeline/pipedefs.cpp pipeline/piperuntime.cpp pipeline/reference/fixedpiperuntime.cpp \
    pixelops/funcs.cpp pixelops/interpolation.cpp pixelops/interpolation_avx2.cpp \
    pixelops/interpolation_sse2.cpp \
    raster/rastercontext.cpp raster/rastercontextops.cpp raster/renderfetchdata.cpp \
    raster/rendertargetinfo.cpp raster/workdata.cpp raster/workermanager.cpp raster/workerproc.cpp \
    raster/workersynchronization.cpp \
    support/arenaallocator.cpp support/arenahashmap.cpp support/math.cpp support/scopedallocator.cpp \
    support/zeroallocator.cpp tables/tables.cpp \
    threading/futex.cpp threading/thread.cpp threading/threadpool.cpp threading/uniqueidgenerator.cpp \
    unicode/unicode.cpp"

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

  dnl Per-CPU files take the flags CMake gives their suffix. On x86-64 the files for each
  dnl SSE/AVX level; on 64-bit ARM, NEON is the baseline and only the CRC/crypto checksum
  dnl file takes a flag. Any other CPU builds without the JIT, as CMake does.
  case $host_cpu in
    x86_64*|amd64*)
      BLEND2D_DEFS="$BLEND2D_DEFS -DBL_BUILD_OPT_AVX512"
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
    case $host_cpu in
      x86_64*|amd64*)
        case $1 in
          *_sse2.cpp) echo "" ;;
          *_ssse3.cpp) echo "-mssse3" ;;
          *_sse4_2.cpp) echo "-mpopcnt -mpclmul -msse4.2" ;;
          *_avx.cpp) echo "-mpopcnt -mpclmul -mavx" ;;
          *_avx2.cpp) echo "-mpopcnt -mpclmul -mbmi -mbmi2 -mavx2 -DBL_TARGET_OPT_POPCNT -DBL_TARGET_OPT_BMI2" ;;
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
  blend2d_flags="$blend2d_inc \$(CXXFLAGS_CLEAN) $BLEND2D_DEFS -std=gnu++20 -O2 -DNDEBUG -fvisibility=hidden -fno-math-errno -fno-threadsafe-statics -fno-exceptions -fno-rtti -fno-trapping-math -fno-finite-math-only -fmerge-all-constants -ftree-vectorize -w"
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
