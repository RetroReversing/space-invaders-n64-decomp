#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setInterruptsEnabled(s32);                             /* extern */
extern s32 gfxThreadRef;

/* Stores the graphics thread reference in gfxThreadRef with interrupts disabled, so the GFX thread never reads a half-written value. */ void setGfxThreadRef(s32 threadRef) {
    s32 savedInt;

    savedInt = setInterruptsEnabled(1);
    gfxThreadRef = threadRef;
    setInterruptsEnabled(savedInt);
}

