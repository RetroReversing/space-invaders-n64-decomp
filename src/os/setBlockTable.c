#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_8009F658;
extern s8 blockTableCount;
extern s32 *blockTable;
extern s8 D_800B9C52;
extern s32 framebufferAddr;

/* Stores the heap block table and its entry count, makes the first block the framebuffer address, and clears two flags. */ void setBlockTable(s32 *table, s8 count) {
    blockTable = table;
    blockTableCount = count;
    D_8009F658 = 0;
    D_800B9C52 = 0;
    framebufferAddr = *table;
}

