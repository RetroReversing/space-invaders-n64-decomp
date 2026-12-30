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

void copyObjectPosition(void *, void *); /* matched callee */
void *acquireSpriteObj(s16);                           /* extern */
M2C_UNK queueSpriteRelease(void *);                      /* extern */
extern M2C_UNK D_8006E538;

/**
 * Effect part spawner
 */
void spawnEffectParts(void *effect) {
    int pad[2];
    s32 i;
    void *partObj;
    void *part;
    void *partSlot;

    i = 0;
    if (M2C_FIELD(effect, s32 *, 0xDC) > 0) {
        partSlot = effect;
        __repair_rows: {
            i += 1;
            part = acquireSpriteObj(M2C_FIELD(partSlot, s16 *, 0xE2));
            M2C_FIELD(partSlot, M2C_UNK **, 0xF0) = part;
            copyObjectPosition(part, &D_8006E538);
            partObj = M2C_FIELD(partSlot, M2C_UNK **, 0xF0);
            partSlot += 4;
            queueSpriteRelease(partObj);
        }
if (i < M2C_FIELD(effect, s32 *, 0xDC)) goto __repair_rows;
    }
}

