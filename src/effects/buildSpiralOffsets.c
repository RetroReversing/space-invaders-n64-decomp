#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
f32 sinAngle(s16);

typedef struct {
    f32 f0;
    f32 f4;
} Struct800E3B70;

extern Struct800E3B70 spiralOffsets[];

/* Fills the 60-entry spiral offset table: x follows a sine of the angle scaled by the radius, y falls by a fixed step each entry. */ void buildSpiralOffsets(void) {
    s32 idx;
    f32 angle = 0.0f;
    f32 angleStep = 546.11664f;
    f32 y = 0.0f;
    f32 yStep = 26.666666f;
    f32 radius = 800.0f;

    for (idx = 0; idx < 60; idx++) {
        spiralOffsets[idx].f0 = sinAngle((s16)angle) * radius;
        spiralOffsets[idx].f4 = y;
        angle += angleStep;
        y -= yStep;
    }
}

