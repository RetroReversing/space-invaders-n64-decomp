#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Hit check for collision mask bit 0x200; this game has no test for it, so it never reports a hit. */ s32 noMask200HitCheck(void) {
    return 0;
}
