#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80070418;

/* Returns 1 when the mode flag word D_80070418 is nonzero, else 0. */ s32 isModeFlagSet(void) {
    return D_80070418 != 0;
}
