#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef u64 OSTime;
extern u8 D_80070217;
extern u8 soundsDisabled;
extern s32 gTotalShots;
extern s32 gTotalHits;
extern s32 gTotalKills;
extern s32 gTotalTime;
void clearPendingFlagA(void);
void releaseAllTimedEntries(void);
void resetPlayerStates(void);
void startDeathSequence(void);
void showInvasionWarnings(void);
void resetSpriteSlots(void);
OSTime osGetTime(void);
s32 sendSchedSyncRequest();
s32 clearAlienGrid();
s32 loadAlienWave();
s32 updateMarchSound();
s32 clearMovingObjs();
s32 setupStage(s32);
s32 startLevel(u8, s32 *, s32 *);
s32 unloadLevelAssets(u8);
s32 releaseEffectSlots();
s32 soundCommand(s32, s32, s32, s32, s32);
s32 scaleActivePlayers();
void *findPlayerById(s32);
s32 getPlayerScore(s32);
s32 getPlayerLives(s32);
s32 getPlayerStatById(s32);
s32 freeUfoSlots();
s32 updateLevelHud();
s32 resetObjSlots(void);
s32 formatGameSummary(u8, s32);
u64 func_80069710(u64, u64);
extern s32 D_8006FEA8;
extern u8 D_800700C4;
extern s8 D_80070100;
extern s8 D_8007010A;
extern u8 D_80070165;
extern u8 D_80070166;
extern u8 D_80070198[];
extern u8 extraLifeSetting;
extern s32 saveDefaults;
extern s32 D_80070330;
extern s8 D_80070334;
extern s8 D_80070335;
typedef struct { s8 unk0; } S336;
extern S336 D_80070336;
extern s8 D_80070337;
extern s32 D_80070338;
extern u8 D_8007033C;
extern u8 D_8007033D;
extern u8 D_8007033E;
extern s32 D_80070348;
extern s32 D_80070340;
extern s32 D_80070344;
extern s32 D_8007034C;
extern s32 D_80070350;
extern s32 D_80070354;
extern s32 D_80070358;
extern s32 D_8007035C;
extern s32 levelIndex;
extern s8 D_80070420;
extern s8 D_80070421;
extern u8 D_80070422;
extern s32 D_80070424;
extern u8 D_80070430;
extern s32 gTimeBase;
extern s32 D_800BFF74;
extern s32 D_800C2BFC;
extern s32 D_800D3160;
extern s32 gRoundTime;
extern u8 D_800D8FBC;
extern s32 marchSpeedLevel;
extern s32 gRoundHits;
extern s32 gRoundKills;
extern s32 D_800E5CAC;
extern s32 gRoundShots;
extern s32 D_800E62D8;

/* Advances the invader fleet one step: starts periodic level or bonus phases, ends the wave at the step limit, and otherwise updates the fleet and saves status for the HUD. */ void advanceInvaderStep(void) {
    u8 waveDone;
    void *statusRec;
    s32 stepCount;

    D_80070336.unk0 = 0;
    sendSchedSyncRequest();
    clearPendingFlagA();
    clearAlienGrid();
    freeUfoSlots();
    clearMovingObjs();
    scaleActivePlayers();
    D_800BFF74 = 0;
    if (D_80070422 == 1) {
        D_80070424 = 0;
        D_80070422 = 0;
        updateMarchSound();
    }
    stepCount = levelIndex;
    if (((stepCount % 5) == 0) && (((stepCount / 5) % 2) != 0) && (D_80070166 == 0)) {
        D_80070421 = 1;
        D_800E62D8 = 0xC;
        D_800D3160 = 0x78;
        showInvasionWarnings();
        D_80070336.unk0 = 1;
        goto block_39;
    }
    if ((stepCount % 10) == 0) {
        if (D_80070165 == 0) {
            D_8006FEA8 = (stepCount / 10) - 1;
            setupStage((stepCount / 10) - 1);
            D_80070420 = 1;
            soundCommand(0x3EB, 0, 0, 0, 0);
            D_80070336.unk0 = 1;
            goto block_39;
        }
        goto block_10;
    }
    if (D_80070165 != 0) {
block_10:
        D_80070420 = 0;
        resetObjSlots();
        resetSpriteSlots();
        releaseEffectSlots();
        releaseAllTimedEntries();
        clearMovingObjs();
        unloadLevelAssets(D_80070198[levelIndex]);
    }
    if (soundsDisabled == 0) {
        levelIndex += 1;
    } else {
        marchSpeedLevel += 1;
    }
    waveDone = 0;
    if (extraLifeSetting == 0) {
        waveDone = levelIndex >= 0x51;
        if (levelIndex >= 0x51) {
            waveDone = 1;
        }
    }
    if (extraLifeSetting == 1) {
        if (levelIndex >= 0x65) {
            waveDone = 1;
        }
    }
    if (extraLifeSetting == 2) {
        if (levelIndex >= 0x65) {
            waveDone = 1;
        }
    }
    if (waveDone == 1) {
        D_800700C4 = 0xB4;
        formatGameSummary(D_800D8FBC, 0);
        D_80070100 = 1;
        D_8007010A = 1;
        if (extraLifeSetting == 0) {
            D_80070217 |= 1;
            return;
        }
        if (extraLifeSetting == 1) {
            D_80070217 |= 2;
        }
    } else {
        if (D_80070165 != 0) {
            resetPlayerStates();
            startLevel(D_80070198[levelIndex], &D_800C2BFC, &D_800E5CAC);
        }
        if (D_80070430 == 0) {
            if (!(loadAlienWave() & 0xFF)) {
                startDeathSequence();
            }
            updateLevelHud();
        }
        D_80070165 = 0;
        D_80070166 = 0;
block_39:
        statusRec = findPlayerById(1);
        saveDefaults = getPlayerScore(1);
        D_80070330 = getPlayerStatById(1);
        D_80070335 = getPlayerLives(1);
        D_80070334 = (s8) levelIndex;
        D_80070337 = (s8) *(s32 *)((s8 *)statusRec + 0x5C);
        D_80070338 = (s32) *(u8 *)((s8 *)statusRec + 0x58);
        D_8007033C = *(u8 *)((s8 *)statusRec + 0x87);
        D_8007033D = *(u8 *)((s8 *)statusRec + 0x86);
        D_8007033E = extraLifeSetting;
        D_80070340 = gRoundHits;
        D_80070344 = gRoundShots;
        D_80070348 = gRoundKills;
        D_8007034C = ((u32) ((osGetTime()) / 0x02CB4178) - gRoundTime) - gTimeBase;
        D_80070350 = gTotalHits;
        D_80070354 = gTotalShots;
        D_80070358 = gTotalKills;
        D_8007035C = gTotalTime;
    }
}

