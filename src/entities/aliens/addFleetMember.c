#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 m0;
    u8 pad1[0x1F];
    s32 m20;
    s32 m24;
    s32 *m28;
    u8 pad2C[0x74];
} Unk34484;

extern Unk34484 fleetSlots[];

/* Stores an alien id in the first free member slot of one of the four fleets, or appends it; returns 1 if stored. */ s32 addFleetMember(s32 fleetIndex, s32 memberId) {
    Unk34484 *fleet;
    s32 i;
    s32 *slot;

    if (fleetIndex < 4) {
        fleet = &fleetSlots[fleetIndex];
        if (fleet->m0 == 0) {
            return 0;
        }
        for (i = 0; i < fleet->m20; i++) {
            slot = &fleet->m28[i];
            if (*slot == 0) {
                *slot = memberId;
                return 1;
            }
        }
        if (fleet->m24 < fleet->m20) {
            fleet->m28[fleet->m24++] = memberId;
            return 1;
        }
    }
    return 0;
}

