#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct ModeEntry {
    u32 cmd;
    void *fn;
    u8 pad[0x18];
} ModeEntry;

void clearBurstParticleFlags(void);
u8 isModeFlagSet(void);
void func_80050220(void);
void modeCmdNoopA(ModeEntry *);
void emptyModeHandler(ModeEntry *);
void modeCmdLoadTextureBlock(ModeEntry *);
void emptyModeHook(ModeEntry *);
void modeClearFlags(ModeEntry *);
void loadMenuEntries(ModeEntry *);
void modeCmdScreenFade(ModeEntry *);
s32 func_80051268(ModeEntry *);
void modeCmdNoopC(ModeEntry *);
void modeCmdNoopB(ModeEntry *);
void modeCmdNoop(ModeEntry *);
void runModeEntry(ModeEntry *);
void freeHeapEntryById(ModeEntry *);
void allocPrimSpriteRequest(ModeEntry *);
void applyEntityPosition(ModeEntry *);
void applyPosOffset(ModeEntry *);
void applyObjPosRecord(ModeEntry *);
void applySlotRecord(ModeEntry *);
void applySpriteSizeRecord(ModeEntry *);
void modeCmdSetObjField8(ModeEntry *);
void modeCmdSetVoiceParam(ModeEntry *);
void runModeTextEntry(ModeEntry *);
void copyObjField8To4(ModeEntry *);
void linkCounterByte(ModeEntry *);
void copyModeTablePtr(ModeEntry *);
void addToCounterByte(ModeEntry *);
void pollInputFrame(ModeEntry *);
void drawQuadObjEntry(ModeEntry *);
void emptyModeHookB(ModeEntry *);
void syncPfsChannelState(ModeEntry *);
void armPakRemoveWatch(ModeEntry *);
void armPfsPlugJump(ModeEntry *);
void clearPakRemoveWatch(ModeEntry *);
void clearPfsPlugJump(ModeEntry *);
void applyEffectState(ModeEntry *);
void allocFramePrimFromRequest(ModeEntry *);
void applyEntryRect(ModeEntry *);
void applyPlacementRecord(ModeEntry *);
void allocSliderFromDesc(ModeEntry *);
void applySpritePlacementEntry(ModeEntry *);
void updateModeSpriteBox(ModeEntry *);
s32 runMenuScript(ModeEntry *);
void requestFrprimFont(ModeEntry *);
void spawnTextBoxCmd(ModeEntry *);
void updateModeAltPosition(ModeEntry *);
void applyRecordXY(ModeEntry *);
void buildMenuFromScript(ModeEntry *);
void buildTwoStateMenu(ModeEntry *);
s32 updateMenuInput(ModeEntry *);
void initSoundSystemDefault(ModeEntry *);
void sendSoundCommand(ModeEntry *);
void runSoundShutdown(ModeEntry *);
void armMenuTimeout(ModeEntry *);
s32 pollMenuInput(ModeEntry *);
s32 selectModeEntry(ModeEntry *);
s32 jumpToModeEntry(ModeEntry *);
s32 tryActivateModeTable(ModeEntry *);
void drawMenuEntriesForward(ModeEntry *);
void refreshHiScoreText(ModeEntry *);
void emptyModeHandlerB(ModeEntry *);
void updateSlotInUse(ModeEntry *);
void emptyModeHandlerC(ModeEntry *);
s32 modeCmdNoopValue(ModeEntry *);
void resetStageState(ModeEntry *);
void resetScoreEntry(ModeEntry *);
void setModeFlag(ModeEntry *);
void applySaveSlotDefaults(ModeEntry *);
s32 runRumblePakNotice(void);
s32 runSaveDataScreen(void);
u8 runControllerPakCheck(void);
void refreshPakFileList(ModeEntry *);
void updateSaveSlotText(ModeEntry *);
s32 updatePakScreen(void);
s32 updatePakMessageScreen(void);
void resetPrimSlots(void);
void clearTextFlags(void);
s32 updateTypewriterSequence(void);
s32 updateSelectMenu(ModeEntry *);
ModeEntry *findModeTableEntry(s32, s32);
void soundCommand(s32, s32, s32, s32, s32);
void sendScCommandSync(u8);
u64 osGetTime(void);
u64 func_80069710(u64, u64);
void osYieldThread(void);

