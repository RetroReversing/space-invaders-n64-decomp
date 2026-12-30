#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 drawMenuEntries(void);
extern s32 updateScreenFade(void);
extern s8 D_80070445;
extern f32 fadeStep;
extern u16 fadeFrames;

/* Runs one frame of a menu transition: updates the screen fade, draws the menu entries and counts down the transition timer. Returns 1 when the timer has run out, 0 otherwise. */ s32 tickMenuTransition(void) {
    updateScreenFade();
    if ((f64) fadeStep < 0.0) {
        D_80070445 = 1;
    }
    drawMenuEntries();
    fadeFrames--;
    if ((s16) fadeFrames < 0) {
        if ((f64) fadeStep > 0.0) {
            D_80070445 = 0;
        }
        return 1;
    }
    return 0;
}

