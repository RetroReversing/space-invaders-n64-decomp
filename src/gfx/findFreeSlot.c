#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 slotHighWater;
extern s32 slotRecs;
extern u8 slotInUse[];

/**
 * Scans the slot in-use flags for a free slot; updates the high-water mark.
 */
s32 *findFreeSlot(void) {
    s32 *rec;
    s32 idx;
    s32 flagOff;
    s32 highWater;

    idx = 0;
    rec = &slotRecs;
    flagOff = 0;
loop_1:
    if (*(slotInUse + flagOff) == 0) {
        highWater = slotHighWater;
        if (highWater < idx) {
            highWater = idx;
        }
        slotHighWater = highWater;
        return rec;
    }
    rec += 0x8;
    idx += 1;
    flagOff += 0x20;
    if (idx > 0) {
        return NULL;
    }
    goto loop_1;
}

