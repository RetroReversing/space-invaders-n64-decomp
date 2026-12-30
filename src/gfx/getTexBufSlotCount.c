#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800D702C;
extern s32 texBufHeap;

/* Returns how many 4-byte entries lie between texBufHeap and D_800D702C. */ s32 getTexBufSlotCount(void) {
    return (s32) (D_800D702C - texBufHeap) >> 2;
}

