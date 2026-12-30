#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_80087B68;

/* Returns 1 when the byte flag at D_80087B68 is zero, else 0. The flag's owner is not yet known. */ s32 isFlagClear(void) {
    return D_80087B68 == 0;
}

