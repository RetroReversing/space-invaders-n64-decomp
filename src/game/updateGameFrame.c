#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setPlayerOneFlag(s32);
u8 getPlayerByte2(s32);
void sendSchedSyncRequest(void);
u32 randomU32(void);
void updateAlienGrid(void);
void updateMarchSound(void);
void tickMovingObjs(void);
s32 updateGameState(void);
void updateAmbientSounds(void);
void tickTimedEntries(void);
void updateAlienFleets(void);
void refreshHudSlot(s32);
void clearHudGroup(s32);
void updateSoundEvents(void);
void updateEffectObjects(void);
void soundCommand(s32, s32, s32, s32, s32);
void updatePlayerCounter(s32, s32);
void updateSoundChannels(void);
void continuePlayer(s32);
void setPlayerScore(s32, s32);
void updateUfos(void);
void spawnUfo(s32, f32);
void advanceInvaderStep(void);
s32 isWaveCleared(void);
s32 checkPadStickEdge(s32, s32, s32);
void updateWarningBlink(void);
void releaseBoxSlots(void);
void updateSpriteObjects(void);
void updateFallingObjParts(void);
void tickSpawnTimers(void);
void resetTypewriter(void);
void buildRoundResults(u8, s32);
void setActiveModeTable(s32);
void setTextString(s32, char *);
void drawMarkupText(s32);
void sprintf(char *, const char *, ...);

typedef struct {
    u8 pad[0x90];
    void (*fn)(void *);
} CallbackObj;

extern u8 D_800700C4;
extern u8 D_80070100;
extern u8 D_8007010A;
extern u8 D_80070165;
extern s8 D_80070166;
extern u8 D_80070420;
extern u8 D_80070421;
extern u8 D_80070422;
extern s32 D_80070424;
extern u8 twoPlayerMode;
extern s8 D_80070432;
extern s8 D_80070434;
extern s32 D_800D3160;
extern s32 pressStartTexts[];
extern s32 D_800D6838;
extern u8 D_800D8FBC;
extern s32 deathTimer;
extern s32 D_800DA18C[];
extern u8 D_800E3476[];
extern s32 D_800E4C60[];
extern CallbackObj *D_800E4DC0;
extern s32 D_800E62D8;
extern s32 gUfoActiveCount;
extern s32 D_800E774C[];

