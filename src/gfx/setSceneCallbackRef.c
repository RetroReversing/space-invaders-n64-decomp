#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setInterruptsEnabled(s32);                             /* extern */
extern s32 sceneCallbackRef;

/* Stores the scene frame-callback reference in sceneCallbackRef with interrupts disabled. */ void setSceneCallbackRef(s32 callbackRef) {
    s32 savedInt;

    savedInt = setInterruptsEnabled(1);
    sceneCallbackRef = callbackRef;
    setInterruptsEnabled(savedInt);
}

