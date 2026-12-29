#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void osViSetYScale(f32); /* matched callee */
extern s8 wobbleActive;

/* Stops the screen wobble and restores the normal vertical scale. */ void stopScreenWobble(void) {
    wobbleActive = 0;
    osViSetYScale(1.0f);
}