/* Runs one frame of the main game update: handles the two-player continue countdown and game-over text, then the per-state updates (play, round end, or the attract/fleet phase) and the screen-transition timer. */ void updateGameFrame(void) {
    char textBuf[0x20];

    if (twoPlayerMode == 1) {
        if (D_800E3476[0] == 1) {
            if (D_800E774C[0] == 0xFFFF) {
                clearHudGroup(0);
                clearHudGroup(2);
                D_800E774C[0] = 10;
                D_800E4C60[0] = 60;
                if (deathTimer <= 0) {
                    D_800E774C[0] = 0;
                }
            }
            D_800E4C60[0] -= 1;
            if (D_800E4C60[0] == 0) {
                if (--D_800E774C[0] >= 0) {
                    D_800E4C60[0] = 60;
                }
            }
            if ((D_800E774C[0] >= 0) && (deathTimer > 0)) {
                sprintf(textBuf, "(%d) CONTINUE?  %d", deathTimer, D_800E774C[0]);
                setTextString(D_800DA18C[0], textBuf);
                drawMarkupText(D_800DA18C[0]);
                drawMarkupText(pressStartTexts[0]);
                if (checkPadStickEdge(0, 0x1000, 0) & 1) {
                    D_800E3476[0] = 0;
                    D_800E774C[0] = 0xFFFF;
                    deathTimer -= 1;
                    refreshHudSlot(0);
                    refreshHudSlot(2);
                    setPlayerScore(1, 0);
                    updatePlayerCounter(1, 2);
                    continuePlayer(1);
                }
            } else {
                setPlayerOneFlag(1);
                sprintf(textBuf, "    GAME OVER");
                setTextString(D_800DA18C[0], textBuf);
                drawMarkupText(D_800DA18C[0]);
            }
        }
        if (D_800E3476[1] == 1) {
            if (D_800E774C[1] == 0xFFFF) {
                clearHudGroup(1);
                clearHudGroup(3);
                D_800E774C[1] = 10;
                D_800E4C60[1] = 60;
                if (deathTimer <= 0) {
                    D_800E774C[1] = 0;
                }
            }
            D_800E4C60[1] -= 1;
            if (D_800E4C60[1] == 0) {
                if (--D_800E774C[1] >= 0) {
                    D_800E4C60[1] = 60;
                }
            }
            if ((D_800E774C[1] >= 0) && (deathTimer > 0)) {
                sprintf(textBuf, "(%d) CONTINUE?  %d", deathTimer, D_800E774C[1]);
                setTextString(D_800DA18C[1], textBuf);
                drawMarkupText(D_800DA18C[1]);
                drawMarkupText(D_800D6838);
                if (checkPadStickEdge(1, 0x1000, 0) & 1) {
                    D_800E3476[1] = 0;
                    D_800E774C[1] = 0xFFFF;
                    deathTimer -= 1;
                    refreshHudSlot(1);
                    refreshHudSlot(3);
                    setPlayerScore(2, 0);
                    updatePlayerCounter(2, 2);
                    continuePlayer(2);
                }
            } else {
                setPlayerOneFlag(2);
                sprintf(textBuf, "    GAME OVER");
                setTextString(D_800DA18C[1], textBuf);
                drawMarkupText(D_800DA18C[1]);
            }
        }
    }
    updateAmbientSounds();
    if (D_80070421 != 0) {
        updateWarningBlink();
        D_800D3160 -= 1;
        if (D_800D3160 <= 0) {
            releaseBoxSlots();
            if (D_800E62D8 > 0) {
                s32 randX;
                f32 spawnX;
                D_800E62D8 -= 1;
                D_800D3160 = ((randomU32() % 60) + 20) * 2;
                randX = randomU32() % 800;
                spawnX = (f32)(randX - 0x2CB);
                spawnUfo(randomU32() & 1, spawnX);
            }
        }
        updateSoundChannels();
        updateEffectObjects();
        tickTimedEntries();
        updateSoundEvents();
        updateSpriteObjects();
        updateFallingObjParts();
        tickSpawnTimers();
        updateUfos();
        if ((D_800E62D8 == 0) && (gUfoActiveCount == 0)) {
            D_80070421 = 0;
            D_80070166 = 1;
            advanceInvaderStep();
        }
    } else if (D_80070420 != 0) {
        if ((D_80070422 == 0) && (updateGameState() & 0xFF)) {
            D_800700C4 = 0xB4;
            D_80070165 = 1;
            D_80070420 = 0;
            if ((twoPlayerMode == 1) && getPlayerByte2(1)) {
                buildRoundResults(D_800D8FBC, 1);
            } else {
                buildRoundResults(D_800D8FBC, 0);
            }
            D_80070434 = 0;
            resetTypewriter();
            D_80070432 = 1;
            sendSchedSyncRequest();
            soundCommand(0x3E8, 4, 0, 0, 0);
            setActiveModeTable(3);
        }
        updateSoundChannels();
        updateEffectObjects();
        tickTimedEntries();
        updateSoundEvents();
        updateSpriteObjects();
        updateFallingObjParts();
        tickSpawnTimers();
        if ((D_80070165 != 0) && (D_80070100 == 0) && (D_8007010A == 0)) {
            soundCommand(0x3E8, 4, 0, 0, 0);
        }
    } else {
        updateSoundChannels();
        if (D_80070422 == 0) {
            updateAlienFleets();
            updateAlienGrid();
            updateUfos();
        }
        updateEffectObjects();
        tickTimedEntries();
        updateSoundEvents();
        tickMovingObjs();
        updateSpriteObjects();
        updateFallingObjParts();
        tickSpawnTimers();
        if (isWaveCleared() & 0xFF) {
            advanceInvaderStep();
        }
    }
    if (D_80070422 == 1) {
        D_80070424 -= 1;
        if (D_80070424 == 0) {
            D_80070422 = 0;
            D_800E4DC0->fn(D_800E4DC0);
            updateMarchSound();
        }
    }
}

