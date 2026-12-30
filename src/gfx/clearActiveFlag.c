#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Clears the active bit (bit 0) of a flags byte, marking the object or quad as inactive. */
void clearActiveFlag(u8 *activeFlags) {
    *activeFlags &= 0xFE;
}

