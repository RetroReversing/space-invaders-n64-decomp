#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Callback that always returns 1 (true); called only through a function pointer. */ s32 returnOneCallback(void) {
    return 1;
}
