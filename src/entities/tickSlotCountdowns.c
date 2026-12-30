#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 slotFlashState[];
void setObjPosition(void *arg0, void *arg1);
void enableObj(void *arg0);
void clearSlotFlag16(s32 arg0, s32 arg1);
void releaseEffect(void *arg0);
f32 sinAngle(s16);
void noopStateHandler(s32, s32, s32);
void emptyUpdateHook(s32, s32);
void soundCommand(s32, s32, s32, s32, s32);
void spawnShrapnel(void *, s32);
extern s32 slotCount;
extern s8 D_8006E54C;
extern s32 slotCountdownCount;
extern s32 slotBaseColors[];
extern s32 D_800E7764;
extern s32 D_800E7774;
extern s32 D_800E778C;

typedef struct {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk1C;
    u8 unk1D;
    u8 pad1E[2];
    s32 unk20;
    s32 unk24;
} CountdownSlot;

extern CountdownSlot countdownSlots[];

typedef struct {
    s32 unk00;
    void *unk04;
    void *unk08;
    u8 pad0C[0x1C];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 pad34[0x42];
    u16 yaw;
    u8 pad78[0x7C];
    s32 unkF4;
    u8 padF8[0x04];
    s32 unkFC;
    u8 pad100[0x94];
    void *unk194;
} CountdownOwner;

/* Ticks the countdown slots for one owner: flashes the active slot's part,
   and when its countdown expires, plays the hit, releases the linked slots,
   fires the matching shrapnel at the owner's shot object, and frees the effect. */
void tickSlotCountdowns(CountdownOwner *owner) {
    s32 i;
    s32 color = 0x808080;
    f32 pos[3];
    s32 part;
    s32 l1;
    s32 l2;
    u16 yaw;

    emptyUpdateHook(owner->unk00, 0x808080);
    for (i = 0; i < slotCount; i++) {
        slotBaseColors[i] = color;
    }

    for (i = 0; i < slotCountdownCount; i++) {
        if (countdownSlots[i].unk1D != 0) {
            break;
        }
    }

    if (owner->unkF4 != 0 && countdownSlots[i].unk00 == 1) {
        soundCommand(0xBBF, 0, 1, 0, 0);
        return;
    }

    owner->unkF4--;
    noopStateHandler(owner->unk00, countdownSlots[i].unk14, 0xFFFFFF);
    slotFlashState[countdownSlots[i].unk14] = 6;
    if (countdownSlots[i].unk14 == 4) {
        D_800E7764 = 6;
    }
    if (countdownSlots[i].unk14 == 0x10) {
        D_800E778C = 6;
    }
    if (countdownSlots[i].unk14 == 9) {
        D_800E7774 = 6;
    }

    if (--countdownSlots[i].unk18 == 0) {
        soundCommand(0xBBF, 0, 5, 0, 0);
        l1 = countdownSlots[i].unk20;
        l2 = countdownSlots[i].unk24;
        if (l1 != 0x63) {
            if (countdownSlots[l1].unk1C == 0) {
                if (l2 != 0x63) {
                    countdownSlots[l2].unk1C = 1;
                }
                if (countdownSlots[l1].unk24 != 0x63) {
                    countdownSlots[countdownSlots[l1].unk24].unk1C = 1;
                }
            }
        } else if (l2 != 0x63) {
            countdownSlots[l2].unk1C = 1;
        }

        part = countdownSlots[i].unk14;
        countdownSlots[i].unk1C = 0;
        if (part != 9) {
            clearSlotFlag16(owner->unk00, part);
        }

        pos[0] = owner->posX;
        pos[1] = owner->posY;
        pos[2] = owner->posZ;
        switch (countdownSlots[i].unk14) {
        case 4:
            yaw = owner->yaw - 0x1FFD;
            pos[0] += sinAngle(yaw) * 250.0f;
            pos[1] += sinAngle((s16)(yaw + 0x4000)) * 250.0f;
            pos[2] = -100.0f;
            enableObj(owner->unk04);
            setObjPosition(owner->unk04, pos);
            spawnShrapnel(owner->unk04, 0);
            if (countdownSlots[0].unk1C == 0) {
                D_8006E54C = 1;
            }
            break;
        case 0x10:
            yaw = owner->yaw - 0x5FFF;
            pos[0] += sinAngle(yaw) * 250.0f;
            pos[1] += sinAngle((s16)(yaw + 0x4000)) * 250.0f;
            pos[2] += -100.0f;
            enableObj(owner->unk08);
            setObjPosition(owner->unk08, pos);
            spawnShrapnel(owner->unk08, 0);
            if (countdownSlots[1].unk1C == 0) {
                D_8006E54C = 1;
            }
            break;
        }

        if (owner->unkFC == 0 || --owner->unkFC == 0) {
            if (owner->unk194 != NULL) {
                releaseEffect(owner->unk194);
                owner->unk194 = NULL;
            }
        }
    }
}

