#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void addPlayerScore(s32, s32); /* matched callee */
void disableObj(void *); /* matched callee */
void enableObj(void *); /* matched callee */
void clearEntryInUse(void *); /* matched callee */
s32 countEffectsLeft(void); /* matched callee */
s32 tickDyingSlot(void *, void *, s32 *, void *); /* matched callee */
s32 emptyUpdateHook(void *, s32);
s32 updateBombCarrier(void *);
extern u8 twoPlayerMode;

typedef struct { u8 active; u8 pad[0x27]; } BonusSlot;
extern BonusSlot bonusSlots[5];
extern s32 meterDisplayValue;
extern s32 slotCountdownCount;
extern s32 slotCountdowns;

typedef struct {
    void *obj0;
    void *obj1;
    void *obj2;
    void *obj3;
    void *obj4;
    char pad14[0x6E];
    u8 state;
    char pad83[0x55];
    u32 bonusScore;
    char padDC[0x18];
    s32 savedCountdowns;
    char padF8[0x2C];
    s8 finished;
    char pad125[0x43];
    s32 countdowns[10];
    u8 forceFinish;
} BonusTally;

/* Runs the end-of-stage bonus tally: enables each bonus object as its slot activates, counts down the slots, then adds the bonus score (split between gPlayers in two-player mode) once the tally is finished. Returns 1 when done. */
s32 updateBonusTally(void *arg0) {
    BonusTally *tally = (BonusTally *)arg0;
    s32 slot;
    void *slotObj;

    tally->savedCountdowns = slotCountdowns;
    if (tally->forceFinish != 0) {
        meterDisplayValue = 0;
        disableObj(tally->obj0);
        disableObj(tally->obj1);
        disableObj(tally->obj2);
        disableObj(tally->obj3);
        disableObj(tally->obj4);
    }
    if ((tally->state == 0xA) || (tally->forceFinish != 0)) {
        tally->finished = 1;
        if (countEffectsLeft() == 0) {
            disableObj(tally->obj0);
            disableObj(tally->obj1);
            disableObj(tally->obj2);
            disableObj(tally->obj3);
            disableObj(tally->obj4);
            emptyUpdateHook(tally->obj0, 0x808080);
            emptyUpdateHook(tally->obj1, 0x808080);
            emptyUpdateHook(tally->obj2, 0x808080);
            emptyUpdateHook(tally->obj3, 0x808080);
            emptyUpdateHook(tally->obj4, 0x808080);
            clearEntryInUse(tally->obj0);
            clearEntryInUse(tally->obj1);
            clearEntryInUse(tally->obj2);
            clearEntryInUse(tally->obj3);
            clearEntryInUse(tally->obj4);
            if (twoPlayerMode == 0) {
                addPlayerScore(1, tally->bonusScore);
            } else {
                addPlayerScore(1, tally->bonusScore >> 1);
                addPlayerScore(2, tally->bonusScore >> 1);
            }
            return 1;
        }
        return 0;
    }
    if (bonusSlots[1].active == 1) {
        enableObj(tally->obj1);
    }
    if (bonusSlots[2].active == 1) {
        enableObj(tally->obj2);
    }
    if (bonusSlots[3].active == 1) {
        enableObj(tally->obj3);
    }
    if (bonusSlots[4].active == 1) {
        enableObj(tally->obj4);
    }
    updateBombCarrier(arg0);
    for (slot = 0; slot < slotCountdownCount; slot++) {
        slotObj = NULL;
        switch (slot) {
        case 0:
            slotObj = tally->obj0;
            break;
        case 1:
            slotObj = tally->obj1;
            break;
        case 2:
            slotObj = tally->obj2;
            break;
        case 3:
            slotObj = tally->obj3;
            break;
        case 4:
            slotObj = tally->obj4;
            break;
        }
        if ((bonusSlots[slot].active == 0) && (tally->countdowns[slot] >= 0)) {
            tickDyingSlot(tally, slotObj, &tally->countdowns[slot], (u8 *)slotObj + 0xC);
        }
    }
    return 0;
}

