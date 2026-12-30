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

/* Transforms the point inPoint by the 4x4 matrix and writes the result to outPoint (the translation row is added after the rotation/scale terms). */ void transformPointByMatrix(void *matrix, void *inPoint, void *outPoint) {
    f32 z;
    f32 y;
    f32 x;

    x = M2C_FIELD(inPoint, f32 *, 0);
    y = M2C_FIELD(inPoint, f32 *, 4);
    z = M2C_FIELD(inPoint, f32 *, 8);
    M2C_FIELD(outPoint, f32 *, 0) = (f32) ((M2C_FIELD(matrix, f32 *, 0) * x) + (M2C_FIELD(matrix, f32 *, 0xC) * y) + (M2C_FIELD(matrix, f32 *, 0x18) * z) + M2C_FIELD(matrix, f32 *, 0x24));
    M2C_FIELD(outPoint, f32 *, 4) = (f32) ((M2C_FIELD(matrix, f32 *, 4) * x) + (M2C_FIELD(matrix, f32 *, 0x10) * y) + (M2C_FIELD(matrix, f32 *, 0x1C) * z) + M2C_FIELD(matrix, f32 *, 0x28));
    M2C_FIELD(outPoint, f32 *, 8) = (f32) ((M2C_FIELD(matrix, f32 *, 8) * x) + (M2C_FIELD(matrix, f32 *, 0x14) * y) + (M2C_FIELD(matrix, f32 *, 0x20) * z) + M2C_FIELD(matrix, f32 *, 0x2C));
}

