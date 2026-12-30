#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern unsigned short warningBlinkTimer;
s32 drawMarkupText();
extern s32 warningBoxId;
extern s32 mothershipBoxId;
extern char D_80070494[];

/* Advances the warning blink timer while the warning box is up. For the first 12 of every 16 steps, draws the warning box and the mothership box. */
void updateWarningBlink(void) {
    if (warningBoxId != 0) {
        if ((u32) (warningBlinkTimer & 0xF) < 0xCU) {
            drawMarkupText(warningBoxId);
            drawMarkupText(mothershipBoxId);
        }
        warningBlinkTimer = (u16) (warningBlinkTimer + 1);
    }
}

