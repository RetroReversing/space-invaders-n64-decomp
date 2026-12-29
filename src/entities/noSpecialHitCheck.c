#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Hit check for hitMask bit 0x80 in findObjectHit; this kind has no test, so it always reports no hit. */ s32 noSpecialHitCheck(void) {
    return 0;
}
