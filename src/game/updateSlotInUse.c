#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 slotIdTable[];
extern s8 currentSlotInUse;
extern u8 currentSlotIndex;

/* Sets currentSlotInUse to 1 if the slot at currentSlotIndex has an id in slotIdTable (not 0xFF), otherwise 0. */ void updateSlotInUse(void) {
    currentSlotInUse = 0;
    if (*(slotIdTable + (currentSlotIndex * 0x34)) != 0xFF) {
        currentSlotInUse = 1;
    }
}

