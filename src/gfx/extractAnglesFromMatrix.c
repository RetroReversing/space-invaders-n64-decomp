#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

s16 atan2Angle(f32, f32);                        /* extern */
f32 f32Sqrt(f32);                             /* extern */

/* Writes the three s16 Euler angles of a 3x3 rotation matrix into angles, handling the gimbal-lock case where the X/Y length is near zero. */ void extractAnglesFromMatrix(void *angles, void *matrix) {
    f32 lenSq;
    f32 m1;
    f32 m0;
    f32 lenXY;

    m0 = M2C_FIELD(matrix, f32 *, 0);
    m1 = M2C_FIELD(matrix, f32 *, 4);
    lenSq = (m0 * m0) + (m1 * m1);
    lenXY = sqrtf(lenSq);
    if (lenXY != lenXY) {

    }
    if (lenXY > 0.001f) {
        M2C_FIELD(angles, s16 *, 0) = atan2Angle(M2C_FIELD(matrix, f32 *, 0x14), M2C_FIELD(matrix, f32 *, 0x20));
        M2C_FIELD(angles, s16 *, 2) = atan2Angle(-M2C_FIELD(matrix, f32 *, 8), lenXY);
        M2C_FIELD(angles, s16 *, 4) = atan2Angle(M2C_FIELD(matrix, f32 *, 4), M2C_FIELD(matrix, f32 *, 0));
    }
 else {
        M2C_FIELD(angles, s16 *, 0) = atan2Angle(-M2C_FIELD(matrix, f32 *, 0x1C), M2C_FIELD(matrix, f32 *, 0x10));
        M2C_FIELD(angles, s16 *, 2) = atan2Angle(-M2C_FIELD(matrix, f32 *, 8), lenXY);
        M2C_FIELD(angles, s16 *, 4) = 0;
    }
    atan2Angle(-M2C_FIELD(matrix, f32 *, 8), M2C_FIELD(matrix, f32 *, 0));
}

