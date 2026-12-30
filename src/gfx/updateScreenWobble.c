#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void osViSetYScale(f32); /* matched callee */
extern u8 wobbleActive;
extern u8 wobbleStep;
extern u8 wobbleSkipFrame;
extern char wobbleTable[];
extern f64 D_800988A8;
extern f64 D_800988B0;
extern f64 D_800988B8;
extern f64 D_800988C0;

/* Advances a damped screen wobble one step per field: sets the VI vertical scale from wobbleTable, clamped to 0.05-1.0, and ends the wobble after 12 steps. */ void updateScreenWobble(void) {
    f32 yScale;
    f64 yScaleD;
    s32 stepIdx;
    s32 offsetShifted;
    u8 offset;
    u8 nextStep;

    if (wobbleActive != 0) {
        if (wobbleSkipFrame != 0) {
            wobbleSkipFrame = 0;
            return;
        }
        nextStep = wobbleStep + 1;
        stepIdx = wobbleStep & 0xFF;
        wobbleStep = nextStep;
        offset = *(wobbleTable + stepIdx);
        if ((nextStep & 0xFF) == 0xC) {
            wobbleActive = 0;
            wobbleSkipFrame = 0;
            osViSetYScale(1.0f);
            offsetShifted = offset << 0x18;
        } else {
            wobbleSkipFrame = 1;
            offsetShifted = offset << 0x18;
        }
        yScale = (f32) (D_800988B0 - ((f64) (f32) (offsetShifted >> 0x18) / D_800988A8));
        yScaleD = (f64) yScale;
        if (yScaleD < D_800988B8) {
            yScale = 0.05f;
        } else if (D_800988C0 < yScaleD) {
            yScale = 1.0f;
        }
        osViSetYScale(yScale);
    }
}

