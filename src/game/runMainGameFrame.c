#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern unsigned char D_80070433;
extern unsigned char D_8007047A;
extern unsigned char D_80070479;
extern unsigned char D_80070432;
extern unsigned char D_80070478;
extern unsigned char D_8007016E;
extern unsigned char D_8007016F;

void pollPadPorts(void);
void closeArchiveSlot(void *);
void setObjPosition(void *, void *);
void enableObj(void *);
void disableObj(void *);
void frameHookStub(void);
void setObjFirstSlotState(void *);
void clearPendingFlagA(void);
u8 consumeStatusCode(s32, s32, s32);
void sendSchedSyncRequest(void);
s32 *openArchiveFile(void *);
void func_800096D8(s32);
void setObjScale(void *, void *);
void clearEntryInUse(void *);
u8 stageToAlienGridType(u8);
void onStageEnterHook(u8);
void emptyFrameHook(s32);
void emptyFrameHookB(s32);
void startStageFanfare(u8);
void spawnAlienAtGrid(s32, s32, s32, s32);
void destroyAlien(void *);
void initAlienGrid(s32, s32);
void clearAlienGrid(void);
u8 loadAlienWave(void);
void func_80020D7C(void);
void updateGameState(void);
void startLevel(s32, void *, void *);
void loadStageEffectSprites(u8);
void unloadLevelAssets(u8);
void initAttractScreen(void);
void initTextBoxes(void);
void drawHudFrame(void);
void resetLevelState(void);
void releaseAllTimedEntries(void);
void updateLivesDisplay(s32);
void setHudNumber(s32);
void refreshHudSlot(s32);
void clearHudGroup(s32);
void clearEffectQuads(u8);
void releaseEffectQuads(u8);
void func_8003D850(void);
void soundCommand(s32, s32, s32, s32, s32);
void func_800413F0(s32, u8);
void resetPlayerSlots(void);
void positionObjSoundEmitters(void *);
void stepObjPhase(void *);
void addPlayerScore(s32, s32);
void *findPlayerById(s32);
void setPlayerScore(s32, u32);
void releasePlayerSounds(void);
void func_800464C8(void *);
void releaseObjSounds(void *);
u32 getPlayerScore(s32);
u8 getPlayerLives(s32);
s32 getPlayerStatById(s32);
void setPlayerStatById(s32, s32);
u8 getPlayerByte2(s32);
void func_80046EEC(void);
void updateLevelHud(void);
void initGameState(void);
void initTitleScreen(void);
void updateGameFrame(void);
void advanceInvaderStep(void);
u32 checkPadStickEdge(s32, s32, s32);
void startDeathSequence(void);
void resetSpriteSlots(void);
void resetObjSlots(void);
void typewriterCommitLines(void);
void stepTypewriterText(void);
void resetGameStats(void);
void formatGameSummary(u8, s32);
void resetTypewriter(void);
void advanceTypewriterText(void);
void buildRoundResults(u8, s32);
void selectHiScoreRow(s32, s32);
void setActiveModeTable(s32);
void requestStageFlag(s32);
void clearPlayerFlagBit(s32);
void emptyStageStopHook(void);
s32 runModeTable(void);
void initFrprimFont(void);
u8 selectPfsChannel(void);
s32 runSaveDataScreen(void);
u8 runControllerPakCheck(void);
void setTextString(s32, s32);
void drawMarkupText(s32);
void clearTextFlags(void);
void resetPrimSlots(void);
void debugPrint(char *);
u64 osGetTime(void);
u64 func_80069710(u64, u64);
u64 func_80069730(u64, u64);
void osYieldThread(void);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

