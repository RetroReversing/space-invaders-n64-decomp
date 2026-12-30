#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
f32 sinAngle(s16);
s32 applyPartOffsets(void *);

typedef struct {
    /* 0x00 */ u8 pad00[0x04];
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 z;
    /* 0x0C */ u8 pad0C[0x10];
    /* 0x1C */ f32 dx;
    /* 0x20 */ f32 dz;
    /* 0x24 */ u8 pad24[0x2C];
    /* 0x50 */ f32 angle;
    /* 0x54 */ f32 baseX;
    /* 0x58 */ f32 baseZ;
} Obj;

/* Per-frame update for an orbiting effect: advances its angle, places it 150 units around its drifting base point, then moves the base by dx/dz and refreshes its parts. */ void updateOrbitEffect(Obj *effect) {
    f32 orbitOffset[3];

    orbitOffset[0] = sinAngle((s16)(s32)(effect->angle + 16384.0f)) * 150.0f;
    orbitOffset[1] = sinAngle((s16)(s32)effect->angle) * 150.0f;
effect->angle += 910.0f;
effect->x = effect->baseX + orbitOffset[0];
effect->z = effect->baseZ + orbitOffset[1];
effect->baseX += effect->dx;
effect->baseZ += effect->dz;
    applyPartOffsets(effect);
}

