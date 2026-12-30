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

void setObjCallback(void *, s32, s32); /* matched callee */
s32 acquireSpriteObj(s16);                             /* extern */
M2C_UNK queueSpriteRelease(s32);                         /* extern */
void *spawnShrapnel(s32, M2C_UNK);                  /* extern */

/* Gives each sprite slot of the effect an acquired sprite object, queues its sound release, and spawns shrapnel when the effect has a type. */ void setupEffectSprites(void *effect, s32 extraParam) {
    int pad[2];
    s32 shrapnelType;
    s32 spriteObj;
    s32 i;
    void *shrapnel;
    void *spriteSlot;

    i = 0;
    if (M2C_FIELD(effect, s32 *, 0x68) > 0) {
        spriteSlot = effect;
        __repair_rows: {
            i += 1;
            spriteObj = acquireSpriteObj(M2C_FIELD(spriteSlot, s16 *, 0x6E));
            M2C_FIELD(spriteSlot, s32 *, 0x7C) = spriteObj;
            queueSpriteRelease(spriteObj);
            spriteSlot += 4;
        }
if (i < M2C_FIELD(effect, s32 *, 0x68)) goto __repair_rows;
    }
    shrapnelType = M2C_FIELD(effect, s32 *, 0x4C);
    if (shrapnelType != 0) {
        shrapnel = spawnShrapnel(shrapnelType, 0);
        if (extraParam != 0) {
            setObjCallback(shrapnel, extraParam, M2C_FIELD(effect, s32 *, 0x4C));
        }
    }
}

