#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern char fleetSlots[];

/* Returns the horizontal step (+0x84) of fleet slot index as a float, or 0 when the index is out of range or the slot is not in use. */ f32 getFleetStepX(s32 index) {
    void *slot;

    if (index < 4) {
        slot = (index * 0xA0) + fleetSlots;
        if (*(u8 *)slot != 0) {
            return (f32) *(s32 *)((s8 *)slot + 0x84);
        }
    }
    return 0.0f;
}

