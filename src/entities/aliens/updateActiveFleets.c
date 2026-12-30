#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 pad1[0xB];
    /* 0x0C */ f32 unkC;
    /* 0x10 */ u8 pad10[0x10];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ void **unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ u8 pad3C[0x4C];
    /* 0x88 */ s32 unk88;
    /* 0x8C */ u8 pad8C[0x14];
} StructA0; /* size 0xA0 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ u8 pad8[0xC];
    /* 0x14 */ u8 unk14;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 unk16;
    /* 0x17 */ s8 unk17;
} Entry18;

void enableObj(void *);
void refreshFleetSlotBounds(void *);
extern StructA0 fleetSlots[4];

/* For each active fleet, sets its Y to the target height (never below the fleet's floor), wakes the members that are waiting, and runs the fleet update. */ void updateActiveFleets(void) {
    s32 slot;
    s32 memberIndex;
    Entry18 *member;
    f32 targetY;

    for (slot = 0; slot < 4; slot++) {
        StructA0 *fleet = &fleetSlots[slot];
        if (fleet->unk0 == 1) {
            targetY = (-375.0f - fleet->unk38) - (f32)fleet->unk88;
            fleet->unkC = targetY;
            if (targetY < fleet->unk30) {
                fleet->unkC = fleet->unk30;
            }
            for (memberIndex = 0; memberIndex < fleet->unk20; memberIndex++) {
                member = fleet->unk28[memberIndex];
                if (member != NULL && member->unk14 == 0x11) {
                    member->unk14 = 3;
                    member->unk17 = 1;
                    enableObj(member->unk4);
                }
            }
            refreshFleetSlotBounds(fleet);
        }
    }
}

