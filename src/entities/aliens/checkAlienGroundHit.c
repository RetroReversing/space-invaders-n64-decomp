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

void setObjVec3(void *, f32, f32, f32); /* matched callee */
M2C_UNK clearEntryInUse(s32);                         /* extern */
M2C_UNK explodeAlien(void *);                      /* extern */
void *spawnEffectOfType(M2C_UNK, M2C_UNK);              /* extern */

/* If a falling alien (state 1) has reached the ground line at y = 955, spawns a hit effect there and explodes it. */ void checkAlienGroundHit(void *alien) {
    if ((M2C_FIELD(alien, s32 *, 0x70) == 1) && (M2C_FIELD(alien, f32 *, 0xC) >= 955.0f)) {
        M2C_FIELD(alien, f32 *, 0xC) = 955.0f;
        setObjVec3(spawnEffectOfType(0, 0), M2C_FIELD(alien, f32 *, 8), M2C_FIELD(alien, f32 *, 0xC), M2C_FIELD(alien, f32 *, 0x10));
        M2C_FIELD(alien, s32 *, 0x68) = 0;
        explodeAlien(alien);
        clearEntryInUse(M2C_FIELD(alien, s32 *, 4));
    }
}

