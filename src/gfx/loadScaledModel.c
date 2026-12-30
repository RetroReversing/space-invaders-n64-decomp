#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void buildModelDisplayList(s32, u16, u16 *);

/* Converts the float scale to 16-bit factors and builds the model's display list for the given asset. */ void loadScaledModel(s32 assetId, u16 flags, f32 *scale) {
    u16 scale16[3];

    scale16[0] = (u16)(u32)scale[0];
    scale16[1] = (u16)(u32)scale[1];
    scale16[2] = (u16)(u32)scale[2];
    buildModelDisplayList(assetId, flags, scale16);
}

