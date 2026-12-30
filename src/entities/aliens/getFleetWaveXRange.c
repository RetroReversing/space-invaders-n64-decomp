#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x3C];
    s32 m3C;
    s32 m40;
} Item;

extern AlienFleet fleetSlots[];
extern s32 fleetWave;

/* Finds the smallest and largest x (m3C) among the members of the current wave (m40 == fleetWave) across all active fleets. Sets both to 0 when no wave is running. */
void getFleetWaveXRange(s32 *minX, s32 *maxX) {
    s32 i;
    s32 j;
    u8 found;
    Item *item;

    found = 0;
    if (fleetWave >= 0) {
        *minX = 0;
        *maxX = 0;
        for (i = 0; i < 4; i++) {
            AlienFleet *p = &fleetSlots[i];
            if (p->active == 1) {
                for (j = 0; j < p->memberCount; j++) {
                    item = ((Item **)p->members)[j];
                    if ((item != NULL) && (item->m40 == fleetWave)) {
                        if (!found) {
                            *minX = item->m3C;
                            *maxX = item->m3C;
                            found = 1;
                        } else {
                            if (item->m3C < *minX) {
                                *minX = item->m3C;
                            }
                            if (item->m3C > *maxX) {
                                *maxX = item->m3C;
                            }
                        }
                    }
                }
            }
        }
    }
}
