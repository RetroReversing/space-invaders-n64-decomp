#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s8 applyColorCurve(u16, u16, s16);
extern char redLut[];
extern char greenLut[];
extern char blueLut[];

/* Fills the red, green and blue 256-entry lookup tables; each channel's table comes from applyColorCurve with its own power (1 linear, 2 squared, 3 cubed) and gain. */ void buildColorLuts(u16 redPower, s16 redGain, u16 greenPower, s16 greenGain, u16 bluePower, s16 blueGain) {
    u16 v;

    for (v = 0; v < 0x100; v++) {
        redLut[v] = applyColorCurve(v, redPower, redGain);
        greenLut[v] = applyColorCurve(v, greenPower, greenGain);
        blueLut[v] = applyColorCurve(v, bluePower, blueGain);
    }
}

