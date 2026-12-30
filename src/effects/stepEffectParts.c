#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void releaseEffect(void *);
void copyObjectPosition(void *, void *);

/* Moves the effect by its velocity, then copies its position into each live part; releases the effect if any part slot is empty or inactive. */ void stepEffectParts(void *effect) {
    s32 partIndex;
    void *part;

    M2C_FIELD(effect, f32 *, 4) += M2C_FIELD(effect, f32 *, 0x1C);
    M2C_FIELD(effect, f32 *, 8) += M2C_FIELD(effect, f32 *, 0x20);
    for (partIndex = 0; partIndex < M2C_FIELD(effect, s32 *, 0xDC); partIndex++) {
        part = ((void **)((s8 *)effect + 0xF0))[partIndex];
        if ((part != NULL) && (M2C_FIELD(part, u8 *, 0x46) != 0)) {
            copyObjectPosition(part, (s8 *)effect + 4);
        } else {
            releaseEffect(effect);
        }
    }
}

