#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 pakRemoveWatch;
extern s32 pakRemoveArg0;
extern s32 pakRemoveArg1;

/* Disarms the pak-removal watch: clears its flag and the two saved argument words. */ void clearPakRemoveWatch(void) {
    pakRemoveArg0 = 0;
    pakRemoveArg1 = 0;
    pakRemoveWatch = 0;
}

