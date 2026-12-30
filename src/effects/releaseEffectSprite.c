#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* adapted from similar verified C in storeCameraYaw in Gex 3 Deep Cover Gec (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK releaseSpriteSlot(s32);                         /* extern */
M2C_UNK clearObjBit0(s32);                         /* extern */

/* Clears the flag bit on the effect's sprite object, then releases its sprite slot. */ void releaseEffectSprite(void *effect) {
    clearObjBit0(M2C_FIELD(effect, s32 *, 80));
    releaseSpriteSlot(M2C_FIELD(effect, s32 *, 80));
}

