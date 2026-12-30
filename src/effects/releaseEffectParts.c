#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* fitted from the matched look-alike releaseTypedEffectParts (100% similar) by autopilot */
/* fitted from the matched look-alike func_8022860C in Armorines Project S. (100% similar) by autopilot */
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

M2C_UNK releaseSpriteObj(s32);                         /* extern */

/* Releases every sprite object listed in an effect's part array (count at 0xDC, parts from 0xF0). */ void releaseEffectParts(void *effect) {
    int pad[2];
    s32 part;
    s32 partIndex;
    void *partSlot;

    /*__repair_loop_weight*/do {
do {
do {
 partIndex = 0;
 } while (0);
} while (0);
} while (0);
    if (M2C_FIELD(effect, s32 *, 0xDC) > 0) {
        partSlot = effect;
        do {
            part = M2C_FIELD(partSlot, s32 *, 240);
            partSlot += 4;
            releaseSpriteObj(part);
            partIndex += 1;
        } while (partIndex < M2C_FIELD(effect, s32 *, 0xDC));
    }
}

