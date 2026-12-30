#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Clears bit 1 (0x02) of the flags byte it is given. */ void clearFlagByteBit1(u8 *flags) {
    *flags &= 0xFD;
}

