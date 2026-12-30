#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x3C];
    s32 unk3C;
    s32 unk40;
} Item;

typedef struct {
    u8 unk0;
    u8 pad1[0x7];
    f32 unk8;
    u8 padC[0x14];
    s32 unk20;
    u8 pad24[0x4];
    Item **unk28;
    u8 unk2C;
    u8 pad2D[0x57];
    s32 unk84;
    u8 pad88[0x18];
} Entry;

extern Entry fleetSlots[4];
extern s32 fleetWave;

/* Finds the active fleet slot whose column grid contains x and that has no item at the current wave. Returns 0 and writes the column and wave on success, -1 if x is blocked. */ s32 findFleetColumn(f32 x, s32 *outColumn, s32 *outWave) {
    s32 slotIdx;
    s32 itemIdx;

    for (slotIdx = 0; slotIdx < 4; slotIdx++) {
        Entry *slot = &fleetSlots[slotIdx];
        if (slot->unk0 == 1 && slot->unk2C != 2) {
            do { for (itemIdx = 0; itemIdx < slot->unk20; itemIdx++) {
                Item *item = slot->unk28[itemIdx];
                if (item != NULL && item->unk40 == fleetWave + 1) {
                    f32 itemStart = slot->unk8 + (f32)(item->unk3C * slot->unk84);
                    if (itemStart <= x && x <= itemStart + (f32)slot->unk84) {
                        return -1;
                    }
                }
            } } while (0);
            *outColumn = (s32)((x - slot->unk8) / (f32)slot->unk84);
            *outWave = fleetWave + 1;
            return 0;
        }
    }
    return -1;
}

