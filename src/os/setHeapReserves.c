#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gHeapReserve0;
extern s32 gHeapReserve1;

/* Stores two heap reserve sizes, taken from the heap config, in gHeapReserve0 and gHeapReserve1. */ void setHeapReserves(s32 reserve0, s32 reserve1) {
    gHeapReserve0 = reserve0;
    gHeapReserve1 = reserve1;
}

