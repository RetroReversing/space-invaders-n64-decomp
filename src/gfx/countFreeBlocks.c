#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 blockPoolEnd;
extern s32 blockPoolCur;

/* Returns how many 16-byte blocks are left between blockPoolCur and blockPoolEnd. */ s32 countFreeBlocks(void) {
    return (s32) (blockPoolEnd - blockPoolCur) >> 4;
}

