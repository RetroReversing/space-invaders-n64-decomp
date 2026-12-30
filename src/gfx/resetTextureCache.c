#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 lastTexAddr;
extern s16 lastTexIndex;
extern s16 lastPalette;
extern s16 lastTlutMode;

/* Clears the cached texture state (address, index, palette, TLUT mode) so the next texture load is not skipped. */ void resetTextureCache(void) {
    lastTexIndex = -1;
    lastPalette = -1;
    lastTexAddr = 0;
    lastTlutMode = 0;
}