extern s32 osTvType;
extern void *D_8006DF08;
extern s8 D_8006DF0C;
extern u16 D_8006DF0E;
extern s32 gSoundBufIndex;
extern s8 D_8006E780;
extern u8 D_800700C4;
extern s8 D_800700F0;
extern u8 D_80070100;
extern u8 D_80070101;
extern u8 D_80070102;
extern u8 D_80070103;
extern u8 D_80070105;
extern u8 D_80070106;
extern u8 D_8007010A;
extern s8 D_8007010B;
extern s8 D_8007010C;
extern s32 levelTitleText;
extern s32 levelNumberText;
extern u8 D_80070164;
extern s8 D_80070165;
extern s8 D_80070166;
extern u8 D_80070167;
extern u8 D_8007016C;
extern u8 D_8007016D;
extern s8 D_80070171;
extern u16 D_80070172;
extern s8 D_80070174;
extern u8 D_80070175;
extern u8 D_80070176;
extern u8 D_80070177;
extern s8 D_80070179;
extern void *D_8007017C[];
extern void *D_8007018C[];
extern u8 D_80070198[];
typedef struct { u8 pad[0x22]; u8 init1; u8 init2; } SaveDataRaw;
extern SaveDataRaw saveData;
extern u8 extraLifeSetting[1];
#define extraLifeSetting extraLifeSetting[0]
typedef struct {
    u32 score;
    u8 level;
    u8 init0;
    u8 init1;
    u8 init2;
} HiScoreEntry;
extern HiScoreEntry D_80070230[];
extern u32 saveDefaults;
extern s32 D_80070330;
extern s8 D_80070334;
extern u8 D_80070335;
extern u8 D_80070336;
extern u8 D_80070337;
extern s32 D_80070338;
extern u8 D_8007033C;
extern u8 D_8007033D;
extern u8 D_8007033E;
extern s32 D_80070340;
extern s32 D_80070344;
extern s32 D_80070348;
extern s32 D_8007034C;
extern s32 D_80070350;
extern s32 D_80070354;
extern s32 D_80070358;
extern s32 D_8007035C;
extern s32 typewriterState;
extern s32 levelIndex;
extern u8 D_80070420;
extern u8 D_80070421;
extern s8 D_80070422;
extern s8 D_80070428;
extern u8 twoPlayerMode;
extern u8 D_8007042A;
extern u8 D_8007042B;
extern u8 D_8007042D;
extern u8 D_8007042E;
extern u8 D_80070430;
extern u8 D_80070431;
extern s8 D_80070434;
extern u8 D_80070435;
extern u8 D_80070438;
extern s32 D_8007043C;
typedef struct { u8 pad0[0x14]; u8 f14; u8 pad15[2]; u8 f17; u8 pad18[0x40]; void (*fn)(void *); u8 pad5c[0xC]; s32 f68; } Obj70440;
extern void *D_80070440;
extern u8 soundsDisabled;
extern s8 D_80070445;
extern s32 D_80070474;
extern u8 D_8007047B;
typedef struct { s32 a; s32 b; s32 c; s8 d; } TextBuf;
extern TextBuf D_80087B5C;
extern s32 D_80094890;
extern s32 D_80094894;
extern char D_8009B238[];
extern char D_8009B260[];
extern s32 D_800B05F0;
extern f32 D_800B4D8C;
extern s32 gTimeBase;
extern f32 D_800BECF0;
extern u32 D_800C2BFC;
extern s32 D_800D3160;
extern s32 gRoundTime;
extern u16 D_800D6840;
extern u16 D_800D6842;
extern u16 D_800D6844;
extern u16 D_800D6846;
extern u8 D_800D8FBC;
extern s32 *D_800DA1F4;
extern s32 gRoundShots;
extern s32 gRoundHits;
extern u8 D_800E3476;
extern u8 D_800E3477;
extern s32 gTotalShots;
extern s32 gTotalHits;
extern s32 D_800E3F38;
extern s32 D_800E3F3C;
extern s32 D_800E3F40;
extern s8 D_800E44DC;
extern s32 D_800E44EC;
extern s32 D_800E4554;
extern s8 D_800E4580;
extern f32 D_800E4B50;
extern s32 D_800E4EF0;
extern s32 gRoundBonus;
extern s32 D_800E5C44;
extern s32 gTotalKills;
extern u32 D_800E5CAC;
extern s32 gRoundKills;
extern s32 D_800E62D8;
extern void ***alienGrid;
extern s32 D_800E68F0;
extern s32 gTotalTime;
extern f32 D_800E73B0;

