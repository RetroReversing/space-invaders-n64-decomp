#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 parseDecimalString();                                /* extern */

/* Reads the next value from the parser and converts it from 16.16 fixed point to float. */ f32 readFixed16(void) {
    return (f32) parseDecimalString() / 65536.0f;
}

