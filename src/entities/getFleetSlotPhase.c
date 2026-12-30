#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern char fleetSlots[];

/* Returns the phase of a fleet slot: 0 if its field at 0x78 is set, 1 if the field at 0x70 is set, otherwise 2; returns 0xFF for an unused or out-of-range slot. */ s32 getFleetSlotPhase(s32 slot) {
    void *fleet;

    if ((slot >= 4) || (fleet = (slot * 0xA0) + fleetSlots, (*(u8 *)fleet == 0))) {
        return 0xFF;
    }
    if (*(s32 *)((s8 *)fleet + 0x78) != 0) {
        return 0;
    }
    if (*(s32 *)((s8 *)fleet + 0x70) != 0) {
        return 1;
    }
    return 2;
}

