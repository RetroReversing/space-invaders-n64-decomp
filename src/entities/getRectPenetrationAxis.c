#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern f32 D_800B04C0;
extern f32 D_800B04C4;
extern f32 D_800B04C8;
extern f32 D_800B04CC;
extern f32 D_800B04D0;
extern f32 D_800B04D4;
extern f32 D_800B04D8;
extern f32 D_800B04DC;
extern f32 D_800B04E0;
extern f32 D_800B04E4;
extern f32 D_800B04E8;
extern f32 D_800B04EC;

/* Measures how far two axis-aligned boxes overlap, writes the smallest push-out distance to penetrationOut, and returns which side (1-4) it is on. */ s32 getRectPenetrationAxis(f32 *centerA, f32 halfWidthA, f32 halfHeightA, f32 *centerB, f32 halfWidthB, f32 halfHeightB, f32 *penetrationOut) {
    D_800B04C0 = centerA[0] - halfWidthA;
    D_800B04C4 = centerA[1] - halfHeightA;
    D_800B04C8 = centerA[0] + halfWidthA + halfWidthA;
    D_800B04CC = centerA[1] + halfHeightA + halfHeightA;
    D_800B04D0 = centerB[0] - halfWidthB;
    D_800B04D4 = centerB[1] - halfHeightB;
    D_800B04D8 = centerB[0] + halfWidthB + halfWidthB;
    D_800B04DC = centerB[1] + halfHeightB + halfHeightB;
    D_800B04E0 = D_800B04D0 - D_800B04C0;
    D_800B04E4 = D_800B04D8 - D_800B04C8;
    D_800B04E8 = D_800B04D4 - D_800B04C4;
    D_800B04EC = D_800B04DC - D_800B04CC;
    if (D_800B04E4 < D_800B04E8 || D_800B04E0 < D_800B04E8 || D_800B04EC < D_800B04E8) {
        *penetrationOut = D_800B04E8;
        return 1;
    }
    if (D_800B04E4 < D_800B04EC || D_800B04E0 < D_800B04EC || D_800B04E8 < D_800B04EC) {
        *penetrationOut = D_800B04EC;
        return 2;
    }
    if (D_800B04E4 < D_800B04E0 || D_800B04E8 < D_800B04E0 || D_800B04EC < D_800B04E0) {
        *penetrationOut = D_800B04E0;
        return 3;
    }
    *penetrationOut = D_800B04E4;
    return 4;
}

