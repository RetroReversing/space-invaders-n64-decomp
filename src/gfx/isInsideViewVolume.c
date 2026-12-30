#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern f32 D_800BFF7C;
extern f32 D_800C2BDC;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

/* Returns 1 if a sphere at center with the given radius overlaps the view volume (tested against the box bounds on x, y and z), otherwise 0. */ s32 isInsideViewVolume(Vec3 *center, f32 radius) {
    f32 z = center->z;
    f32 zMinusRadius = z - radius;
    f32 y = center->y;
    f32 x = center->x;
    f32 negZ = -z;
    if (z + radius < D_800BFF7C) { return 0; }
    if (zMinusRadius > D_800C2BDC) { return 0; }
    if (x - radius > z) { return 0; }
    if (x + radius < negZ) { return 0; }
    if (y - radius > z) { return 0; }
    if (y + radius < negZ) { return 0; }
    return 1;
}

