#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 effectSlotActive[];

/* Returns the first inactive slot among the 15 effect slots, or -1 if all are in use. */ s32 allocEffectSlot(void) {
    s32 slot;

    slot = 0;
loop_1:
    if (*(effectSlotActive + slot) != 0) {
        slot += 1;
        if (slot >= 0xF) {
            return -1;
        }
        goto loop_1;
    }
    return slot;
}

