#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s16 unk4;
    s8 unk6;
} SndInitParams;

s32 getBankEntryPtr(s32, s32); /* matched callee */
void sndAssert(char *, char *, s32);
s32 initAudioDriver(SndInitParams *);
s32 loadSfxIntoHeap(char *, s32, u16 *);
s32 resetSoundTables(void);
u8 allocSeqTrack(s32, s32);
void resetSeqTrack(u8);
void suspendTrack(u8, s32);
s32 initSoundSources(s32, s32);
extern s32 soundInitState;
extern u16 musicBankId;
extern u16 menuBankId;
extern u16 seqBankId;
extern u8 beatTrackHandle;

/* Brings up the sound driver, loads the music, sequence and menu banks, and starts the beat track; asserts on any failure. */ void initSoundSystem(s32 unusedArg0, s32 unusedArg1) {
    SndInitParams initParams;
    u8 beatTrack;

    if (soundInitState != -1) {
        sndAssert("fsisndMode == -1", "sisound.c", 0x1EC);
    }
    initParams.unk0 = 0x2F400;
    initParams.unk4 = 0x5622;
    initParams.unk6 = 0;
    if (initAudioDriver(&initParams) != 0) {
        sndAssert("code==kzsndOk", "sisound.c", 0x203);
    }
    if (resetSoundTables() != 0) {
        sndAssert("code==kzsndOk", "sisound.c", 0x212);
    }
    if (initSoundSources(0x2710, 0x64) != 0) {
        sndAssert("code==kzsndOk", "sisound.c", 0x214);
    }
    if (loadSfxIntoHeap("SNDMUS.ZSD", 0, &musicBankId) != 0) {
        sndAssert("code==kzsndOk", "sisound.c", 0x218);
    }
    if (loadSfxIntoHeap("SNDSEQBE.ZSD", 1, &seqBankId) != 0) {
        sndAssert("code==kzsndOk", "sisound.c", 0x221);
    }
    if (loadSfxIntoHeap("SNDMNU.ZSD", 1, &menuBankId) != 0) {
        sndAssert("code==kzsndOk", "sisound.c", 0x225);
    }
    beatTrack = allocSeqTrack(getBankEntryPtr((s32) seqBankId, 0), 0);
    beatTrackHandle = beatTrack;
    if (beatTrack == 0xFF) {
        sndAssert("fsisndTrackHandleBeat != kzsndTrackInvalid", "sisound.c", 0x22A);
    }
    suspendTrack(beatTrackHandle, 1);
    resetSeqTrack(beatTrackHandle);
    soundInitState = 0;
}

