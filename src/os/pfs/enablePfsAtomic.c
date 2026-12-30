#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setInterruptsEnabled(s32);                             /* extern */
extern s16 pfsDisabled;

/* Clears pfsDisabled with interrupts masked, then restores the previous interrupt state. */ void enablePfsAtomic(void) {
    s32 savedInterrupts;

    savedInterrupts = setInterruptsEnabled(1);
    pfsDisabled = 0;
    setInterruptsEnabled(savedInterrupts);
}

