#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 drawRecordPoolEnd;
extern s32 drawRecordNext;

/* Returns how many draw records are left between drawRecordNext and drawRecordPoolEnd. */ s32 countFreeDrawRecords(void) {
    return (s32) -((drawRecordPoolEnd - drawRecordNext) * 0xC30C30C3) >> 2;
}

