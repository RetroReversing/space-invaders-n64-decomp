#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Table-dispatched handler that returns 0; reached only through a pointer or table. */ s32 returnZeroTableHandler(void) {
    return 0;
}
