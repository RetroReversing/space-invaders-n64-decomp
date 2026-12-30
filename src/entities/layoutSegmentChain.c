#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x10];
    f32 unk10;
} SubObj;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    SubObj *ptrs[5];
    u8 pad14[0x64];
    s16 angles[5];
    u8 pad82[0x16];
    Vec3f vecs[5];
} ArgObj;

f32 sinAngle(s32);

/* Lays out a five-segment chain: each segment bends 90 degrees from the last and sits 20 units out on a circle, with its length capped at 450. */ void layoutSegmentChain(ArgObj *chain) {
    SubObj *ptrs[5];
    s32 i;
    s32 angle;

    ptrs[0] = chain->ptrs[0];
    ptrs[1] = chain->ptrs[1];
    ptrs[2] = chain->ptrs[2];
    ptrs[3] = chain->ptrs[3];
    ptrs[4] = chain->ptrs[4];

    angle = 0;
    for (i = 1; i < 5; i++) {
        angle += 0x4000;
        chain->angles[i] = angle;
        chain->vecs[i].x = sinAngle((s16)(angle + 0x4000)) * 20.0f;
        chain->vecs[i].y = sinAngle(chain->angles[i]) * 20.0f;
        if (ptrs[i]->unk10 > 450.0f) {
            ptrs[i]->unk10 = 450.0f;
        }
    }
}

