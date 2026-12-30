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

M2C_UNK updateAlienFormation();                            /* extern */

/* Slides the alien fleet in from 2000 units to the side on its first call, then moves it by 33.3 units per frame until it reaches its start position and marks the entry as done. */ void slideFleetIn(void *fleet) {
    f32 posX;

    if (M2C_FIELD(fleet, f32 *, 0x58) == 0.0f) {
        M2C_FIELD(fleet, f32 *, 0x5C) = (f32) M2C_FIELD(fleet, f32 *, 0xC);
        M2C_FIELD(fleet, f32 *, 0x60) = 33.333332f;
        M2C_FIELD(fleet, f32 *, 0x58) = 1.0f;
        M2C_FIELD(fleet, f32 *, 0xC) = (f32) (M2C_FIELD(fleet, f32 *, 0xC) - 2000.0f);
    }
    posX = M2C_FIELD(fleet, f32 *, 0xC);
    if (M2C_FIELD(fleet, f32 *, 0x5C) <= posX) {
        M2C_FIELD(fleet, s8 *, 0x2C) = 1;
    } else {
        M2C_FIELD(fleet, f32 *, 0xC) = (f32) (posX + M2C_FIELD(fleet, f32 *, 0x60));
    }
    updateAlienFormation();
}

