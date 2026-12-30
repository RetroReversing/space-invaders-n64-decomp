#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 advanceRandomSeed(s32);
s32 randomU32(void);
extern s32 *gRandPtrA;
extern s32 *gRandPtrB;
extern s32 *gRandBuf;

/* Seeds the 31-word random buffer gRandBuf from seed, points the two lagged indices into it, and discards the first 310 outputs. */ void seedRandomBuffer(s32 seed) {
    u32 step;

    gRandBuf[0] = seed;
    for (step = 1; step < 31; step++) {
        gRandBuf[step] = advanceRandomSeed(gRandBuf[step - 1]);
    }
    gRandPtrA = &gRandBuf[3];
    gRandPtrB = &gRandBuf[0];
    for (step = 310; step != 0; step--) {
        randomU32();
    }
}

