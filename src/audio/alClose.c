#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void clearAlHandle(s32 *); /* matched callee */
extern s32 alGlobals;

/* Clears the audio handle and marks the audio driver globals as closed, if they were open. */ void alClose(s32 *handle) {
    if (alGlobals != 0) {
        clearAlHandle(handle);
        alGlobals = 0;
    }
}