/* Runs one frame of the main game controller: polls the pads, handles the pak and save screens, high-score entry, the round-end screens, stage start and the attract-mode timer. Returns 1 for the early exit path and 0 otherwise. */ s32 runMainGameFrame(void) {
    Vec3f scale;
    Vec3f pos;
    s32 i;
    s32 j;
    u32 score;
    u8 mode;
    u8 flag;
    u64 startTime;
    void *player;
    s32 *file;
    s32 *tbl;
    u32 buttons;
    s32 btnIdx;
    s32 idx;

    pollPadPorts();
    if (D_800700C4 != 0) {
        D_800700C4 -= 1;
    }
    clearTextFlags();
    if (D_80070101 != 0) {
        return 1;
    }
    if (D_80070177 != 0) {
        if (runControllerPakCheck() != 0) {
            D_80070177 = 0;
            D_80070100 = 0;
        } else {
            D_80070177 = 1;
            D_80070100 = 1;
        }
        return 0;
    }
    if (D_80070102 == 0) {
        if (D_80070176 != 0) {
            if (runSaveDataScreen() != 0) {
                D_80070176 = 0;
                D_80070100 = 0;
            } else {
                D_80070176 = 1;
                D_80070100 = 1;
            }
        } else if (D_80070438 != 0) {
            if ((runModeTable() & 0xFF) != 1) {
                goto block_180;
            }
            D_8007010A = 0;
            D_80070438 = 0;
            D_80070433 = 0;
            if (soundsDisabled == 0) {
                score = getPlayerScore(1);
                for (i = 0; i < 5; i++) {
                    if (score > D_80070230[i].score) {
                        for (j = 4; j > i; j--) {
                            D_80070230[j].score = D_80070230[j - 1].score;
                            D_80070230[j].level = D_80070230[j - 1].level;
                            D_80070230[j].init0 = D_80070230[j - 1].init0;
                            D_80070230[j].init1 = D_80070230[j - 1].init1;
                            D_80070230[j].init2 = D_80070230[j - 1].init2;
                        }
                        if (levelIndex >= 0x65) {
                            levelIndex = 0x64;
                        } else if (levelIndex >= 0x51 && ((idx = extraLifeSetting == 0) != 0)) {
                            levelIndex = 0x50;
                        }
                        D_80070230[i].score = score;
                        D_80070230[i].level = levelIndex;
                        ((SaveDataRaw *)((u8 *)&saveData + i * 8))->init2 = 'A';
                        ((SaveDataRaw *)((u8 *)&saveData + i * 8))->init1 = 'A';
                        D_80070230[i].init0 = 'A';
                        selectHiScoreRow(i, 1);
                        D_80070435 = 1;
                        break;
                    }
                }
                if (twoPlayerMode == 1) {
                    score = getPlayerScore(2);
                    for (i = 0; i < 5; i++) {
                        if (score > D_80070230[i].score) {
                            if (D_80070435 == 0) {
                                for (j = 4; j > i; j--) {
                                    D_80070230[j].score = D_80070230[j - 1].score;
                                    D_80070230[j].level = D_80070230[j - 1].level;
                                    D_80070230[j].init0 = D_80070230[j - 1].init0;
                                    D_80070230[j].init1 = D_80070230[j - 1].init1;
                                    D_80070230[j].init2 = D_80070230[j - 1].init2;
                                }
                                if (levelIndex >= 0x65) {
                                    levelIndex = 0x64;
                                } else if (levelIndex >= 0x51 && extraLifeSetting == 0) {
                                    levelIndex = 0x50;
                                }
                                D_80070230[i].score = score;
                                D_80070230[i].level = levelIndex;
                                ((SaveDataRaw *)((u8 *)&saveData + i * 8))->init2 = 'A';
                                ((SaveDataRaw *)((u8 *)&saveData + i * 8))->init1 = 'A';
                                D_80070230[i].init0 = 'A';
                                D_80070100 = 1;
                                selectHiScoreRow(i, 2);
                            } else {
                                D_8007047A = 1;
                                D_800B05F0 = i;
                            }
                            D_80070435 = 1;
                            break;
                        }
                    }
                }
                if (D_80070435 != 0) {
                    D_80070179 = 1;
                    setActiveModeTable(5);
                    D_80070100 = 1;
                    return 0;
                }
            }
            startDeathSequence();
        } else if (D_80070435 != 0) {
            if ((runModeTable() & 0xFF) == 1) {
                if (D_8007047A != 0) {
                    D_8007047A = 0;
                    for (j = 4; j > D_800B05F0; j--) {
                        D_80070230[j].score = D_80070230[j - 1].score;
                        D_80070230[j].level = D_80070230[j - 1].level;
                        D_80070230[j].init0 = D_80070230[j - 1].init0;
                        D_80070230[j].init1 = D_80070230[j - 1].init1;
                        D_80070230[j].init2 = D_80070230[j - 1].init2;
                    }
                    if (levelIndex >= 0x65) {
                        levelIndex = 0x64;
                    } else if (levelIndex >= 0x51 && extraLifeSetting == 0) {
                        levelIndex = 0x50;
                    }
                    score = getPlayerScore(2);
                    D_80070230[D_800B05F0].score = score;
                    D_80070230[D_800B05F0].level = levelIndex;
                    { s32 _i = D_800B05F0; u8 *_p = (u8 *)&saveData + _i * 8; _p[0x23] = 'A'; _p[0x22] = 'A'; D_80070230[_i].init0 = 'A'; }
                    D_80070179 = 1;
                    setActiveModeTable(5);
                    D_80070435 = 1;
                    selectHiScoreRow(D_800B05F0, 2);
                    return 0;
                }
                D_80070435 = 0;
                selectHiScoreRow(-1, 0);
                startDeathSequence();
            }
            return 0;
        } else if (D_80070433 != 0) {
            mode = runModeTable();
            stepTypewriterText();
            if (mode == 1) {
                if (twoPlayerMode == 1 && D_80070479 != 0) {
                    D_800700C4 = 0xB4;
                    D_800700F0 = 1;
                    D_80070479 = 0;
                    formatGameSummary(D_800D8FBC, 1);
                    typewriterCommitLines();
                    setActiveModeTable(4);
                    return 0;
                }
                D_80070479 = 1;
                D_8007010A = 0;
                D_80070433 = 0;
                D_80070434 = 1;
                advanceInvaderStep();
                D_80087B5C.d = 1;
                D_80070100 = 1;
                setActiveModeTable(6);
                D_80070438 = 1;
            }
            return 0;
        } else if (D_80070432 != 0) {
            mode = runModeTable();
            advanceTypewriterText();
            if (mode == 1) {
                if (twoPlayerMode == 1) {
                    if (D_80070478 != 0 && getPlayerByte2(1) == 0 && getPlayerByte2(2) == 0) {
                        D_800700C4 = 0xB4;
                        D_80070478 = 0;
                        buildRoundResults(D_800D8FBC, 1);
                        resetTypewriter();
                        setActiveModeTable(3);
                        D_800700F0 = 0;
                        return 0;
                    }
                    if (twoPlayerMode == 1) {
                        if (getPlayerByte2(1) == 0) {
                            addPlayerScore(1, gRoundBonus);
                        }
                        if (getPlayerByte2(2) == 0) {
                            addPlayerScore(2, D_800E5C44);
                        }
                    } else {
                        addPlayerScore(1, gRoundBonus);
                        D_800700F0 = 1;
                    }
                } else {
                    addPlayerScore(1, gRoundBonus);
                    D_800700F0 = 1;
                }
                D_80070478 = 1;
                D_80070432 = 0;
                D_80070100 = 0;
                advanceInvaderStep();
                if (D_8007010A != 0) {
                    sendSchedSyncRequest();
                    setActiveModeTable(4);
                    D_80070432 = 0;
                    D_80070433 = 1;
                    typewriterCommitLines();
                    D_80070100 = 1;
                    soundCommand(0x3E8, 4, 0, 0, 0);
                }
                return 0;
            }
            return 0;
        } else if (D_80070103 == 0) {
            flag = 0;
            if ((checkPadStickEdge(0, 0x1000, 0) & 1) && D_80070100 == 0 && D_80070430 == 0 && D_800E3476 == 0) {
                flag = 1;
                requestStageFlag(1);
                clearPlayerFlagBit(2);
            }
            if (twoPlayerMode != 0) {
                if ((checkPadStickEdge(1, 0x1000, 0) & 1) && D_80070100 == 0 && D_80070430 == 0 && D_800E3477 == 0) {
                    flag = 1;
                    clearPlayerFlagBit(1);
                    requestStageFlag(2);
                }
            }
            if (flag == 1) {
                if (D_8007016C == 0) {
                    sendSchedSyncRequest();
                    setActiveModeTable(1);
                }
                D_800E68F0 = (u32)(osGetTime() / 0x47868CULL);
                D_80070103 = 1;
                D_80070100 = 1;
                soundCommand(0x3E8, 4, 0, 0, 0);
                sendSchedSyncRequest();
                releaseEffectQuads(D_80070100);
                clearEffectQuads(D_80070100);
            }
        } else {
            if ((runModeTable() & 0xFF) == 1) {
                D_80070103 = 0;
                D_80070100 = 0;
                gTimeBase += (u32)(((osGetTime() / 0x47868CULL) - D_800E68F0) / 10ULL);
                requestStageFlag(1);
                requestStageFlag(2);
                soundCommand(0x3E8, 2, 0, 0, 0);
            }
            return 0;
        }
    } else {
        if (D_8007047B != 0 || D_80070175 == 1) {
            if ((checkPadStickEdge(0, 0x1000, 0) & 1) && D_80070175 == 0) {
                if ((D_800D6840 == 0 && D_800D6842 == 8) || osTvType == 0) {
                    D_80070174 = 0;
                } else {
                    if (D_800D6844 == 0 && D_800D6846 == 8) {
                        D_80070428 = 1;
                    }
                    initFrprimFont();
                    D_8007047B = 0;
                    selectPfsChannel();
                    D_80070174 = 1;
                }
            } else if (runControllerPakCheck() != 0) {
                D_8007047B = 0;
            }
            mode = 0;
            if (D_80070175 == 1) {
                D_8007047B = 1;
                D_80070175 = 0;
            }
        } else {
            mode = runModeTable();
        }
        if (D_8007016E != 0 && D_8007016C == 0 && D_8007016D == 0) {
            D_8006DF08 = 0;
            file = openArchiveFile(D_8007018C[(u32)(osGetTime() % 3ULL)]);
            if (file != 0) {
                D_8006DF08 = (void *)(*file + 0xB0000000);
                closeArchiveSlot(file);
            }
            D_8007016E -= 1;
            if (D_8006DF08 == 0) {
                debugPrint(D_8009B238);
            } else {
                D_8007042B = ((u8 *)D_8006DF08)[5];
                D_8007042A = ((u8 *)D_8006DF08)[4];
                D_80070474 = 0x12341234;
                D_8007016C = 1;
                D_8007016F = 1;
                D_8006DF0C = 1;
                D_8006DF0E = 0;
                setActiveModeTable(7);
            }
            D_80070172 = 0x898;
        } else {
            D_8007016E = 0;
        }
        D_80070172 -= 1;
        if (D_80070172 == 0) {
            buttons = 0;
            for (btnIdx = 0; (u32)btnIdx < 2U; btnIdx++) {
                buttons |= checkPadStickEdge((u8)btnIdx, 0x800, 0);
                buttons |= checkPadStickEdge((u8)btnIdx, 0x100, 0);
                buttons |= checkPadStickEdge((u8)btnIdx, 0x200, 0);
                buttons |= checkPadStickEdge((u8)btnIdx, 0x400, 0);
                buttons |= checkPadStickEdge((u8)btnIdx, 0x8000, 0);
                buttons |= checkPadStickEdge((u8)btnIdx, 0x4000, 0);
                buttons |= checkPadStickEdge((u8)btnIdx, 2, 0);
                buttons |= checkPadStickEdge((u8)btnIdx, 8, 0);
                buttons |= checkPadStickEdge((u8)btnIdx, 1, 0);
                buttons |= checkPadStickEdge((u8)btnIdx, 4, 0);
                buttons |= checkPadStickEdge((u8)btnIdx, 0x2000, 0);
                buttons |= checkPadStickEdge((u8)btnIdx, 0x20, 0);
                buttons |= checkPadStickEdge((u8)btnIdx, 0x10, 0);
            }
            if (buttons == 0) {
                D_8006DF08 = 0;
                file = openArchiveFile(D_8007017C[(u32)(osGetTime() % 4ULL)]);
                if (file != 0) {
                    D_8006DF08 = (void *)(*file + 0xB0000000);
                    closeArchiveSlot(file);
                }
                if (D_8006DF08 == 0) {
                    debugPrint(D_8009B238);
                } else {
                    D_80070172 = 0x898;
                    if ((s32)D_8006DF08 & 3) {
                        debugPrint(D_8009B260);
                    }
                    D_8007042B = ((u8 *)D_8006DF08)[5];
                    D_8007042A = ((u8 *)D_8006DF08)[4];
                    D_8007016D = 0;
                    D_8007016C = 1;
                    D_8006DF0C = 1;
                    D_8006DF0E = 0;
                    setActiveModeTable(0x1E);
                }
            }
            D_80070172 = 0x898;
        }
        if (mode == 1) {
            { s32 _o = extraLifeSetting * 5 + 0x1E6; D_80087B5C.a = D_800DA1F4[0] + D_800DA1F4[_o + 2]; D_80087B5C.b = D_800DA1F4[0] + D_800DA1F4[_o + 3]; D_80087B5C.c = D_800DA1F4[0] + D_800DA1F4[_o + 4]; D_80087B5C.d = 0; }
            setTextString(D_800E3F38, D_80087B5C.a);
            setTextString(D_800E3F3C, D_80087B5C.b);
            setTextString(D_800E3F40, D_80087B5C.c);
            D_8007042D = extraLifeSetting;
            D_8007042E = twoPlayerMode;
            if (D_8007016C == 1) {
                extraLifeSetting = 0;
                twoPlayerMode = 0;
            }
            if (twoPlayerMode == 2) {
                soundsDisabled = 1;
            } else {
                soundsDisabled = 0;
            }
            if (D_80070421 != 0) {
                D_80070421 = 0;
                D_800E62D8 = 0;
                D_800D3160 = 0;
                D_80070432 = 0;
                D_80070166 = 0;
                D_80070165 = 0;
            }
            if (D_80070420 != 0) {
                D_800E4554 = 1;
                D_800E44EC = 0;
                D_800E4580 = 1;
                D_800E44DC = 1;
                D_80070420 = 0;
                updateGameState();
                D_80070165 = 0;
            }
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
            clearPendingFlagA();
            if (soundsDisabled == 1) {
                D_800E4EF0 = 1;
                D_800E4B50 = 2.0f;
                D_800BECF0 = 2.0f;
                D_800B4D8C = 0.7f;
                D_800E73B0 = 2.0f;
            } else {
                switch (extraLifeSetting) {
                case 0:
                    D_800E4EF0 = 1;
                    D_800E4B50 = 1.0f;
                    D_800BECF0 = 1.0f;
                    D_800B4D8C = 1.0f;
                    D_800E73B0 = 1.0f;
                    break;
                case 1:
                    D_800E4EF0 = 1;
                    D_800E4B50 = 1.25f;
                    D_800BECF0 = 1.6f;
                    D_800B4D8C = 1.0f;
                    D_800E73B0 = 1.0f;
                    break;
                case 2:
                    D_800E4EF0 = 2;
                    D_800E4B50 = 2.0f;
                    D_800BECF0 = 2.0f;
                    D_800B4D8C = 2.0f;
                    D_800E73B0 = 2.0f;
                    break;
                }
            }
            resetPlayerSlots();
            D_8007016D = 0;
            D_80070172 = 0x898;
            D_80070102 = 0;
            emptyStageStopHook();
            resetGameStats();
            if (D_80070105 == 0) {
                initGameState();
                return 0;
            }
            if (D_80070420 != 0) {
                D_800E44EC = 0;
                D_800E4554 = 1;
                D_800E4580 = 1;
                D_800E44DC = 1;
                updateGameState();
                D_80070165 = 1;
                D_80070420 = 0;
            }
            resetObjSlots();
            resetSpriteSlots();
            func_8003D850();
            if (soundsDisabled == 0) {
                resetPlayerSlots();
            }
            func_80046EEC();
            releaseAllTimedEntries();
            func_80020D7C();
            clearAlienGrid();
            unloadLevelAssets(D_800D8FBC);
            idx = D_8007042A * 10 + D_8007042B;
            levelIndex = idx;
            if (idx == 0) {
                levelIndex = 0x64;
            }
            startLevel(D_80070198[levelIndex], &D_800C2BFC, &D_800E5CAC);
            gSoundBufIndex = (levelIndex - 1) % 10;
            if (soundsDisabled != 0) {
                resetPlayerSlots();
            }
            clearHudGroup(4);
            D_80070100 = 0;
        }
        return 0;
    }

block_180:
    if (D_8007016C == 1) {
        func_800096D8(0x12341234);
    }
    frameHookStub();
    if (D_80070430 != 0) {
        if (soundsDisabled == 0) {
            if (D_80070431 != 0) {
                if (D_8007016C == 0) {
                    D_800700C4 = 0x3C;
                }
                initAttractScreen();
                pos.z = 0.0f;
                scale.x = 2.5f;
                scale.y = 2.5f;
                scale.z = 2.5f;
                pos.x = 700.0f;
                pos.y = -400.0f;
                initAlienGrid(2, 2);
                spawnAlienAtGrid(0, 0, stageToAlienGridType(D_800D8FBC), -1);
                D_80070440 = *(void **)*alienGrid;
                ((u8 *)D_80070440)[0x14] = 3;
                ((u8 *)D_80070440)[0x17] = 1;
                *(s32 *)((u8 *)D_80070440 + 0x68) = 0;
                setObjFirstSlotState(*(void **)((u8 *)D_80070440 + 4));
                setObjScale(*(void **)((u8 *)D_80070440 + 4), &scale);
                setObjPosition(*(void **)((u8 *)D_80070440 + 4), &pos);
                enableObj(*(void **)((u8 *)D_80070440 + 4));
                D_80070431 = 0;
                resetPrimSlots();
                clearTextFlags();
            }
            D_80070445 = 1;
            D_80094894 = 0;
            D_80094890 = 0;
            ((Obj70440 *)D_80070440)->fn(D_80070440);
            drawHudFrame();
            if (((checkPadStickEdge(0, 8, 0) & 1) || (checkPadStickEdge(1, 8, 0) & 1)) && D_800E5CAC >= D_800C2BFC && D_8007016C == 1) {
                D_8007016D = 1;
                D_8007016E = 0;
                releaseEffectQuads(0);
                clearEffectQuads(D_8007016E);
            }
        } else {
            initTextBoxes();
            releasePlayerSounds();
            resetPrimSlots();
            clearTextFlags();
        }
        flag = 0;
        if ((D_800E5CAC >= D_800C2BFC && (checkPadStickEdge(0, 0x8000, 0) & 1)) || soundsDisabled == 1 || D_8007016D == 1) {
            flag = 1;
        }
        if (twoPlayerMode != 0) {
            if ((D_800E5CAC >= D_800C2BFC && (checkPadStickEdge(1, 0x8000, 0) & 1)) || soundsDisabled == 1 || D_8007016D == 1) {
                flag = 1;
            }
        }
        if (flag == 1) {
            if (D_80070167 == 0) {
                initTitleScreen();
                D_80070167 = 1;
            }
            if (soundsDisabled == 0) {
                startTime = (osGetTime() * 64 / 3000ULL);
                while ((osGetTime() * 64 / 3000ULL) - startTime < 75000) {
                    osYieldThread();
                }
                resetLevelState();
                destroyAlien(D_80070440);
                disableObj(*(void **)((u8 *)D_80070440 + 4));
                clearEntryInUse(*(void **)((u8 *)D_80070440 + 4));
                onStageEnterHook(D_800D8FBC);
            }
            D_80070430 = 0;
            loadStageEffectSprites(D_800D8FBC);
            soundCommand(0x3E8, 2, D_800D8FBC - 1, 0, 0);
            if (loadAlienWave() == 0) {
                startDeathSequence();
                return 0;
            }
            updateLevelHud();
            if (D_80070106 == 0) {
                void *player = findPlayerById(1);
                saveDefaults = getPlayerScore(1);
                D_80070330 = getPlayerStatById(1);
                D_80070335 = getPlayerLives(1);
                D_80070334 = levelIndex;
                D_80070337 = *(s32 *)((u8 *)player + 0x5C);
                D_80070338 = ((u8 *)player)[0x58];
                D_8007033C = ((u8 *)player)[0x87];
                D_8007033D = ((u8 *)player)[0x86];
                D_8007033E = extraLifeSetting;
                D_80070340 = gRoundHits;
                D_80070344 = gRoundShots;
                D_80070348 = gRoundKills;
                D_8007034C = (u32)(osGetTime() / 0x02CB4178ULL) - gRoundTime - gTimeBase;
                D_80070350 = gTotalHits;
                D_80070354 = gTotalShots;
                D_80070358 = gTotalKills;
                D_8007035C = gTotalTime;
            } else {
                void *player = findPlayerById(1);
                setPlayerScore(1, saveDefaults);
                setPlayerStatById(1, D_80070330);
                func_800413F0(1, D_80070335);
                {
                    s32 _v = D_80070338;
                    ((u8 *)player)[0x58] = _v;
                    if ((u8)_v == 5) {
                        *(s32 *)((u8 *)player + 0x50) = 2;
                    }
                }
                if (D_80070337 != 0) {
                    *(s32 *)((u8 *)player + 0x5C) = D_80070337;
                    positionObjSoundEmitters(player);
                }
                ((u8 *)player)[0x87] = D_8007033C;
                ((u8 *)player)[0x86] = D_8007033D;
                stepObjPhase(player);
                extraLifeSetting = D_8007033E;
                gRoundHits = D_80070340;
                gRoundShots = D_80070344;
                gRoundKills = D_80070348;
                gRoundTime = (u32)(osGetTime() / 0x02CB4178ULL) - D_8007034C;
                D_80070106 = 0;
                gTotalHits = D_80070350;
                gTotalShots = D_80070354;
                gTotalKills = D_80070358;
                gTotalTime = D_8007035C;
                if (D_80070336 == 1) {
                    advanceInvaderStep();
                }
            }
            if (getPlayerByte2(1) == 0) {
                refreshHudSlot(0);
                refreshHudSlot(2);
                updateLivesDisplay(((s8 *)findPlayerById(1))[0x85]);
            }
            if (twoPlayerMode == 1) {
                if (getPlayerByte2(2) == 0) {
                    releaseObjSounds(findPlayerById(2));
                    refreshHudSlot(1);
                    refreshHudSlot(3);
                    setHudNumber(((s8 *)findPlayerById(2))[0x85]);
                }
            } else {
                func_800464C8(findPlayerById(2));
                releaseObjSounds(findPlayerById(1));
            }
            startStageFanfare(D_800D8FBC);
            if (getPlayerByte2(1) == 0) {
                refreshHudSlot(0);
                refreshHudSlot(2);
            }
            if (twoPlayerMode == 1 && getPlayerByte2(2) == 0) {
                releaseObjSounds(findPlayerById(2));
                refreshHudSlot(1);
                refreshHudSlot(3);
            } else {
                func_800464C8(findPlayerById(2));
            }
            emptyFrameHook(1);
            emptyFrameHookB(1);
        }
        return 0;
    }
    if ((((checkPadStickEdge(0, 8, 0) & 1) || (checkPadStickEdge(1, 8, 0) & 1)) && D_8007016C == 1) || D_8007016D == 1) {
        {
            u32 *_p = D_8006DF08;
            extraLifeSetting = D_8007042D;
            D_8007016C = 0;
            D_8007016F = 0;
            D_8006DF0C = 0;
            twoPlayerMode = D_8007042E;
            if (D_8006DF0E < ((struct { u32 x; } *)_p)->x) {
            D_8007016D = 1;
            D_8007016E = 0;
            releaseEffectQuads(0);
            clearEffectQuads(D_8007016E);
        } else {
            D_8007016D = 0;
        }
        }
        D_8006DF0E = 0;
        setActiveModeTable(2);
        D_80070102 = 1;
        soundCommand(0x3E8, 1, 0, 0, 0);
        return 0;
    }
    if (D_8007016C == 1 && D_8007016F == 0) {
        drawMarkupText(D_8007043C);
    }
    if (D_80070164 != 0 && levelTitleText != 0 && soundsDisabled == 0) {
        D_80070164 -= 1;
        drawMarkupText(levelTitleText);
        drawMarkupText(levelNumberText);
    }
    if (D_80070100 == 0) {
        updateGameFrame();
        return 0;
    }
    if (consumeStatusCode(typewriterState, 0x33316214, -1) != 0) {
        func_800413F0(1, 9);
        func_800413F0(2, 9);
        updateLivesDisplay(9);
        setHudNumber(9);
    }
    if (consumeStatusCode(typewriterState, 0x12613334, -1) != 0) {
        *(s32 *)((u8 *)findPlayerById(1) + 0x50) = 5;
        *(s32 *)((u8 *)findPlayerById(2) + 0x50) = 5;
    }
    return 0;
}


