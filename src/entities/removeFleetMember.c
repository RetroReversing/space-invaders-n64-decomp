#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    u8 pad8[0x18];
    s32 unk20;
    u8 pad24[4];
    void **unk28;
    u8 pad2C[8];
    s32 unk34;
    u8 pad38[0x50];
    s32 unk88;
    u8 pad8C[0x14];
} StructA;

typedef struct {
    u8 pad0[0x14];
    u8 unk14;
    u8 pad15[0x27];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    f32 unk48;
    u8 pad4C[8];
    f32 unk54;
} StructB;

extern StructA fleetSlots[];
extern StructB ***alienGrid;
void refreshFleetSlotBounds(StructA *);

/* Removes an alien from one of the four fleet slots; for a column-type fleet it also pushes the aliens left in that column into a sideways move, then refreshes the fleet. */ void removeFleetMember(s32 fleetIdx, StructB *alien) {
    s32 i;
    s32 row;
    StructA *fleet;
    StructB *neighbor;

    if (fleetIdx < 4) {
        fleet = &fleetSlots[fleetIdx];
        if (fleet->unk0 != 0) {
            for (i = 0; i < fleet->unk20; i++) {
                if (fleet->unk28[i] == alien) {
                    fleet->unk28[i] = NULL;
                    fleet->unk34--;
                    if (fleet->unk4 == 1) {
                        for (row = 0; row < alien->unk40; row++) {
                            neighbor = alienGrid[row][alien->unk3C];
                            if ((neighbor != NULL) && ((u32)(neighbor->unk14 - 3) < 6U)) {
                                neighbor->unk40++;
                                neighbor->unk48 = (f32)(-fleet->unk88);
                                neighbor->unk54 = (f32)fleet->unk88 / 3.0f;
                            }
                        }
                    }
                    refreshFleetSlotBounds(fleet);
                    return;
                }
            }
        }
    }
}

