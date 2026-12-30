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

f32 sinAngle(s16);                             /* extern */

/* Rotates a vector's x and z components around the Y axis by angle (sinAngle units); y is unchanged. */ void rotateVecY(void *vec, s16 angle) {
    f32 x;
    f32 z;
    f32 cosine;
    f32 sine;

    x = M2C_FIELD(vec, f32 *, 0);
    z = M2C_FIELD(vec, f32 *, 8);
    cosine = sinAngle((s16) (angle + 0x4000));
    sine = sinAngle(angle);
    M2C_FIELD(vec, f32 *, 0) = (f32) ((x * cosine) - (z * sine));
    M2C_FIELD(vec, f32 *, 8) = (f32) ((x * sine) + (z * cosine));
}

