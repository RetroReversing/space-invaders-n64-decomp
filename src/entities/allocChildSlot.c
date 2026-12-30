#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 childSlotPeak;
extern s32 childSlotData;
extern u8 childSlotInUse[];

/* Returns the first unused child object slot (91 in all), or NULL if the pool is full; also raises childSlotPeak to the highest index reached. */ s32 *allocChildSlot(void) {
    s32 *slot;
    s32 index;
    s32 flagOffset;
    s32 peak;

    index = 0;
    slot = &childSlotData;
    flagOffset = 0;
loop_1:
    if (*(childSlotInUse + flagOffset) == 0) {
        peak = childSlotPeak;
        if (peak < index) {
            peak = index;
        }
        childSlotPeak = peak;
        return slot;
    }
    slot += 0x8;
    index += 1;
    flagOffset += 0x20;
    if (index >= 0x5B) {
        return NULL;
    }
    goto loop_1;
}

