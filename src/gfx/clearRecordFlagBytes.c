#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_800BE920;

/* Zeroes the first byte of each 88-byte record in the table of 215 records that ends at D_800BE920. */ void clearRecordFlagBytes(void) {
    s32 var_v1;
    s8 *var_v0;

    var_v1 = 0xD6;
    var_v0 = &D_800BE920;
    do {
        *var_v0 = 0;
        var_v1 -= 1;
        var_v0 -= 0x58;
    } while (var_v1 >= 0);
}

