#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 meterDisplayValue;
extern u8 twoPlayerMode;
extern s32 slotFlashState[];
void disableObj(void *);
void setSlotFlagBit16(s32, s32);
void stopScreenWobble(void);
s32 countEffectsLeft(void);
void setObjVec3(void *arg0, f32 arg1, f32 arg2, f32 arg3);
s32 clearEntryInUse(void *);
s32 noopStateHandler(s32, s32, s32);
s32 emptyUpdateHook(s32, s32);
s32 sumSlotCountdowns(void);
s32 updateBossState(void *);
void *spawnEffectOfType(s32, s32);
s32 soundCommand(s32, s32, s32, s32, s32);
s32 addPlayerScore(s32, u32);
extern s32 slotCount;
extern u8 D_8006E54C;
extern s32 D_800B5AA8;
extern s32 slotBaseColors[];
/* Runs one frame of a ship's death sequence: flashes the slots, plays the explosion countdown, then ends the life. Returns 1 when the sequence is over. */
s32 updateDeathSequence(DeathSequence *seq) {
    s32 slot;

    seq->remainingCount = sumSlotCountdowns();
    if (D_8006E54C != 0) {
        if (seq->remainingCount < 6) {
            seq->remainingCount = 6;
            D_800B5AA8 = 6;
        }
    }
    if (seq->finished == 1) {
        meterDisplayValue = 0;
        setSlotFlagBit16(seq->mainId, 4);
        setSlotFlagBit16(seq->mainId, 0x10);
        setSlotFlagBit16(seq->mainId, 9);
        disableObj((void *)seq->mainId);
        disableObj(seq->partA);
        disableObj(seq->partB);
        if (countEffectsLeft() == 0) {
            stopScreenWobble();
            return 1;
        }
        return 0;
    }
    if (seq->flashActive == 0) {
        seq->exploding = 1;
        if (seq->timer == 0x168) {
            soundCommand(0xBC1, 0, 1, 0, 0);
            soundCommand(0x3EC, 0, 0, 0, 0);
            soundCommand(0xBB9, 0, 0, 0, 0);
            setObjVec3(spawnEffectOfType(0xC, seq->mainId), seq->x, seq->y - 100.0f, seq->z);
        }
        if (seq->timer == 0xA0) {
            soundCommand(0xBC1, 0, 1, 0, 0);
        }
        seq->timer--;
        if (seq->timer == 0) {
            disableObj((void *)seq->mainId);
            disableObj(seq->partA);
            disableObj(seq->partB);
            emptyUpdateHook(seq->mainId, 0x808080);
            clearEntryInUse((void *)seq->mainId);
            clearEntryInUse(seq->partA);
            clearEntryInUse(seq->partB);
            if (twoPlayerMode == 0) {
                addPlayerScore(1, seq->scoreValue);
            } else {
                addPlayerScore(1, seq->scoreValue >> 1);
                addPlayerScore(2, seq->scoreValue >> 1);
            }
            seq->finished = 1;
        }
    } else {
        for (slot = 0; slot < slotCount; slot++) {
            switch (slotFlashState[slot]) {
            case 5:
            case 6:
                noopStateHandler(seq->mainId, slot, 0xFFFFFF);
                break;
            case 3:
            case 4:
                noopStateHandler(seq->mainId, slot, 0);
                break;
            case 1:
            case 2:
                noopStateHandler(seq->mainId, slot, 0xFFFFFF);
                break;
            case 0:
                noopStateHandler(seq->mainId, slot, slotBaseColors[slot]);
                break;
            }
            if (slotFlashState[slot] > 0) {
                slotFlashState[slot]--;
            }
        }
        updateBossState(seq);
        if (seq->flashStep == 0xA) {
            seq->flashStep = 1;
        }
    }
    return 0;
}

