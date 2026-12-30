#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 smokeTrailSlots[];

/* Returns the first smoke trail slot whose active byte is clear (10 slots of 0xC bytes), or NULL when all are in use. */ u8 *allocSmokeTrailSlot(void) {
    s32 index;
    u8 *slot;
    s32 flagOffset;

    index = 0;
    slot = smokeTrailSlots;
    flagOffset = 0;
loop_1:
    if (*(smokeTrailSlots + flagOffset) != 0) {
        slot += 0xC;
        index += 1;
        flagOffset += 0xC;
        if (index >= 0xA) {
            return NULL;
        }
        goto loop_1;
    }
    return slot;
}

