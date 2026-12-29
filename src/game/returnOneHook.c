#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Hook that always returns 1; it has no direct callers and is only reached through a function table. */ s32 returnOneHook(void) {
    return 1;
}
