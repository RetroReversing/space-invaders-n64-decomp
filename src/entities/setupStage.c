#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
#define NULL ((void *)0)

typedef struct {
    u8 pad00[0x76];
    s16 unk76;
    u8 pad78[0x0B];
    u8 unk83;
    u8 pad84[0x54];
    s32 unkD8;
    u8 padDC[0x49];
    s8 unk125;
    u8 pad126[0x26];
    void (*fn14C)(void *);
    void (*fn150)(void *);
    void *fn154;
    void *fn158;
    void *fn15C;
    void *fn160;
    u8 pad164[0x2C];
    s8 unk190;
    s8 unk191;
    u8 pad192[2];
    s32 unk194;
    void *unk198;
    void *unk19C;
    void *unk1A0;
} Stage;

void *acquireSpriteObj(s16);
void showStageWarnings(void);
void resetPlayerStates(void);
s16 findSpriteId(u8 *);
void releaseSpriteObj(void *);
void initUfoStage(void *);
void updatePulseSound(void *);
void updateLoopingTrack(void *);
void toggleStageMusic(void *);
void updateSeqTrackPlayback(void *);
void initBombStage(void *);
void initGameSettings(void *);
void initShellBoss(void *);
void initSmallStageObject(void *);
void initStageObject(void *);
void initStageObjects(void *);
void initStageState(void *);
void initTriPartObject(void *);
void soundCommand(s32, s32, s32, s32, s32);
void pulseChannels(void *);
void pulseObjectChannels(void *);
void resetStageVars(void *);
void stepAlienAnimation(void *);
void updateShellBossSequence(void *);
void updateSoundLoops(void *);

extern Stage stageState;
extern s32 D_800E43F4;
extern s32 D_800E43F8;
extern s32 D_800E43FC;
extern s32 D_800E4400;
extern u8 bonusSlots[];
extern u8 dropAlienBombs;
extern u8 descendTriPartObject;
extern u8 updateBoss;
extern u8 updateBossAi;
extern u8 updateBossFormation;
extern u8 stepBossCountdownSlot;
extern u8 tickSlotHitFlash;
extern u8 countDownSlotFlash;
extern u8 setupStageHook;
extern u8 tickActiveCountdown;
extern u8 parkGroupMembers;
extern s32 slotBaseColors[];
extern s32 slotCount;
extern s32 slotFlashState[];
extern u8 spawnBombEffect;
extern u8 tickAlienGrid;
extern u8 tickSlotCountdown;
extern u8 tickSlotCountdownFlash;
extern u8 tickSlotCountdowns;
extern u8 updateBonusTally;
extern u8 updateBossGroup;
extern u8 updateDeathSequence;
extern u8 updateInvaderGroup;
extern u8 updateRaiseSequence;
extern u8 updateShrinkFlash;
extern u8 updateSlotCountdowns;
extern u8 updateStageState;
extern u8 updateUfoSequence;
extern u8 updateUfoState;

/**
 * Per-stage setup: picks the stage's init, update and draw hooks by stage id
 */
