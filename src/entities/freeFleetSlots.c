#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 freeGameMemory(s32);
extern AlienFleet fleetSlots[];

/* Frees every active alien fleet slot: clears its active flag and member count, then releases its members array. */
void freeFleetSlots(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (fleetSlots[i].active == 1) {
            fleetSlots[i].active = 0;
            fleetSlots[i].memberCount = 0;
            freeGameMemory((s32)fleetSlots[i].members);
        }
    }
}

