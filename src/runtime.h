#ifndef BLPHP_RUNTIME_H
#define BLPHP_RUNTIME_H

#include "php.h"
#include <blend2d/blend2d.h>

#include <stdbool.h>
#include <stdalign.h>
#include <stddef.h>

/* ------------------------------------------------------------------------------------------------
 * Value structs: a final class per C struct, one typed property per field in field order
 * (docs/superpowers/specs/2026-11-14-blend2d-design.md, rule 4). The generator writes one field
 * table per struct (src/gen_structs.c); structs with anonymous unions have hand-written tables.
 * --------------------------------------------------------------------------------------------- */

enum {
	BLPHP_F_END = 0,
	BLPHP_F_I8, BLPHP_F_U8, BLPHP_F_I16, BLPHP_F_U16, BLPHP_F_I32, BLPHP_F_U32,
	BLPHP_F_I64, BLPHP_F_U64,  /* U64: the bit pattern, as rule 7 */
	BLPHP_F_SIZE,              /* size_t */
	BLPHP_F_ADDR,              /* a pointer or intptr_t: an address as int */
	BLPHP_F_FLOAT, BLPHP_F_DOUBLE,
	BLPHP_F_BOOL,
	BLPHP_F_CHARS,             /* char[count]: string up to the first NUL, at most count - 1 bytes */
	BLPHP_F_STRUCT,            /* nested struct: object of its class */
	BLPHP_F_ARRAY,             /* T[count] of one of the number kinds above (elem): list of count */
	BLPHP_F_STRUCTS,           /* T[count] of a struct (sub): list of count objects */
};

typedef struct blphp_struct blphp_struct;

typedef struct blphp_field {
	const char *name;
	size_t offset;
	uint8_t type;
	uint8_t elem;              /* ARRAY: the element kind */
	uint32_t count;            /* CHARS, ARRAY, STRUCTS */
	const blphp_struct *sub;   /* STRUCT, STRUCTS */
} blphp_field;

struct blphp_struct {
	const char *name;
	size_t size;
	zend_class_entry **ce;
	const blphp_field *fields;
};

/* Fills `out` (zeroed first) from an object of the struct's class: false with a ValueError thrown
 * when a property does not fit its C field. */
bool blphp_struct_from_object(const blphp_struct *s, zend_object *obj, void *out, uint32_t arg_num);
/* Writes every property of `obj` from `in`. */
void blphp_struct_to_object(const blphp_struct *s, const void *in, zend_object *obj);
/* A new object of the struct's class from `in`. */
void blphp_struct_new(const blphp_struct *s, const void *in, zval *out);
/* An out-parameter (rule 4): assigns a new object from `in` to the reference. */
void blphp_struct_assign_ref(const blphp_struct *s, const void *in, zval *ref);
/* A list of `count` objects from `count` structs at `in` (rule 8). */
void blphp_struct_list(const blphp_struct *s, const void *in, size_t count, zval *out);
/* A list of objects of the struct's class, at least `count` long, copied into emalloc'd memory the
 * caller efree()s (rule 5). *out is NULL when count is 0. */
bool blphp_struct_array(const blphp_struct *s, HashTable *ht, size_t count, uint32_t arg_num, void **out);
/* Constructor of every struct class: each property from the named or positional argument. */
void blphp_struct_construct(const blphp_struct *s, zend_object *obj, zend_execute_data *execute_data);

/* ------------------------------------------------------------------------------------------------
 * Cores (rule 3): a final class per C core, the core embedded in the PHP object.
 * --------------------------------------------------------------------------------------------- */

typedef struct blphp_core_kind {
	const char *name;
	size_t size;
	zend_class_entry **ce;
	BLResult (*destroy)(void *self);                       /* NULL: nothing to destroy */
	BLResult (*init_weak)(void *self, const void *other);  /* clone; NULL: no clone */
	bool object;                                           /* a BLObjectCore: may pass as BLUnknown */
} blphp_core_kind;

#define BLPHP_CORE_MAX 80

typedef struct blphp_core_obj {
	const blphp_core_kind *kind;
	bool initialized;
	zval keep;                   /* borrowed data a core points into, or a held callable */
	zend_fcall_info_cache keep_fcc;
	uint32_t aux[2];             /* BLPixelConverterCore: destination and source bits per pixel */
	alignas(16) unsigned char core[BLPHP_CORE_MAX];
	zend_object std;
} blphp_core_obj;

static inline blphp_core_obj *blphp_core_from(zend_object *obj)
{
	return (blphp_core_obj *) ((char *) obj - offsetof(blphp_core_obj, std));
}

/* The core of an initialised object of the kind's class; NULL with an Error thrown otherwise. */
void *blphp_core(zend_object *obj, uint32_t arg_num);
/* The core an init function writes: destroyed first when initialised (rule 3). Mark it with
 * blphp_core_initialized() after the call. */
