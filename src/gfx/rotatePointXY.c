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

/* Rotates the point's x and y by angle (a 16-bit angle, 0x4000 = a quarter turn) in place. */ void rotatePointXY(void *point, s16 angle) {
    f32 x;
    f32 y;
    f32 cosAngle;
    f32 sinValue;

    x = M2C_FIELD(point, f32 *, 4);
    y = M2C_FIELD(point, f32 *, 8);
    cosAngle = sinAngle((s16) (angle + 0x4000));
    sinValue = sinAngle(angle);
    M2C_FIELD(point, f32 *, 4) = (f32) ((x * cosAngle) - (y * sinValue));
    M2C_FIELD(point, f32 *, 8) = (f32) ((x * sinValue) + (y * cosAngle));
}

