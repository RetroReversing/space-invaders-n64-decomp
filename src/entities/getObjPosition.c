#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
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

/* Copies an object's position (x, y, z at +0xC, +0x10, +0x14) into the vec3 pos. */
void getObjPosition(void *obj, s32 arg1, s32 arg2, void *pos) {
    M2C_FIELD(pos, f32 *, 0) = (f32) M2C_FIELD(obj, f32 *, 0xC);
    M2C_FIELD(pos, f32 *, 4) = (f32) M2C_FIELD(obj, f32 *, 0x10);
    M2C_FIELD(pos, f32 *, 8) = (f32) M2C_FIELD(obj, f32 *, 0x14);
}
