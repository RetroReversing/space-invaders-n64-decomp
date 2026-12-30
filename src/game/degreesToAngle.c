#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Wraps degrees into 0..359 and scales to the 16-bit angle range.
 */
s16 degreesToAngle(s32 degrees) {
    return (s16) (((degrees % 360) << 0x10) / 360);
}

