#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x8];
    u8 unk1C;
    u8 unk1D;
    u8 pad1E[0xA];
} Entry2F9BC;

typedef struct {
    u8 pad0[0x28];
    f32 unk28;
    f32 unk2C;
} Obj2F9BC;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Obj2F9BC *unk10;
} State2F9BC;

s32 rectOverlaps(void *, s32, s32, void *, f32, f32); /* extern */
extern u8 D_80070420;
extern State2F9BC collisionHitFlag;
extern Entry2F9BC countdownSlots[];
extern s32 slotCountdownCount;
extern Obj2F9BC stageState;
extern u8 D_800E4514;

/* Tests a shot against each active countdown slot. On the first overlap it marks the slot as hit, spends one shot from the shot's counter (or sets its flag), and returns the hit result; otherwise returns NULL. */ State2F9BC *testObjHitsCountdownSlot(u8 *shot) {
    s32 i;
    State2F9BC *hitResult = &collisionHitFlag;
    Obj2F9BC *hitObj = &stageState;
    f32 slotPos[3];

    if (D_80070420 == 1 && D_800E4514 != 1) {
        for (i = 0; i < slotCountdownCount; i++) {
            Entry2F9BC *slot = &countdownSlots[i];
            if (slot->unk1C != 0) {
                slotPos[0] = hitObj->unk28 + slot->unk4;
                slotPos[1] = hitObj->unk2C + slot->unk8;
                slotPos[2] = 0.0f;
                if (rectOverlaps(slotPos, slot->unkC, slot->unk10, shot + 4,
                                  *(f32 *)(shot + 0x38), *(f32 *)(shot + 0x3C)) & 0xFF) {
                    hitResult->unk0 = 0x800;
                    hitResult->unk10 = hitObj;
                    slot->unk1D = 1;
                    if (*(s32 *)(shot + 0x48) != 0 && *(u8 *)(shot + 0x40) == 0) {
                        *(s32 *)(shot + 0x48) -= 1;
                    } else {
                        *(u8 *)(shot + 0x40) = 1;
                    }
                    return hitResult;
                }
            }
        }
    }
    return NULL;
}

