#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800B58AC;
extern s32 D_800B58B0;

/* Returns how many 64-byte blocks lie between the two pool pointers at D_800B58AC and D_800B58B0. */ s32 getFreeBlockCount(void) {
    return (s32) (D_800B58AC - D_800B58B0) >> 6;
}

