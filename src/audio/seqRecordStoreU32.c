#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_800270BC in V-RALLY (100% similar) by autopilot */
/* identical to seqRecordStoreU32 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -g3, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Stores the bytes of a 32-bit sequence value into the record at offsets 1 to 4. */ void seqRecordStoreU32(u8 *record, u32 value) {
*(signed char *) ((char *) record + 0x1) = ((unsigned int) value) >> 16;
    M2C_FIELD(record, s8 *, 2) = (s8) (value >> 8);
    M2C_FIELD(record, u8 *, 3) = (u8) value;
    M2C_FIELD(record, s8 *, 4) = (s8) (value >> 0x10);
    M2C_FIELD(record, s8 *, 4) = (s8) (value >> 0x18);
}

