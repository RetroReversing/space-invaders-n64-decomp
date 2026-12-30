#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8008DB38;
extern s32 hiScoreRow;
extern s32 hiScoreCol;
extern s32 D_800BFD58;

/* Resets the hi-score table cursor (row -1, column 0) and points D_800BFD58 at the start of the score table. */ void resetHiScoreState(void) {
    hiScoreRow = -1;
    hiScoreCol = 0;
    D_800BFD58 = D_8008DB38;
}

