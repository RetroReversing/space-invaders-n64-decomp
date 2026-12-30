#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern f32 overlapAXMin;
extern f32 overlapAYMin;
extern f32 overlapAXMax;
extern f32 overlapAYMax;
extern f32 overlapBXMin;
extern f32 overlapBYMin;
extern f32 overlapBXMax;
extern f32 overlapBYMax;

/* Tests whether two axis-aligned rects (centre + half-size) overlap; stores each rect's edges in the overlap* globals and returns 1 if they overlap, 0 otherwise. */ s32 rectOverlaps(f32 *posA, f32 halfWidthA, f32 halfHeightA, f32 *posB, f32 halfWidthB, f32 halfHeightB) {
    f32 x1_min = posA[0] - halfWidthA;
    f32 y1_min = posA[1] - halfHeightA;
    f32 y1_max;
    f32 x1_max;
    f32 y2_min;
    f32 x2_min;
    f32 y2_max;
    f32 x2_max;
    overlapAXMin = x1_min;
    y1_max = posA[1] + halfHeightA;
    overlapAYMin = y1_min;
    x1_max = posA[0] + halfWidthA;
    y2_min = posB[1] - halfHeightB;
    overlapAYMax = y1_max;
    overlapAXMax = x1_max;
    x2_min = posB[0] - halfWidthB;
    overlapBYMin = y2_min;
    y2_max = posB[1] + halfHeightB;
    overlapBXMin = x2_min;
    x2_max = posB[0] + halfWidthB;
    overlapBYMax = y2_max;
    overlapBXMax = x2_max;

    if (!(!(x2_max < x1_min) && !(x1_max < x2_min) && !(y2_max < y1_min) && !(y1_max < y2_min))) {
    return 0;
} else {
        return 1;
    }}