void *blphp_core_for_init(zend_object *obj);
void blphp_core_initialized(zend_object *obj);
/* After a destroy function. */
void blphp_core_destroyed(zend_object *obj);
/* `const BLUnknown *` / `BLUnknown *`: any initialised object core. */
void *blphp_unknown(zend_object *obj, uint32_t arg_num);
/* A BLArrayCore Blend2D reads as an array of one object type without checking: an array of objects
 * whose items are all of `type`, else ValueError. */
bool blphp_object_array(const void *array, BLObjectType type, uint32_t arg_num);
/* A BLArrayCore Blend2D writes as items of `type` (BLArray<uint8_t>, BLArray<BLTag>, …) without
 * checking the array's own type. */
bool blphp_array_type(const void *array, BLObjectType type, uint32_t arg_num);
/* A BLArrayCore whose items are exactly `width` bytes: typed append/insert/replace only assert
 * this in Blend2D debug builds. */
bool blphp_array_item_width(void *array, size_t width, uint32_t arg_num);
/* A BLFontCore created from a face (face_type != NONE). bl_font_shape on a default font casts the
 * empty face to OTFaceImpl. */
bool blphp_font_ready(const void *font, uint32_t arg_num);
/* Two arguments that C requires to be different objects. */
bool blphp_distinct(zend_object *a, zend_object *b, uint32_t arg_num);
/* A new initialised object of the kind's class holding a weak copy of `core` (rule 8). */
void blphp_core_new_weak(const blphp_core_kind *kind, const void *core, zval *out);
/* A weak copy of any Blend2D object, in the class its object type names (BLVarCore for values
 * and types without a class of their own). */
void blphp_box_object(const BLObjectCore *object, zval *out);
/* The string a reference holds, separated so that Blend2D's writes reach this string only (not a
 * shared or interned one); NULL with a TypeError when the reference holds no string. */
zend_string *blphp_ref_string(zval *ref, uint32_t arg_num);
/* Releases a hold on a borrowed string that Blend2D never took (its call failed). */
void blphp_external_drop(void *hold);

/* ------------------------------------------------------------------------------------------------
 * Arguments (rules 5-7)
 * --------------------------------------------------------------------------------------------- */

bool blphp_arg_i32(zend_long v, uint32_t arg_num, int32_t *out);
bool blphp_arg_u32(zend_long v, uint32_t arg_num, uint32_t *out);
bool blphp_arg_u16(zend_long v, uint32_t arg_num, uint16_t *out);
bool blphp_arg_u8(zend_long v, uint32_t arg_num, uint8_t *out);
bool blphp_arg_i8(zend_long v, uint32_t arg_num, int8_t *out);
bool blphp_arg_size(zend_long v, uint32_t arg_num, size_t *out);
/* An insert position: Blend2D's bl_array_insert_* and bl_string_insert_* move memory from `index`
 * without checking it against the size, so an index past the end reads and writes outside the buffer. */
bool blphp_insert_index(size_t index, size_t size, uint32_t arg_num);
/* A path handed to the rasteriser must have finite coordinates: Blend2D's edge builder can loop
 * forever, allocating, on a NaN or infinite curve (tools/sweep.php found it; a NaN matrix applied
 * by bl_path_transform gets there too, so the check sits where paths are drawn). CLOSE has no
 * vertex in 0.22.0; every stored vertex is checked. */
bool blphp_path_finite(const BLPathCore *path, uint32_t arg_num);
/* A string holding at least `count * size` bytes (overflow-checked), else ValueError. */
bool blphp_arg_bytes(zend_string *s, uint32_t arg_num, uint64_t count, uint64_t size);
/* A NUL-terminated C string: no NUL byte inside, else ValueError. */
bool blphp_arg_cstr(zend_string *s, uint32_t arg_num);
/* A list of at least `count` ints, each fitting `width` bytes (1, 2, 4, 8; signed or not), copied
 * into emalloc'd memory. *out is NULL when count is 0. */
bool blphp_arg_ints(HashTable *ht, size_t count, uint32_t arg_num, unsigned width, bool is_signed, void **out);
bool blphp_arg_doubles(HashTable *ht, size_t count, uint32_t arg_num, double **out);
bool blphp_arg_floats(HashTable *ht, size_t count, uint32_t arg_num, float **out);

/* ------------------------------------------------------------------------------------------------
 * Borrowed memory released off the PHP thread (rule 11)
 * --------------------------------------------------------------------------------------------- */

/* A string Blend2D points into: kept alive until Blend2D calls blphp_external_destroy. Returns the
 * user_data to pass with blphp_external_destroy. */
void *blphp_external_hold(zend_string *s);
void BL_CDECL blphp_external_destroy(void *impl, void *external_data, void *user_data) BL_NOEXCEPT_C;
/* Drops strings Blend2D released; the PHP thread calls it at every binding call and request end. */
void blphp_external_drain(void);

void blphp_runtime_minit(void);
void blphp_runtime_rshutdown(void);

#endif
