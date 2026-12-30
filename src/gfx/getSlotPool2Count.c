#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 slotPool2End;
extern s32 slotPool2Base;

/* Returns how many 16-byte slots lie between the second slot pool's base and end pointers. */ s32 getSlotPool2Count(void) {
    return (s32) (slotPool2End - slotPool2Base) >> 4;
}

