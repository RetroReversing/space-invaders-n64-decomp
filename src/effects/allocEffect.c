#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 timedEntryTable;

/* Returns the first free slot in timedEntryTable (80 slots of 0x98 bytes; a slot is free when its first byte is 0), or NULL if all are in use. */ u8 *allocEffect(void) {
    s32 i;
    u8 *slot;

    i = 0;
    slot = &timedEntryTable;
loop_1:
    if (*slot != 0) {
        i += 1;
        slot += 0x98;
        if (i >= 0x50) {
            return NULL;
        }
        goto loop_1;
    }
    return slot;
}