extern u8 pfsCurChannel;
extern u8 pfsChannelPlugged;
extern u8 curGameState;
extern u8 D_8007016C;
extern u8 D_80070176;
extern u8 D_80070177;
extern u8 D_80070178;
extern u8 D_80070179;
extern u8 saveData[];
extern u8 D_80070215;
extern u8 D_80070360;
extern u8 twoPlayerMode;
extern s8 D_80070437;
extern u8 pfsPlugJumpArmed;
extern u8 pakRemoveWatch;
extern u8 pfsLastPlugged;
extern s32 pakRemoveArg0;
extern s32 pfsPlugJumpCmd;
extern s32 pakRemoveArg1;
extern s32 pfsPlugJumpArg;
extern u8 pakDirState;
extern u8 D_8007F0E2;
extern u8 D_8007F0E8;
extern u8 D_8007F0E9;
extern ModeEntry *activeModeTable;
extern ModeEntry *activeModeTableTimer;
extern s32 D_800B4E68;
extern s32 D_800DA150;
extern s32 D_800E5CC0;

/* Runs the mode table script: executes commands from activeModeTable until one yields, then applies two-player, save-data and pak-watch state. */ u8 runModeTable(void) {
    u8 done = 0;
    u8 ret = 0;
    u8 advance;
    u64 start;
    u8 unused[8]; /* matches 0x40 frame size (unused 0x18..0x1F slot) */

    if (activeModeTable == NULL) {
        return 1;
    }

    resetPrimSlots();
    clearTextFlags();

    while (!done) {
        if (activeModeTable == NULL) {
            break;
        }
        advance = 1;
        switch (activeModeTable->cmd) {
        case 0x00:
            modeCmdNoopA(activeModeTable);
            break;
        case 0x01:
            emptyModeHandler(activeModeTable);
            break;
        case 0x02:
            modeCmdLoadTextureBlock(activeModeTable);
            break;
        case 0x03:
            emptyModeHook(activeModeTable);
            break;
        case 0x04:
            modeClearFlags(activeModeTable);
            break;
        case 0x05:
            loadMenuEntries(activeModeTable);
            break;
        case 0x06:
            modeCmdScreenFade(activeModeTable);
            break;
        case 0x07:
            done = 1;
            advance = func_80051268(activeModeTable);
            break;
        case 0x08:
            modeCmdNoopC(activeModeTable);
            break;
        case 0x09:
            modeCmdNoopB(activeModeTable);
            break;
        case 0x0A:
            modeCmdNoop(activeModeTable);
            break;
        case 0x0B:
            runModeEntry(activeModeTable);
            break;
        case 0x0C:
            freeHeapEntryById(activeModeTable);
            break;
        case 0x0D:
            allocPrimSpriteRequest(activeModeTable);
            break;
        case 0x0E:
            applyEntityPosition(activeModeTable);
            break;
        case 0x0F:
            applyPosOffset(activeModeTable);
            break;
        case 0x10:
            applyObjPosRecord(activeModeTable);
            break;
        case 0x11:
            allocFramePrimFromRequest(activeModeTable);
            break;
        case 0x12:
            applyEntryRect(activeModeTable);
            break;
        case 0x13:
            applyPlacementRecord(activeModeTable);
            break;
        case 0x14:
            done = 1;
            advance = runMenuScript(activeModeTable);
            break;
        case 0x15:
            requestFrprimFont(activeModeTable);
            break;
        case 0x16:
            spawnTextBoxCmd(activeModeTable);
            break;
        case 0x17:
            updateModeAltPosition(activeModeTable);
            break;
        case 0x18:
            applyRecordXY(activeModeTable);
            break;
        case 0x19:
            buildMenuFromScript(activeModeTable);
            break;
        case 0x1A:
            buildTwoStateMenu(activeModeTable);
            break;
        case 0x1B:
            done = 1;
            advance = updateMenuInput(activeModeTable);
            break;
        case 0x37:
            initSoundSystemDefault(activeModeTable);
            break;
        case 0x1C:
            sendSoundCommand(activeModeTable);
            break;
        case 0x38:
            runSoundShutdown(activeModeTable);
            break;
        case 0x1D:
            armMenuTimeout(activeModeTable);
            break;
        case 0x1E:
            done = 1;
            advance = pollMenuInput(activeModeTable);
            break;
        case 0x60:
            advance = selectModeEntry(activeModeTable);
            break;
        case 0x61:
            advance = jumpToModeEntry(activeModeTable);
            break;
        case 0x62:
            advance = tryActivateModeTable(activeModeTable);
            break;
        case 0x1F:
            allocSliderFromDesc(activeModeTable);
            break;
        case 0x20:
            applySpritePlacementEntry(activeModeTable);
            break;
        case 0x21:
            updateModeSpriteBox(activeModeTable);
            break;
        case 0x23:
            advance = 1;
            done = 1;
            drawMenuEntriesForward(activeModeTable);
            break;
        case 0x24:
            refreshHiScoreText(activeModeTable);
            break;
        case 0x25:
            emptyModeHandlerB(activeModeTable);
            break;
        case 0x5C:
            updateSaveSlotText(activeModeTable);
            break;
        case 0x5D:
            refreshPakFileList(activeModeTable);
            break;
        case 0x78:
            syncPfsChannelState(activeModeTable);
            break;
        case 0x79:
            armPakRemoveWatch(activeModeTable);
            break;
        case 0x7A:
            armPfsPlugJump(activeModeTable);
            break;
        case 0x7B:
            clearPakRemoveWatch(activeModeTable);
            break;
        case 0x7C:
            clearPfsPlugJump(activeModeTable);
            break;
        case 0x5E:
            done = 1;
            advance = updateSelectMenu(activeModeTable);
            break;
        case 0x7D:
            clearBurstParticleFlags();
            break;
        case 0x7E:
            if (pakDirState == 2) {
                advance = updatePakScreen();
            } else {
                advance = updatePakMessageScreen();
            }
            done = 1;
            break;
        case 0x29:
            applySaveSlotDefaults(activeModeTable);
            if (D_8007F0E9 == 1 || D_80070178 == 0) {
                advance = 1;
            }
            break;
        case 0x27:
            resetStageState(activeModeTable);
            break;
        case 0x28:
            resetScoreEntry(activeModeTable);
            break;
        case 0x2A:
            advance = 0;
            setModeFlag(activeModeTable);
            done = 1;
            break;
        case 0x49:
            if (D_80070176 == 1) {
                advance = 0;
                done = 1;
            } else {
                advance = 1;
                done = 1;
            }
            break;
        case 0x7F:
            if (D_80070177 == 1) {
                advance = 0;
                done = 1;
            } else {
                advance = 1;
                done = 1;
            }
            break;
        case 0x2B:
            applySlotRecord(activeModeTable);
            break;
        case 0x2C:
            applySpriteSizeRecord(activeModeTable);
            break;
        case 0x2D:
            modeCmdSetObjField8(activeModeTable);
            break;
        case 0x2E:
            modeCmdSetVoiceParam(activeModeTable);
            break;
        case 0x2F:
            runModeTextEntry(activeModeTable);
            break;
        case 0x36:
            ((void (*)(ModeEntry *))activeModeTable->fn)(activeModeTable);
            break;
        case 0x5A:
            emptyModeHandlerC(activeModeTable);
            break;
        case 0x5B:
            advance = modeCmdNoopValue(activeModeTable);
            break;
        case 0x80:
            copyObjField8To4(activeModeTable);
            break;
        case 0x57:
            linkCounterByte(activeModeTable);
            break;
        case 0x58:
            copyModeTablePtr(activeModeTable);
            break;
        case 0x59:
            addToCounterByte(activeModeTable);
            break;
        case 0x30:
            func_80050220();
            break;
        case 0x31:
            advance = updateTypewriterSequence();
            done = 1;
            break;
        case 0x32:
            pollInputFrame(activeModeTable);
            break;
        case 0x33:
            drawQuadObjEntry(activeModeTable);
            break;
        case 0x34:
            emptyModeHookB(activeModeTable);
            break;
        case 0x35:
            applyEffectState(activeModeTable);
            break;
        case 0x50:
            updateSlotInUse(activeModeTable);
            break;
        case 0x46:
            done = 1;
            advance = 1;
            if (activeModeTable->fn == NULL) {
                start = func_80069710(osGetTime() * 64, 3000);
                while (func_80069710(osGetTime() * 64, 3000) - start <= 74999) {
                    osYieldThread();
                }
            }
            break;
        case 0x47:
            done = 1;
            if (D_8007016C == 0) {
                if (D_80070360 == 1) {
                    advance = runRumblePakNotice() != 0;
                } else {
                    advance = 1;
                }
            } else {
                advance = 1;
            }
            break;
        case 0x4A:
            done = 1;
            if (D_80070176 == 1 || D_80070179 == 1) {
                if (runSaveDataScreen() != 0) {
                    D_80070176 = 0;
                    D_80070179 = 0;
                    advance = 1;
                } else {
                    advance = 0;
                }
            } else {
                advance = 1;
            }
            break;
        case 0x5F:
            advance = 1;
            break;
        case 0x48:
            done = 1;
            advance = runControllerPakCheck() != 0;
            break;
        case 0x65:
            if (((s32 (*)(void))activeModeTable->fn)() != 0) {
                if (activeModeTableTimer != NULL) {
                    activeModeTable = activeModeTableTimer;
                    activeModeTableTimer = NULL;
                    advance = 0;
                    break;
                }
                done = 1;
                ret = 1;
                advance = 0;
            }
            break;
        case 0x64:
            if (activeModeTableTimer != NULL) {
                activeModeTable = activeModeTableTimer;
                activeModeTableTimer = NULL;
                advance = 0;
                break;
            }
            done = 1;
            ret = 1;
            advance = 0;
            break;
        default:
            break;
        }
        if (advance) {
            if (activeModeTable != NULL) {
                activeModeTable++;
            }
        }
    }

    if (D_8007F0E2 == 1 && isModeFlagSet() == 0) {
        twoPlayerMode = 2;
    } else {
        twoPlayerMode = D_8007F0E2;
    }

    if (saveData[0] != D_800B4E68) {
        soundCommand(0x3EA, 0, 1, saveData[0] >> 1, 0);
        D_800B4E68 = saveData[0];
    }
    if (D_80070215 != D_800E5CC0) {
        soundCommand(0x3EA, 0, 0, D_80070215 >> 1, 0);
        D_800E5CC0 = D_80070215;
    }
    if (curGameState == 1 && D_8007F0E8 == 1) {
        D_800DA150--;
        if (D_800DA150 <= 0) {
            D_80070437 = 1;
            ret = 1;
        }
    }
    if (pfsPlugJumpArmed == 1 || pakRemoveWatch == 1) {
        sendScCommandSync(pfsCurChannel);
        if (pakRemoveWatch == 1 && pfsLastPlugged == 1 && pfsChannelPlugged == 0) {
            ret = 0;
            activeModeTable = findModeTableEntry(pakRemoveArg0, pakRemoveArg1);
            pfsLastPlugged = 0;
        }
        if (pfsPlugJumpArmed == 1 && pfsLastPlugged == 0 && pfsChannelPlugged == 1) {
            ret = 0;
            activeModeTable = findModeTableEntry(pfsPlugJumpCmd, pfsPlugJumpArg);
            pfsLastPlugged = 1;
        }
    }
    return ret;
}

