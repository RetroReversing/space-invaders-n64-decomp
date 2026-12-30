#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 fleetSlots[];
extern u8 fleetSlotTypes[];

/* Returns the type byte of fleet slot 0-3 (slots are 0xA0 bytes apart), or -1 if the slot is empty or out of range. */
s32 getFleetSlotType(s32 slot) {
    s32 offset;

    if (slot < 4) {
        offset = slot * 0xA0;
        if (*(fleetSlots + offset) != 0) {
            return *(fleetSlotTypes + offset);
        }
        return -1;
    }
    return -1;
}
