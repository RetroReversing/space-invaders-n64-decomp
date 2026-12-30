#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 levelFlag;

/* Clears levelFlag; called from resetLevelState when a level ends. */ void clearLevelFlag(void) {
    levelFlag = 0;
}

