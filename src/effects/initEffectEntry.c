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

M2C_UNK setObjRotation(void *, f32 *);               /* extern */
void *spawnEntry();                              /* extern */
M2C_UNK resetObjState(void *);                      /* extern */

/* Spawns the entry object for an effect at +0x104, resets it, sets the +0x98 value to 0.1 and rotates the entry to (0, 0, 16384). */ void initEffectEntry(void *effect) {
    f32 rotation[3];

    M2C_FIELD(effect, M2C_UNK **, 0x104) = spawnEntry();
    M2C_FIELD(effect, s8 *, 0x61) = 1;
    M2C_FIELD(effect, f32 *, 0x98) = 0.1f;
    resetObjState(M2C_FIELD(effect, M2C_UNK **, 0x104));
    rotation[0] = 0.0f;
    rotation[1] = 0.0f;
    rotation[2] = 16384.0f;

    setObjRotation(M2C_FIELD(effect, M2C_UNK **, 0x104), rotation);
}

