#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
} PosOffset;

typedef struct {
    u8 pad0[0x4];
    f32 x;
    f32 y;
    u8 padC[0x4];
    f32 baseX;
    f32 baseY;
    u8 pad18[0xE8];
    s32 timer;
} Obj_8003C358;

void releaseEffect(void *);
void applyPartOffsets(Obj_8003C358 *);
extern PosOffset spiralOffsets[];

/* Advances a spiral effect one frame: the first 60 frames spiral out along spiralOffsets, the next 60 retrace them back, and after 120 frames the effect is released. */ void stepSpiralEffect(Obj_8003C358 *effect) {
    u8 returning;
    s32 step;

    step = effect->timer;
    if (step >= 0x78) {
        releaseEffect(effect);
        return;
    }
    returning = 0;
    if (step >= 0x3C) {
        step -= 0x3C;
        returning = 1;
    }
    if (returning) {
        effect->x = effect->baseX - spiralOffsets[step].x;
        effect->y = effect->baseY + spiralOffsets[0x3B - step].y;
    } else {
        effect->x = effect->baseX + spiralOffsets[step].x;
        effect->y = effect->baseY + spiralOffsets[step].y;
    }
    effect->timer++;
    applyPartOffsets(effect);
}

