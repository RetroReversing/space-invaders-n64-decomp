#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 screenHalfWidth;
extern s16 screenHalfHeight;
extern f32 screenAspect;

/* Stores the screen size: half width and half height as s16 globals, and the width/height aspect ratio as a float. */ void setScreenSize(s32 width, s32 height) {
    u32 temp_a0;
    u32 temp_a1;

    temp_a0 = width & 0xFFFF;




screenHalfWidth = ((unsigned int) (width & 0xFFFF)) >> 1;
screenHalfHeight = ((unsigned int) (height & 0xFFFF)) >> 1;
screenAspect = ((float) (width & 0xFFFF)) / ((float) (height & 0xFFFF));
}

