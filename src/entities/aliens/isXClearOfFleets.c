#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 pad1[7];
    f32 unk8;
    u8 padC[0x38];
    f32 unk44;
    u8 pad48[0x3C];
    s32 unk84;
    u8 pad88[0x18];
} Entry;

extern Entry fleetSlots[4];

/* Returns 0 if x falls inside the x span of any active fleet slot, otherwise 1. */ s32 isXClearOfFleets(f32 x) {
    s32 i;

    for (i = 0; i < 4; i++) {
        Entry *slot = &fleetSlots[i];
        if (slot->unk0 == 1 && slot->unk8 <= x && x <= slot->unk8 + slot->unk44 + slot->unk84) {
            return 0;
        }
    }
    return 1;
}

