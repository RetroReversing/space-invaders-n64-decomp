#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern char padStates[];

/* Claims the first free slot in padStates (4 slots of 0x34 bytes; an id byte of -1 means free). Stores its index as the id, clears its counters, marks it in use, and returns the slot. Returns NULL if every slot is taken. */
s32 *claimPoolSlot(void) {
    s32 *slot;
    u16 index;
    s32 freeId;
    void *entry;

    index = 0;
    slot = (s32 *) padStates;
    freeId = -1;
    entry = padStates + 9;
loop_1:
    if (*(s8 *)((s8 *)entry - 2) != freeId) {
        index += 1;
        entry = (s8 *)entry + 0x34;
        slot += 0xD;
        if (index >= 4) {
            return NULL;
        }
        goto loop_1;
    }
    *(s8 *)((s8 *)entry - 2) = index;
    *(s16 *)((s8 *)entry + 5) = 0;
    *(s16 *)((s8 *)entry + 7) = 0;
    *(s32 *)((s8 *)entry + 0x23) = 0;
    *(u8 *)entry |= 0x40;
    return slot;
}

