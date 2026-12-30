#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
u64 osGetTime(void);
void osViBlack(u8);
void osYieldThread(void);
void releaseSoundArchive(void);
void selectSoundBank(void *);
void initStageVisuals(u16);
void clearHudGroup(s32);
void resetHudDigitSlots(void);
void releasePlayerObjects(void);
void loadSoundEffects(u8);
void soundCommand(s32, s32, s32, s32, s32);
void updateShadowObjects(u8);
void loadStageAssets(s32);
u32 randomU32(void);

extern u8 D_8006E780;
extern s32 D_800BF9DC;
extern u8 D_800D8FBC;
extern s32 D_800BF8A0;
extern s32 D_800BFAB8;
extern s32 gRoundShots;
extern s32 gRoundHits;
extern s32 gRoundKills;
extern s32 D_800DA2F4;
extern s32 D_800E3430;
extern s32 D_800E62AC;
extern u32 gRoundTime;
extern u32 D_800D3344;
extern s32 gTimeBase;
extern u32 D_800E68F0;
extern u8 soundsDisabled;
extern s8 D_8006E78B;
extern char D_8006E784[];
extern s32 gSoundBufIndex;
extern s32 marchSpeedLevel;
extern u8 saveData;
extern s8 hudGaugeLevel0;
extern s8 hudGaugeLevel1;
extern s8 hudGaugeLevel2;
extern s8 hudGaugeTarget0;
extern s8 hudGaugeTarget1;
extern s8 hudGaugeTarget2;
extern s8 D_80070430;
extern s8 D_80070431;

/* Starts a level: waits about 75000 ticks of the timer with the screen black, clears the round counters (shots, hits,
 * kills, timers), sets the level file letter from the stage number (C when sounds are off, A for stages outside 1-9),
 * starts the level's music and sound effects, and randomizes the six HUD gauges before fading back in. */
/* Starts a level: unblanks the screen after a short wait, clears the round counters and timers, sets the level letter from the stage number (C when sounds are off, A for stages outside 1-9), starts the level's music and effects, randomizes the six HUD gauges, then blanks the screen again. */ void startLevel(s32 stage, s32 arg1, s32 arg2) {
    u64 start;
    s32 i;
    s32 *p;

    start = (osGetTime() * 64) / 3000;
    osViBlack(0);
    while (((osGetTime() * 64) / 3000) - start < 75000) {
        osYieldThread();
    }

    if (D_8006E780 == 0) {
        for (i = 11, p = &D_800BF9DC; i >= 0; i--) {
            *p-- = 0;
        }
        D_8006E780 = 1;
    }

    D_800D8FBC = stage;
    D_800BF8A0 = arg1;
    D_800BFAB8 = arg2;
    gRoundShots = 0;
    gRoundHits = 0;
    gRoundKills = 0;
    D_800DA2F4 = 0;
    D_800E3430 = 0;
    D_800E62AC = 0;
    gRoundTime = osGetTime() / 46875000;
    D_800D3344 = osGetTime() / 46875000;
    gTimeBase = 0;
    D_800E68F0 = osGetTime() / 4687500;

    if (soundsDisabled != 0) {
        D_8006E78B = 'C';
    } else if (stage >= 1 && stage <= 9) {
        D_8006E78B = stage + '0';
    } else {
        D_8006E78B = 'A';
    }

    releaseSoundArchive();
    selectSoundBank(&D_8006E784);
    initStageVisuals(stage);
    clearHudGroup(0);
    clearHudGroup(1);
    clearHudGroup(2);
    clearHudGroup(3);
    resetHudDigitSlots();
    releasePlayerObjects();
    clearHudGroup(0);
    clearHudGroup(2);
    clearHudGroup(1);
    clearHudGroup(3);
    gSoundBufIndex = 0;
    loadSoundEffects(D_800D8FBC);
    marchSpeedLevel = 2;
    if (soundsDisabled != 0) {
        soundCommand(0x3E8, 3, 10, 0, 0);
    } else {
        soundCommand(0x3E8, 3, stage - 1, 0, 0);
    }
    soundCommand(0x3EC, 1, 0, 0, 0);
    soundCommand(0x3EA, 0, 1, saveData >> 1, 0);
    updateShadowObjects(stage);
    loadStageAssets(stage);
    releasePlayerObjects();
    hudGaugeLevel0 = randomU32() % 30;
    hudGaugeLevel1 = randomU32() % 30;
    hudGaugeLevel2 = randomU32() % 30;
    hudGaugeTarget0 = randomU32() % 30;
    hudGaugeTarget1 = randomU32() % 30;
    hudGaugeTarget2 = randomU32() % 30;
    D_80070430 = 1;
    D_80070431 = 1;
    osViBlack(1);
}
