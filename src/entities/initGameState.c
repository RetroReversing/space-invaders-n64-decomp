#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 initArchiveSlot(void *); /* matched callee */
void setObjAngleAndMirror(s16, s8); /* matched callee */
s32 getInitialSpriteOffset(void); /* matched callee */
s32 claimPoolSlot(s32);                         /* extern */
s32 initHeap(s32, s32, s32);               /* extern */
s32 initObjectTables(void);                        /* extern */
s32 loadGameTextures(void);                          /* extern */
s32 initSpriteSlotTable(void);                        /* extern */
s32 initSoundTables(void);                        /* extern */
s32 loadGameDat(void);                        /* extern */
s32 resetCornerObjects(void);                        /* extern */
s32 loadSoundTables(void);                        /* extern */
s32 startLevel(u8, s32 *, s32 *);            /* extern */
s32 resetEffectState(void);                        /* extern */
s32 resetFleetState(void);                        /* extern */
s32 initHudDisplay(void);                        /* extern */
s32 initEffectSystem(void);                        /* extern */
s32 soundCommand(s32, s32, s32, s32, s32);     /* extern */
s32 initSoundChannels(void);                        /* extern */
s32 loadTextLines(void *);                      /* extern */
s32 resetUfoSlots(void);                        /* extern */
s32 initSpriteObjects(s32);                         /* extern */
s32 addSpriteOffsetAll(s32);                         /* extern */
s32 rescaleModelGroups(s32);                         /* extern */
s32 initObjSlots(s32);                         /* extern */
s32 resetSpawnTimers(void);                        /* extern */
s32 resetModeState(void);                        /* extern */
s32 spawnTextBox(s32, s32 *, void *, void *, s32, s32); /* extern */
extern s32 gSoundBufIndex;
extern s8 D_8006E780;
extern s32 textFontMain;
extern s32 textFontAlt;
extern s8 D_80070100;
extern s8 D_80070101;
extern s8 D_80070103;
extern u8 D_80070104;
extern s8 D_80070105;
extern s8 D_8007010A;
extern s8 D_8007010B;
extern s8 D_8007010C;
extern s8 D_80070165;
extern s8 D_80070166;
extern s8 D_80070167;
extern s8 D_80070171;
extern u8 D_80070198[];
extern s32 typewriterState;
extern s32 D_80070418;
extern s32 levelIndex;
extern s8 D_80070420;
extern s8 D_80070421;
extern s8 D_80070422;
extern u8 twoPlayerMode;
extern u8 D_8007042A;
extern u8 D_8007042B;
extern s32 D_8007043C;
extern s8 soundsDisabled;
extern s16 D_80070470;
extern s16 D_80070472;
extern char D_8009B208[];
extern char D_8009B214[];
extern s32 D_800BFF38;
extern s32 D_800C2BFC;
extern s32 D_800DA1F4;
extern s32 D_800E45B8;
extern s32 D_800E5CAC;

/* Resets the game flags and subsystems for a fresh run: loads the level from the saved stage, or returns 1 if the object tables fail to set up. */ s32 initGameState(void) {
    int pad[4];
    s32 level;

    D_80070100 = 0;
    D_80070165 = 0;
    D_80070166 = 0;
    D_8007010A = 0;
    D_8007010B = 0;
    D_80070420 = 0;
    D_80070421 = 0;
    D_80070422 = 0;
    D_8007010C = 0;
    D_80070171 = 0;
    D_8006E780 = 0;
    if (twoPlayerMode == 2) {
        soundsDisabled = 1;
    }
    if (D_80070104 != 0) {
        D_80070104 = 0;
        initHeap(0, 0x5000, 0x40);
        D_800DA1F4 = loadTextLines(D_8009B208);
        if (typewriterState == 0) {
            typewriterState = claimPoolSlot(1);
        }
        if (D_80070418 == 0) {
            D_80070418 = claimPoolSlot(1);
        }
        soundCommand(0x3E8, 1, 0, 0, 0);
        resetModeState();
        goto __shared_return_0;
    }
    if (initObjectTables() & 0xFF) {
        return 1;
    }
    textFontMain = 0;
    textFontAlt = 0;
    D_800BFF38 = D_800E45B8;
    setObjAngleAndMirror(-0x4000, 1);
    initArchiveSlot(D_8009B214);
    initSpriteSlotTable();
    initSpriteObjects(0);
    initObjSlots(0);
    rescaleModelGroups(0);
    resetSpawnTimers();
    initSoundTables();
    resetFleetState();
    initSoundChannels();
    resetUfoSlots();
    loadSoundTables();
    initEffectSystem();
    resetEffectState();
    initHudDisplay();
    resetCornerObjects();
    loadGameDat();
    if (D_8007043C == 0) {
        D_8007043C = spawnTextBox(D_800BFF38, (s32 *)&D_80070470, &D_80070472, "DEMO MODE", 1, 0);
    }
    level = (D_8007042A * 0xA) + D_8007042B;
    levelIndex = level;
    if (level == 0) {
        levelIndex = 0x64;
    }
    loadGameTextures();
    addSpriteOffsetAll(getInitialSpriteOffset() & 0xFFFF);
    startLevel(*(D_80070198 + levelIndex), &D_800C2BFC, &D_800E5CAC);
    D_80070167 = 0;
    D_80070101 = 0;
    D_80070103 = 0;
    D_80070105 = 1;
    gSoundBufIndex = (levelIndex - 1) % 10;
    __shared_return_0:
    return 0;
}

