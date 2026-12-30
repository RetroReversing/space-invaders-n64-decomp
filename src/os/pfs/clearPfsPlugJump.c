#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 pfsPlugJumpArmed;
extern s32 pfsPlugJumpCmd;
extern s32 pfsPlugJumpArg;

/* Clears the pending plug-jump command, its argument, and the armed flag. */ void clearPfsPlugJump(void) {
    pfsPlugJumpCmd = 0;
    pfsPlugJumpArg = 0;
    pfsPlugJumpArmed = 0;
}

