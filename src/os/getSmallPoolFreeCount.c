#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 smallPoolEnd;
extern s32 smallPoolNext;

/* Returns how many 12-byte entries are left between smallPoolNext and smallPoolEnd (the divide by 3 and then 4 is a multiply trick). */ s32 getSmallPoolFreeCount(void) {
    return (s32) -((smallPoolEnd - smallPoolNext) * 0x55555555) >> 2;
}
