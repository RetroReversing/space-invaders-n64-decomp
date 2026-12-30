#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x44];
    u16 unk44;
    u8 pad46[0x72];
    u16 unkB8;
} UnkSub;

typedef struct {
    UnkSub *unk0;
    UnkSub *unk4;
    UnkSub *unk8;
    UnkSub *unkC;
    UnkSub *unk10;
    u8 pad14[0xE8];
    s32 unkFC;
    u8 pad100[0x24];
    s8 unk124;
    s8 unk125;
    u8 pad126[2];
    s32 unk128;
} UnkArg;

typedef struct {
    s32 unk0;
    u8 unk4;
    u8 unk5;
    u8 pad6[0x22];
} UnkEntry;

extern s32 soundCommand(s32, s32, s32, s32, s32);
extern s32 shellBossPhaseCount;
extern UnkEntry slotCountdowns[];
extern s32 slotCountdownCount;

/* Counts down the active slot's timer; when it runs out, plays the warning sound and updates the stage state and the slot's counter. */ void updateSlotCountdowns(UnkArg *stage) {
    s32 slot;

    for (slot = 0; slot < slotCountdownCount; slot++) {
        if (slotCountdowns[slot].unk5 != 0) {
            break;
        }
    }

    if (--slotCountdowns[slot].unk0 == 0) {
        soundCommand(0xBBF, 0, 5, 0, 0);
        slotCountdowns[slot].unk4 = 0;
        if (stage->unkFC != 0) {
            stage->unkFC--;
        }
        stage->unk128 = 1;
        soundCommand(0xBC1, 0, 1, 0, 0);
        stage->unk125 = 1;
        shellBossPhaseCount = 0;
        if (stage->unkFC >= 3) {
            stage->unk124 = 1;
        }
    }

    if (slotCountdowns[slot].unk0 == 3 || slotCountdowns[slot].unk0 == 0) {
        switch (slot) {
            case 0:
                stage->unk0->unk44++;
                stage->unk0->unkB8++;
                break;
            case 1:
                stage->unk4->unk44++;
                stage->unk4->unkB8++;
                break;
            case 2:
                stage->unk8->unk44++;
                stage->unk8->unkB8++;
                break;
            case 3:
                stage->unkC->unk44++;
                stage->unkC->unkB8++;
                break;
            case 4:
                stage->unk10->unk44++;
                stage->unk10->unkB8++;
                break;
        }
    }
}

