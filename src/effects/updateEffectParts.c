#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void releaseEffect(void *);
void copyObjectPosition(void *, void *);
void setPartRotation(void *, void *);

/* Syncs each live part of an effect to the effect's position and spin angle; releases the effect if a part is dead. */ void updateEffectParts(void *effect) {
    f32 pos[3];
    f32 rot[3];
    f32 angleDeg;
    s32 i;
    void *part;

    for (i = 0; i < M2C_FIELD(effect, s32 *, 0xDC); i++) {
        part = ((void **)((s8 *)effect + 0xF0))[i];
        if ((part != NULL) && (M2C_FIELD(part, u8 *, 0x46) != 0)) {
            pos[0] = M2C_FIELD(effect, f32 *, 4);
            pos[1] = M2C_FIELD(effect, f32 *, 8);
            pos[2] = M2C_FIELD(effect, f32 *, 0xC);
            rot[0] = 0.0f;
            rot[1] = 0.0f;
            do {
                angleDeg = (f32)(s16)(s32)M2C_FIELD(effect, f32 *, 0x50) / 182.044f;
                *(volatile f32 *)&rot[2] = angleDeg;
            } while (0);
            do {
                rot[2] = -angleDeg + 180.0f;
            } while (0);
            copyObjectPosition(part, pos);
            setPartRotation(part, rot);
        } else {
            releaseEffect(effect);
        }
    }
}

