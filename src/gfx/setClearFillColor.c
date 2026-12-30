#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 clearFillColor;

/* Sets the clear/fill colour from a 16-bit pixel value, duplicated into both halves of the word. */ void setClearFillColor(s32 color) {
    s32 color16;

    color16 = color & 0xFFFF;
    clearFillColor = (color16 << 0x10) | color16;
}