void setupStage(s32 stageId) {
    Stage *stage = &stageState;
    s32 bonusOffset;
    s32 slot;

    resetPlayerStates();
    showStageWarnings();
    D_800E4400 = 0;
    D_800E43FC = 0;
    D_800E43F8 = 0;
    D_800E43F4 = 0;

    switch (stageId) {
    case 2:
        stage->fn14C = resetStageVars;
        stage->fn150 = stepAlienAnimation;
        stage->fn154 = &tickAlienGrid;
        stage->fn158 = &updateDeathSequence;
        stage->fn15C = &spawnBombEffect;
        stage->fn160 = &tickSlotCountdowns;
        stage->unk76 = 0x4000;
        stage->unk190 = 0;
        stage->unk191 = 0;
        stage->unk194 = 0;
        stage->unkD8 = 0xC350;
        break;
    case 1:
        stage->fn14C = initShellBoss;
        stage->fn150 = updateShellBossSequence;
        stage->fn154 = &tickAlienGrid;
        stage->fn158 = &updateStageState;
        stage->fn15C = &dropAlienBombs;
        stage->fn160 = &stepBossCountdownSlot;
        stage->unk190 = 0;
        stage->unk191 = 0;
        stage->unk76 = 0;
        stage->unk194 = 0;
        stage->unkD8 = 0xC350;
        stage->unk198 = acquireSpriteObj(findSpriteId((u8 *)"shellbossthrustright"));
        stage->unk19C = acquireSpriteObj(findSpriteId((u8 *)"shellbossthrustleft"));
        releaseSpriteObj(stage->unk198);
        releaseSpriteObj(stage->unk19C);
        stage->unk1A0 = acquireSpriteObj(findSpriteId((u8 *)"shellbossshield"));
        releaseSpriteObj(stage->unk1A0);
        break;
    case 6:
        stage->fn14C = initStageState;
        stage->fn150 = updateSoundLoops;
        stage->fn154 = &parkGroupMembers;
        stage->fn158 = &updateBossAi;
        stage->fn15C = NULL;
        stage->fn160 = &updateSlotCountdowns;
        stage->unk190 = 0;
        stage->unk191 = 0;
        stage->unk194 = 0;
        stage->unkD8 = 0xC350;
        break;
    case 0:
        stage->fn14C = initBombStage;
        stage->fn150 = updateSeqTrackPlayback;
        stage->fn154 = &tickAlienGrid;
        stage->fn158 = &updateUfoSequence;
        stage->fn15C = NULL;
        stage->fn160 = &tickSlotHitFlash;
        stage->unk190 = 0;
        stage->unk191 = 0;
        stage->unk194 = 0;
        stage->unkD8 = 0xC350;
        break;
    case 3:
        stage->fn14C = initGameSettings;
        stage->fn150 = pulseChannels;
        stage->fn154 = &updateRaiseSequence;
        stage->fn158 = &updateBossGroup;
        stage->fn15C = NULL;
        stage->fn160 = &tickSlotCountdownFlash;
        stage->unk190 = 0;
        stage->unk191 = 0;
        stage->unk194 = 0;
        stage->unkD8 = 0xC350;
        break;
    case 4:
        stage->fn14C = initStageObjects;
        stage->fn150 = toggleStageMusic;
        stage->fn154 = &tickAlienGrid;
        stage->fn158 = &updateBonusTally;
        stage->fn15C = NULL;
        stage->fn160 = &tickSlotCountdown;
        stage->unk190 = 0;
        stage->unk191 = 0;
        stage->unk194 = 0;
        stage->unkD8 = 0xC350;
        break;
    case 5:
        stage->fn14C = initTriPartObject;
        stage->fn150 = pulseObjectChannels;
        stage->fn154 = &descendTriPartObject;
        stage->fn158 = &updateBossFormation;
        stage->fn15C = NULL;
        stage->fn160 = &tickActiveCountdown;
        stage->unk190 = 0;
        stage->unk191 = 0;
        stage->unk194 = 0;
        stage->unkD8 = 0xC350;
        break;
    case 7:
        stage->fn14C = initSmallStageObject;
        stage->fn150 = updateLoopingTrack;
        stage->fn154 = &tickAlienGrid;
        stage->fn158 = &updateBoss;
        stage->fn15C = NULL;
        stage->fn160 = &countDownSlotFlash;
        stage->unk190 = 0;
        stage->unk191 = 0;
        stage->unk194 = 0;
        stage->unkD8 = 0xC350;
        break;
    case 8:
        stage->fn14C = initUfoStage;
        stage->fn150 = NULL;
        stage->fn154 = &tickAlienGrid;
        stage->fn158 = &updateUfoState;
        stage->fn15C = NULL;
        stage->fn160 = &setupStageHook;
        stage->unk190 = 0;
        stage->unk191 = 0;
        stage->unk194 = 0;
        stage->unkD8 = 0xC350;
        break;
    case 9:
        stage->fn14C = initStageObject;
        stage->fn150 = updatePulseSound;
        stage->fn154 = &tickAlienGrid;
        stage->fn158 = &updateInvaderGroup;
        stage->fn15C = NULL;
        stage->fn160 = &updateShrinkFlash;
        stage->unk190 = 0;
        stage->unk191 = 0;
        stage->unk194 = 0;
        stage->unkD8 = 0xC350;
        break;
    }

    for (bonusOffset = 0x1B8; bonusOffset >= 0; bonusOffset -= 0x28) {
        bonusSlots[bonusOffset] = 0;
    }

    stage->fn14C(stage);
    stage->unk125 = 1;
    if (stage->fn150 != NULL) {
        stage->fn150(stage);
    }

    for (slot = 0; slot < slotCount; slot++) {
        slotFlashState[slot] = 0;
        slotBaseColors[slot] = 0x808080;
    }

    stage->unk83 = stageId;
    soundCommand(0x3EC, 6, 0, 0, 0);
}

