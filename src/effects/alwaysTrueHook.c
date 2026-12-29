#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Callback slot that does nothing and always reports success (returns 1); called only through a table. */ s32 alwaysTrueHook(void) {
    return 1;
}
