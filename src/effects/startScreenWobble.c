#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 wobbleActive;
extern s8 wobbleStep;
extern s8 wobbleSkipFrame;

/* Turns the screen wobble effect on and resets its step and skip-frame counters; the counterpart of stopScreenWobble. */ void startScreenWobble(void) {
    wobbleActive = 1;
    wobbleStep = 0;
    wobbleSkipFrame = 0;
}
