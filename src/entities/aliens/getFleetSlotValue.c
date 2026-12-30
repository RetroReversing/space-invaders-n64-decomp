#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern char fleetSlots[];

/* Returns the s32 at offset 0x88 of fleet slot 0-3 as a float, or 0 if the slot is empty or out of range. */
f32 getFleetSlotValue(s32 slot) {
    void *fleet;

    if (slot < 4) {
        fleet = (slot * 0xA0) + fleetSlots;
        if (*(u8 *)fleet != 0) {
            return (f32) *(s32 *)((s8 *)fleet + 0x88);
        }
    }
    return 0.0f;
}
