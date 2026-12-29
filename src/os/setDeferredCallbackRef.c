#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setInterruptsEnabled(s32);                             /* extern */
extern s32 deferredCallbackRef;

/* Stores a callback reference in deferredCallbackRef with interrupts disabled. Purpose of the global is a guess; no direct callers found. */ void setDeferredCallbackRef(s32 callbackRef) {
    s32 savedIntr;

    savedIntr = setInterruptsEnabled(1);
    deferredCallbackRef = callbackRef;
    setInterruptsEnabled(savedIntr);
}
