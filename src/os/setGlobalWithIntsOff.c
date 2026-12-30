#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setInterruptsEnabled(s32);                             /* extern */
extern s32 D_8006DE14;

/* Stores value into the global D_8006DE14 with interrupts disabled, restoring the previous interrupt state afterwards. */ void setGlobalWithIntsOff(s32 value) {
    s32 savedIntState;

    savedIntState = setInterruptsEnabled(1);
    D_8006DE14 = value;
    setInterruptsEnabled(savedIntState);
}

