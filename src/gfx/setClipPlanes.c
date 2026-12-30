#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 D_8006DD30;
extern s16 D_8009D704;
extern f32 D_8009D710;
extern f32 D_8009D714;
extern f32 D_8009D718;
extern f32 D_8009D71C;
extern f32 D_8009D720;
extern f32 D_8009D724;
extern f32 D_800BFF7C;
extern f32 D_800C2BDC;

/* Stores the near and far clip distances and the projection terms derived from them, plus a 16-bit depth scale that is never zero. */ void setClipPlanes(f32 nearDist, f32 farDist) {
    f32 diffDist;
    f32 depthScale;
    f32 sumDist;
    s32 depthScaleLow;
    s32 depthScaleInt;

    sumDist = farDist + nearDist;
    diffDist = farDist - nearDist;
    D_8009D710 = nearDist;
    D_8009D714 = farDist;
    D_8009D718 = sumDist;
    D_8009D71C = diffDist;
    D_8009D720 = -sumDist / diffDist;
    D_8009D724 = -(2.0f * nearDist * farDist) / diffDist;
    depthScale = 131072.0f / sumDist;
    depthScaleInt = (u32)depthScale;
    depthScaleLow = depthScaleInt & 0xFFFF;
    if (depthScaleLow == 0) {
        depthScaleInt = 1;
    }
    D_8009D704 = (s16) depthScaleInt;
    D_8006DD30 = (s16) depthScaleInt;
    D_8009D710 = nearDist;
    D_800BFF7C = nearDist;
    D_8009D714 = farDist;
    D_800C2BDC = farDist;
}

