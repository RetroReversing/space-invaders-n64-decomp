#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void enableObj(void *); /* matched callee */

typedef struct {
    u8 m0;
    char pad1[0x1F];
    s32 m20;
    char pad24[0x4];
    s32 m28;
    char pad2C[0x74];
} Entry;

typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0xC];
    s8 m14;
    char pad15[0x1];
    s8 m16;
    s8 m17;
    char pad18[0x28];
    s32 m40;
} Item;

extern Entry fleetSlots[];
extern s32 fleetWave;
extern s8 fleetWaveActive;

/* Activates every member of the current fleet wave in each active fleet slot, then steps fleetWave down to the next wave. */ void activateFleetWave(void) {
    s32 i;
    s32 memberIndex;
    Item *member;

    if (fleetWave >= 0) {
        fleetWaveActive = 1;
        for (i = 0; i < 4; i++) {
            Entry *slot = &fleetSlots[i];
            if (slot->m0 == 1) {
                for (memberIndex = 0; memberIndex < slot->m20; memberIndex++) {
                    member = ((Item **)slot->m28)[memberIndex];
                    if ((member != NULL) && (member->m40 == fleetWave)) {
                        member->m16 = 0xE;
                        member->m17 = 1;
                        member->m14 = 2;
                        enableObj(member->m4);
                    }
                }
            }
        }
        fleetWave -= 1;
    }
}

