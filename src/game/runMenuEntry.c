#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 runMenuScript(s32 *);                           /* extern */

/* Runs a single menu entry as a one-entry script and returns the low byte of the script's result. */ s32 runMenuEntry(s32 entry) {
    s32 script[8];

    script[1] = entry;
    script[0] = 0x14;
    script[2] = 0;
    return runMenuScript(script) & 0xFF;
}

