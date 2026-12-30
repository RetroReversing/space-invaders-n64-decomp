#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_802CB35C_code_802C882C in NFL BLITZ (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000551C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B3C68_code_800AD420 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
extern s32 handleSlot0;
extern s32 handleSlot1;

void clearSlotInUse(s32);

/* Releases the two cached handle slots: clears each in-use flag if the slot is set, then zeroes the slot. */ void releaseHandleSlots(void) {
    s32 *slot = &handleSlot0;
    if (*slot != 0) {
        clearSlotInUse(*slot);
        *slot = 0;
    }
    if (handleSlot1 != 0) {
        clearSlotInUse(handleSlot1);
        handleSlot1 = 0;
    }
}

