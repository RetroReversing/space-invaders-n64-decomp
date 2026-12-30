#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 cachedRdpRenderMode;
extern s8 cachedRdpCombineMode;

/* Forgets the cached RDP render and combine modes (-1 = unknown) so the next emitRdpModes call re-emits both. */ void resetRdpModes(void) {
    cachedRdpRenderMode = -1;
    cachedRdpCombineMode = -1;
}

