#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Swaps the two float values that a and b point to. */ void swapFloats(f32 *a, f32 *b) {
    f32 tmp;

    tmp = *a;
    *a = *b;
    *b = tmp;
}

