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

void setObjPosition(void *, void *); /* matched callee */
extern f64 D_80098B60;

/* Drifts an object upward: adds 3x its drift speed (a signed value at +0xA8, read as unsigned when negative) to its Y at +0xC, caps Y at 955, and pushes the new position to its transform. */ void updateObjDrift(void *obj) {
    f32 newY;
    f64 speed;
    s32 rawSpeed;

    rawSpeed = M2C_FIELD(obj, s32 *, 0xA8);
    speed = (f64) rawSpeed;
    if (rawSpeed < 0) {
        speed += D_80098B60;
    }
    newY = M2C_FIELD(obj, f32 *, 0xC) + ((f32) speed * 3.0f);
    M2C_FIELD(obj, f32 *, 0xC) = newY;
    if (newY >= 955.0f) {
        M2C_FIELD(obj, f32 *, 0xC) = 955.0f;
    }
    setObjPosition(M2C_FIELD(obj, M2C_UNK **, 4), obj + 8);
}

