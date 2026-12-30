#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 wobbleActive;
extern s8 wobbleStep;
extern s8 wobbleSkipFrame;

/* Turns the screen wobble effect on and resets its step and skip-frame counters; the counterpart of stopScreenWobble. */ void startScreenWobble(void) {
    wobbleActive = 1;
    wobbleStep = 0;
    wobbleSkipFrame = 0;
}

