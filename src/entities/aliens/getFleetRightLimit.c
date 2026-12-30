#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern char fleetSlots[];

/* Returns the right movement limit of an active alien fleet slot (0 if the index is out of range or the slot is inactive). */ f32 getFleetRightLimit(s32 fleetIndex) {
    f32 var_fv0;
    void *fleet;

    if (fleetIndex < 4) {
        fleet = (fleetIndex * 0xA0) + fleetSlots;
        if (*(u8 *)((s8 *)fleet + 0) != 0) {
            return (f32)*(s32 *)((s8 *)fleet + 0x90);
        }
    }
    return 0.0f;
}

