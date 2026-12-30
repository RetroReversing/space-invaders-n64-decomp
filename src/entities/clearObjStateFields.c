#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Clears the object's state block (reached through the pointer at offset 0x3C) and its timer and flag fields. */ void clearObjStateFields(void *obj) {
    s32 i;
    void *state;

    state = M2C_FIELD(obj, M2C_UNK **, 0x3C);
    i = 0;
    M2C_FIELD(state, s32 *, 0x20) = 0;
    M2C_FIELD(state, s32 *, 0x24) = 0;
    M2C_FIELD(state, s32 *, 0x28) = 0;
    M2C_FIELD(state, s16 *, 0xDA) = 0;
    M2C_FIELD(state, s32 *, 0x5C) = 0;
    do {
        i += 1;
        M2C_FIELD(state, s16 *, 0x60) = 0;
        M2C_FIELD(state, s16 *, 0x62) = 0;
        M2C_FIELD(state, s16 *, 0x64) = 0;
    } while (i < 0x14);
}

