#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 slotPoolEnd;
extern s32 slotPoolBase;

/* Returns how many 16-byte slots lie between the slot pool's base and end pointers. */ s32 getSlotPoolCount(void) {
    return (s32) (slotPoolEnd - slotPoolBase) >> 4;
}

