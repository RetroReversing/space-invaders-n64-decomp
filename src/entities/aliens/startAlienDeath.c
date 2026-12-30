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

M2C_UNK removeFleetMember(s32, void *);                 /* extern */
M2C_UNK soundCommand(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

/* Starts an alien's death once: returns 1 if it already started, else leaves its fleet, sets state 9, and plays the death sound. */ s32 startAlienDeath(void *alien) {
    if (M2C_FIELD(alien, s32 *, 0x70) != 0) {
        return 1;
    }
    M2C_FIELD(alien, s32 *, 0x70) = 1;
    removeFleetMember(M2C_FIELD(alien, s32 *, 0x38), alien);
    M2C_FIELD(alien, s32 *, 0x38) = -1;
    M2C_FIELD(alien, s8 *, 0x14) = 9;
    soundCommand(0xBC2, 0, 2, 0, 0);
    return 0;
}

