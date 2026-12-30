#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 slotFlashState[];
void setObjPosition(void *arg0, void *arg1);
void enableObj(void *arg0);
void clearSlotFlag16(s32 arg0, s32 arg1);
void noopStateHandler(s32, s32, s32);
void soundCommand(s32, s32, s32, s32, s32);
void releaseSpriteObj(void *);
void spawnShrapnel(void *, s32);
extern s32 shellBossPhaseCount;
extern s8 D_800B5AFC;
extern s32 slotCountdownCount;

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
    void *unk0C;
    void *unk10;
    u8 pad14[0x14];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 pad34[0x4E];
    s8 unk82;
    u8 pad83[0x65];
    f32 unkE8;
    u8 padEC[0x10];
    s32 unkFC;
    u8 pad100[0x14];
    s32 unk114;
    u8 pad118[0x0D];
    s8 unk125;
    u8 pad126[0x02];
    s32 unk128;
    u8 pad12C[0x6C];
    void *unk198;
    void *unk19C;
    void *unk1A0;
} BossOwner;

/* Advances the shell boss's countdown: flashes the current slot's light, and when its timer runs out it drops the boss part tied to that slot, spawns its shrapnel and moves the boss to its next phase. */ void stepBossCountdownSlot(BossOwner *owner) {
    s32 slotIdx;
    f32 pos[3];
    s32 linkedSlotA;
    s32 linkedSlotB;

    for (slotIdx = 0; slotIdx < slotCountdownCount; slotIdx++) {
        if (countdownSlots[slotIdx].unk1D != 0) {
            break;
        }
    }

    if (countdownSlots[slotIdx].unk00 == 1) {
        soundCommand(0xBBF, 0, 1, 0, 0);
        return;
    }

    noopStateHandler(owner->unk00, countdownSlots[slotIdx].unk14, 0xFFFFFF);
    slotFlashState[countdownSlots[slotIdx].unk14] = 6;
    if (countdownSlots[slotIdx].unk14 == 0xC) {
        slotFlashState[countdownSlots[slotIdx + 2].unk14] = 6;
    }
    if (countdownSlots[slotIdx].unk14 == 0xE) {
        slotFlashState[countdownSlots[slotIdx + 2].unk14] = 6;
    }

    if (--countdownSlots[slotIdx].unk18 == 0) {
        soundCommand(0xBBF, 0, 5, 0, 0);
        linkedSlotA = countdownSlots[slotIdx].unk20;
        linkedSlotB = countdownSlots[slotIdx].unk24;
        if (linkedSlotA != 0x63) {
            if (countdownSlots[linkedSlotA].unk1C == 0) {
                if (linkedSlotB != 0x63) {
                    countdownSlots[linkedSlotB].unk00 = 0;
                    countdownSlots[linkedSlotB].unk1C = 1;
                }
                if (countdownSlots[linkedSlotA].unk24 != 0x63) {
                    countdownSlots[linkedSlotB].unk00 = 0;
                    countdownSlots[countdownSlots[linkedSlotA].unk24].unk1C = 1;
                }
            }
        } else if (linkedSlotB != 0x63) {
            countdownSlots[linkedSlotB].unk00 = 0;
            countdownSlots[linkedSlotB].unk1C = 1;
        }

        countdownSlots[slotIdx].unk1C = 0;
        pos[0] = owner->posX;
        pos[1] = owner->posY;
        pos[2] = owner->posZ;
        switch (countdownSlots[slotIdx].unk14) {
        case 0xB:
        case 0xC:
            clearSlotFlag16(owner->unk00, 0xC);
            clearSlotFlag16(owner->unk00, 0xB);
            pos[0] += -106.226f;
            pos[1] += 2.258f;
            pos[2] += 90.245f;
            enableObj(owner->unk04);
            setObjPosition(owner->unk04, pos);
            spawnShrapnel(owner->unk04, 0);
            pos[0] += -70.959f;
            pos[1] += 2.305f;
            pos[2] += 68.236f;
            enableObj(owner->unk0C);
            setObjPosition(owner->unk0C, pos);
            spawnShrapnel(owner->unk0C, 0);
            owner->unkFC -= 2;
            break;
        case 0xD:
        case 0xE:
            clearSlotFlag16(owner->unk00, 0xE);
            clearSlotFlag16(owner->unk00, 0xD);
            pos[0] += 106.038f;
            pos[1] += 2.258f;
            pos[2] += 90.245f;
            enableObj(owner->unk08);
            setObjPosition(owner->unk08, pos);
            spawnShrapnel(owner->unk08, 0);
            pos[0] += 70.791f;
            pos[1] += 2.305f;
            pos[2] += 68.236f;
            enableObj(owner->unk10);
            setObjPosition(owner->unk10, pos);
            spawnShrapnel(owner->unk10, 0);
            owner->unkFC -= 2;
            break;
        default:
            if (owner->unkFC != 0) {
                owner->unkFC--;
            }
            clearSlotFlag16(owner->unk00, 4);
            break;
        }

        releaseSpriteObj(owner->unk198);
        releaseSpriteObj(owner->unk19C);
        switch (owner->unkFC) {
        case 0:
            owner->unk128 = 3;
            soundCommand(0xBC1, 0, 1, 0, 0);
            owner->unk125 = 1;
            shellBossPhaseCount = 0;
            break;
        case 1:
            owner->unk128 = 3;
            soundCommand(0xBC1, 0, 1, 0, 0);
            owner->unk125 = 1;
            shellBossPhaseCount = 0;
            owner->unk82 = 0;
            owner->unkE8 = 300.0f;
            break;
        case 2:
            releaseSpriteObj(owner->unk1A0);
            D_800B5AFC = 1;
            /* fallthrough */
        case 3:
            owner->unk114 = 0;
            owner->unk82 = 0;
            owner->unk128 = 3;
            soundCommand(0xBC1, 0, 1, 0, 0);
            owner->unk125 = 1;
            shellBossPhaseCount = 0;
            break;
        }
    } else {
        soundCommand(0xBBF, 0, 1, 0, 0);
    }
}

