#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setInterruptsEnabled(s32);                             /* extern */
extern s16 pfsDisabled;

/* Sets pfsDisabled to 1 with interrupts off, restoring the previous interrupt state afterwards. */ void disablePfsAtomic(void) {
    s32 prevIntState;

    prevIntState = setInterruptsEnabled(1);
    pfsDisabled = 1;
    setInterruptsEnabled(prevIntState);
}

