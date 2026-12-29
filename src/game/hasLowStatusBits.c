#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_80070217;

/* Returns 1 if either of the two low bits of the status byte D_80070217 is set, else 0. */ s32 hasLowStatusBits(void) {
    return (D_80070217 & 3) != 0;
}
