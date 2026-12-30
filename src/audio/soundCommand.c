#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} SndVec3;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} LevelSfxInfo;

u8 allocSeqTrack(s32, u32);
u16 allocSoundSource(s32, SndVec3 *, u16);
s32 freeSeqTrack(u8);
void freeSoundSource(s32);
s32 freeSoundVoice(void *, s32);
s32 classifySfxVoice(void *);
s32 getSoundSlotValue(s32);
s32 getBankTrackCount(s32);
s32 getBankSoundId(s32, s32);
s32 getBankEntryPtr(s32, s32);
void setSeqTrackCallback(u8, void *, s32);
s32 calcSoundSourceVolume(s32, u8, u8 *, s8 *);
s32 loadSfxIntoHeap(char *, s32, u16 *);
s32 playSeqVoice(void *);
s32 playSfxVoice(s32, s16, u8, s8, u8);
s32 releaseSeqTrack(u8);
s32 resetSeqTrack(u8);
s32 setSeqTrackVolumePan(u8, u8, s8);
void setSoundSourceVolume(s32, u8);
s32 setTrackTempo(u8, f32);
s32 setVoicePan(void *, s8);
s32 setVoiceVolume(void *, u8);
void transformPointByCamera(u32, SndVec3 *);
void sndAssert(char *, char *, s32);
s32 sprintf(char *, char *, ...);
void *startSoundVoice(s32, s32);
s32 stopAllSounds(s32);
s32 stopSeqTrack(u8);
s32 stopSoundVoice(void *);
void suspendTrack(u8, s32);
s32 unloadSoundBanks(u16);
void updateSoundSource(u16, SndVec3 *);

extern u32 D_8006F0E4;
extern u8 D_8006F0E8[];
extern u8 D_8006F0E9;
extern u16 D_8006F0F0;
extern u16 D_8006F0F2;
extern u16 curSoundBank;
extern char *D_8006F0F8[];
extern u8 D_8006F124[][8][32];
extern f32 D_8006FC24[][8];
extern LevelSfxInfo D_8006FD84[];
extern u8 bankTrackIds[];
extern u8 D_800B05A8[];
extern u16 D_800B05AC;
extern u16 D_800B05AE;
extern u16 D_800B05B0;
extern void *D_800B05B4;
extern void *D_800B05B8;
extern void *D_800B05C0[];
extern u8 D_800B05E0;
extern u8 D_800B05E1;
extern s32 D_800B05E4;
extern u8 beatTrackHandle;
extern s32 resetBankSeqTracks;
extern u16 menuBankId;
extern u16 musicBankId;
extern s32 soundInitState;

/* Sound-system command dispatcher: handles the game's sound requests (state changes, level banks, music, volume, tempo, positional sound effects). Returns 0 when handled, 1 for an unknown command. */ u32 soundCommand(u32 cmd, u32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    u32 i;
    u32 sfxIndex;
    u8 volume;
    s8 panning;
    SndVec3 pos;
    char buf[16];
    void *newVoice;

    if (soundInitState == -1) {
        return 0;
    }

    if ((cmd >= 0xBB8) && (cmd <= 0xFA2) && ((u32)soundInitState < 2)) {
        return 0;
    }

    switch (cmd) {
    case 0x3E8:
        if (soundInitState == (s32)arg0) {
            return 0;
        }
        switch (soundInitState) {
        case 1:
            freeSoundVoice(D_800B05B4, 2);
            break;
        case 4:
            if (arg0 == 2) {
                playSfxVoice(getBankSoundId(D_8006F0F0, 0x14), 0, D_8006F0E8[0], 0, 0x21);
            }
            /* fallthrough */
        case 2:
        case 3:
            switch (arg0) {
            case 0:
            case 1:
            case 3:
                if (D_800B05AE != 0xFFFF) {
                    freeSoundSource(D_800B05AE);
                }
                D_800B05AE = 0xFFFF;
                if (D_800B05AC != 0xFFFF) {
                    freeSoundSource(D_800B05AC);
                }
                D_800B05AC = 0xFFFF;
                if (D_800B05E0 == 4) {
                    freeSoundSource(D_800B05B0);
                    D_800B05B0 = 0xFFFF;
                }
                releaseSeqTrack(beatTrackHandle);
                for (i = 0; i < (u32)getBankTrackCount(curSoundBank); i++) {
                    releaseSeqTrack(bankTrackIds[i]);
                    freeSeqTrack(bankTrackIds[i]);
                }
                for (i = 0; i < (u32)getBankTrackCount(D_8006F0F2); i++) {
                    releaseSeqTrack(D_800B05A8[i]);
                    freeSeqTrack(D_800B05A8[i]);
                }
                for (i = 0; i < 8; i++) {
                    if (D_800B05C0[i] != (void *)-1) {
                        stopSoundVoice(D_800B05C0[i]);
                        D_800B05C0[i] = (void *)-1;
                    }
                }
                stopSoundVoice(D_800B05B8);
                D_800B05B8 = (void *)-1;
                unloadSoundBanks(curSoundBank);
                curSoundBank = 0xFFFF;
                unloadSoundBanks(D_8006F0F2);
                D_8006F0F2 = 0xFFFF;
                unloadSoundBanks(D_8006F0F0);
                D_8006F0F0 = 0xFFFF;
                break;
            case 4:
                stopSeqTrack(beatTrackHandle);
                for (i = 0; i < (u32)getBankTrackCount(curSoundBank); i++) {
                    setSeqTrackVolumePan(bankTrackIds[i], 0, 0);
                    stopSeqTrack(bankTrackIds[i]);
                }
                for (i = 0; i < (u32)getBankTrackCount(D_8006F0F2); i++) {
                    setSeqTrackVolumePan(D_800B05A8[i], 0, 0);
                    stopSeqTrack(D_800B05A8[i]);
                }
                break;
            case 2:
                if (soundInitState == 4) {
                    resetSeqTrack(beatTrackHandle);
                    for (i = 0; i < (u32)getBankTrackCount(curSoundBank); i++) {
                        setSeqTrackVolumePan(bankTrackIds[i], D_8006F0E9, 0);
                        resetSeqTrack(bankTrackIds[i]);
                    }
                    for (i = 0; i < (u32)getBankTrackCount(D_8006F0F2); i++) {
                        setSeqTrackVolumePan(D_800B05A8[i], D_8006F0E8[0], 0);
                        resetSeqTrack(D_800B05A8[i]);
                    }
                }
                break;
            }
            break;
        }

        switch (arg0) {
        case 0:
            break;
        case 1:
            D_800B05B4 = startSoundVoice(getBankSoundId(musicBankId, 0), 0xFF);
            if (D_800B05B4 == (void *)-1) {
                sndAssert("fsisndChannelMusic != kzsndChannelInvalid", "sisound.c", 0x330);
            }
            break;
        case 3:
            switch (soundInitState) {
            case 0:
            case 1:
                D_8006F0E4 = -1;
                D_800B05E4 = 0;
                /* fallthrough */
            case 2:
            case 4:
                stopAllSounds(0);
                if (arg1 >= 0xB) {
                    sndAssert("arg1 < ksisndMaxLevels", "sisound.c", 0x33E);
                }
                D_800B05E0 = arg1;
                if (D_800B05E0 < 0xA) {
                    if (loadSfxIntoHeap("SNDSFX.ZSD", 1, &D_8006F0F0) != 0) {
                        sndAssert("code==kzsndOk", "sisound.c", 0x349);
                    }
                } else {
                    if (loadSfxIntoHeap("SNDSFX2.ZSD", 1, &D_8006F0F0) != 0) {
                        sndAssert("code==kzsndOk", "sisound.c", 0x349);
                    }
                }
                sprintf(buf, "SNDSFX%s.ZSD", D_8006F0F8[D_800B05E0]);
                if (loadSfxIntoHeap(buf, 1, &D_8006F0F2) != 0) {
                    sndAssert("code==kzsndOk", "sisound.c", 0x34D);
                }
                sprintf(buf, "SNDSEQ%s.ZSD", D_8006F0F8[D_800B05E0]);
                if (loadSfxIntoHeap(buf, 1, &curSoundBank) != 0) {
                    sndAssert("code==kzsndOk", "sisound.c", 0x351);
                }
                D_800B05B8 = startSoundVoice(getBankSoundId(D_8006F0F0, 0x18), 0x20);
                if (D_800B05B8 == (void *)-1) {
                    sndAssert("fsisndChannelChar != kzsndChannelInvalid", "sisound.c", 0x354);
                }
                for (i = 0; i < 8; i++) {
                    D_800B05C0[i] = (void *)-1;
                }
                for (i = 0; i < (u32)getBankTrackCount(curSoundBank); i++) {
                    bankTrackIds[i] = allocSeqTrack(getBankEntryPtr(curSoundBank, i), 0);
                    if (bankTrackIds[i] == 0xFF) {
                        sndAssert("fsisndTrackHandleMusic[i] != kzsndTrackInvalid", "sisound.c", 0x35C);
                    }
                    setSeqTrackCallback(bankTrackIds[i], &resetBankSeqTracks, i);
                    suspendTrack(bankTrackIds[i], D_8006F124[D_800B05E0][1][i] == 0);
                    setSeqTrackVolumePan(bankTrackIds[i], D_8006F0E9, 0);
                    resetSeqTrack(bankTrackIds[i]);
                }
                for (i = 0; i < (u32)getBankTrackCount(D_8006F0F2); i++) {
                    D_800B05A8[i] = allocSeqTrack(getBankEntryPtr(D_8006F0F2, i), 0);
                    if (D_800B05A8[i] == 0xFF) {
                        sndAssert("fsisndTrackHandleAmbience[i] != kzsndTrackInvalid", "sisound.c", 0x365);
                    }
                    setSeqTrackVolumePan(D_800B05A8[i], D_8006F0E8[0], 0);
                }
                pos.x = 0.0f;
                pos.y = 0.0f;
                pos.z = 10000.0f;
                D_800B05AC = allocSoundSource(getBankSoundId(D_8006F0F0, 8), &pos, 0);
                if (D_800B05AC == 0xFFFF) {
                    sndAssert("fsisndSourceUFO != kzsndSourceInvalid", "sisound.c", 0x375);
                }
                setSoundSourceVolume(D_800B05AC, D_8006F0E8[0]);
                D_800B05AE = allocSoundSource(getBankSoundId(D_8006F0F2, D_8006FD84[D_800B05E0].unk1), &pos, 0);
                if (D_800B05AE == 0xFFFF) {
                    sndAssert("fsisndSourceBoss != kzsndSourceInvalid", "sisound.c", 0x380);
                }
                setSoundSourceVolume(D_800B05AE, D_8006F0E8[0]);
                if (D_800B05E0 == 4) {
                    D_800B05B0 = allocSoundSource(getBankSoundId(D_8006F0F2, 6), &pos, 0);
                    if (D_800B05B0 == 0xFFFF) {
                        sndAssert("fsisndSourceYellowCloud != kzsndSourceInvalid", "sisound.c", 0x38F);
                    }
                    setSoundSourceVolume(D_800B05B0, D_8006F0E8[0]);
                }
                break;
            }
            break;
        case 2:
            if (soundInitState == 3) {
                for (i = 0; i < (u32)getBankTrackCount(D_8006F0F2); i++) {
                    resetSeqTrack(D_800B05A8[i]);
                }
            }
            break;
        case 4:
            if (soundInitState == 2) {
                playSfxVoice(getBankSoundId(D_8006F0F0, 0x14), 0, D_8006F0E8[0], 0, 0x21);
            }
            break;
        case 5:
            stopAllSounds(0);
            break;
        }
        soundInitState = arg0;
        return 0;

    case 0x3E9:
        if (D_8006F0E4 != arg0) {
            D_8006F0E4 = arg0;
        }
        return 0;

    case 0x3EA:
        D_8006F0E8[arg1] = arg2;
        switch (arg1) {
        case 0:
            switch (soundInitState) {
            case 2:
            case 4:
                for (i = 0; i < (u32)getBankTrackCount(D_8006F0F2); i++) {
                    setSeqTrackVolumePan(D_800B05A8[i], D_8006F0E8[0], 0);
                }
                setSoundSourceVolume(D_800B05AC, D_8006F0E8[0]);
                setSoundSourceVolume(D_800B05AE, D_8006F0E8[0]);
                if (D_800B05E0 == 4) {
                    setSoundSourceVolume(D_800B05B0, D_8006F0E8[0]);
                }
                break;
            }
            return 0;
        case 1:
            if (soundInitState == 1) {
                setVoiceVolume(D_800B05B4, D_8006F0E9);
            } else if (soundInitState > 0) {
                if (soundInitState < 5) {
                    for (i = 0; i < (u32)getBankTrackCount(curSoundBank); i++) {
                        setSeqTrackVolumePan(bankTrackIds[i], D_8006F0E9, 0);
                    }
                }
            }
            return 0;
        case 2:
            return 0;
        default:
            return 2;
        }

    case 0x3EB:
        if (soundInitState == 2) {
            setTrackTempo(beatTrackHandle, ((f32)arg0 < 3.0f) ? (f32)arg0 : 3.0f);
        }
        return 0;

    case 0x3EC:
        if (soundInitState == 2 && D_800B05E1 != arg0) {
            for (i = 0; i < (u32)getBankTrackCount(curSoundBank); i++) {
                suspendTrack(bankTrackIds[i], D_8006F124[D_800B05E0][arg0][i] == 0);
                setTrackTempo(bankTrackIds[i], D_8006FC24[D_800B05E0][arg0]);
            }
            D_800B05E1 = arg0;
        }
        return 0;

    case 0x7D0:
        if (setVoiceVolume(D_800B05B4, D_8006F0E9) != 0) {
            sndAssert("code==kzsndOk", "sisound.c", 0x413);
        }
        if (playSeqVoice(D_800B05B4) != 0) {
            sndAssert("code==kzsndOk", "sisound.c", 0x415);
        }
        return 0;

    case 0x7D3:
        playSfxVoice(getBankSoundId(menuBankId, 0), 0, D_8006F0E8[0], 0, 0x21);
        return 0;
    case 0x7D4:
        playSfxVoice(getBankSoundId(menuBankId, 1), 0, D_8006F0E8[0], 0, 0x21);
        return 0;
    case 0x7D5:
        playSfxVoice(getBankSoundId(menuBankId, 2), 0, D_8006F0E8[0], 0, 0x21);
        return 0;
    case 0x7D7:
        playSfxVoice(getBankSoundId(menuBankId, 3), 0, D_8006F0E8[0], 0, 0x21);
        return 0;
    case 0x7D6:
        playSfxVoice(getBankSoundId(menuBankId, 4), 0, D_8006F0E8[0], 0, 0x21);
        return 0;

    case 0xBEA:
        playSfxVoice(getBankSoundId(D_8006F0F0, 0x16), 0, D_8006F0E8[0], 0, 0x20);
        return 0;
    case 0xBEB:
        playSfxVoice(getBankSoundId(D_8006F0F0, 0x17), 0, D_8006F0E8[0], 0, 0x20);
        return 0;
    case 0xBEC:
        playSfxVoice(getBankSoundId(D_8006F0F0, 0x15), 0, D_8006F0E8[0], 0, 0x20);
        return 0;

    case 0xC08:
        setVoiceVolume(D_800B05B8, D_8006F0E8[0]);
        playSeqVoice(D_800B05B8);
        return 0;

    case 0xBB8:
        calcSoundSourceVolume(arg0, D_8006F0E8[0], &volume, &panning);
        sfxIndex = arg1;
        if (sfxIndex >= 3) {
            sfxIndex = 2;
        }
        playSfxVoice(getBankSoundId(D_8006F0F0, sfxIndex), (s16)arg2, volume, panning, 0x20);
        return 0;

    case 0xBB9:
        if (D_800B05E4 == 0) {
            calcSoundSourceVolume(arg0, D_8006F0E8[0], &volume, &panning);
            playSfxVoice(getBankSoundId(D_8006F0F0, 3), 0, volume, panning, 0x20);
            playSfxVoice(getBankSoundId(D_8006F0F0, 4), 0, volume, panning, 0x20);
            D_800B05E4 = 0x78;
        }
        return 0;

    case 0xBBA:
        calcSoundSourceVolume(arg0, D_8006F0E8[0], &volume, &panning);
        sfxIndex = arg1;
        sfxIndex += 5;
        if (sfxIndex >= 6) {
            sfxIndex = 5;
        }
        playSfxVoice(getBankSoundId(D_8006F0F0, sfxIndex), 0, volume, panning, 0x20);
        return 0;

    case 0xBBB:
        calcSoundSourceVolume(arg0, D_8006F0E8[0], &volume, &panning);
        sfxIndex = arg1;
        sfxIndex += 6;
        if (sfxIndex >= 7) {
            sfxIndex = 6;
        }
        playSfxVoice(getBankSoundId(D_8006F0F0, sfxIndex), 0, volume, panning, 0x20);
        return 0;

    case 0xBBC:
        calcSoundSourceVolume(arg0, D_8006F0E8[0], &volume, &panning);
        sfxIndex = arg1;
        sfxIndex += 7;
        if (sfxIndex >= 8) {
            sfxIndex = 7;
        }
        playSfxVoice(getBankSoundId(D_8006F0F0, sfxIndex), 0, volume, panning, 0x20);
        return 0;

    case 0xBBD:
        calcSoundSourceVolume(arg0, D_8006F0E8[0], &volume, &panning);
        sfxIndex = arg1;
        sfxIndex += 7;
        if (sfxIndex >= 0xB) {
            sfxIndex = 0xA;
        }
        for (i = 0; i < 8; i++) {
            if (D_800B05C0[i] == (void *)-1) {
                break;
            }
            if (classifySfxVoice(D_800B05C0[i]) == 1) {
                freeSoundVoice(D_800B05C0[i], 3);
                D_800B05C0[i] = (void *)-1;
                break;
            }
        }
        if (i < 8) {
            newVoice = startSoundVoice(getBankSoundId(D_8006F0F0, sfxIndex), 0x20);
            D_800B05C0[i] = newVoice;
            if (newVoice != (void *)-1) {
                setVoiceVolume(newVoice, volume);
                setVoicePan(D_800B05C0[i], panning);
                playSeqVoice(D_800B05C0[i]);
                return i;
            }
        }
        return -1;

    case 0xBBE:
        if (D_800B05C0[arg1] != (void *)-1) {
            freeSoundVoice(D_800B05C0[arg1], 3);
            D_800B05C0[arg1] = (void *)-1;
        }
        return 0;

    case 0xBBF:
        calcSoundSourceVolume(arg0, D_8006F0E8[0], &volume, &panning);
        sfxIndex = arg1;
        sfxIndex += 0xB;
        if (sfxIndex >= 0x14) {
            sfxIndex = 0x13;
        }
        playSfxVoice(getBankSoundId(D_8006F0F0, sfxIndex), 0, volume, panning, 0x20);
        return 0;

    case 0xBC0:
        calcSoundSourceVolume(arg0, D_8006F0E8[0], &volume, &panning);
        playSfxVoice(getBankSoundId(D_8006F0F0, arg1 + 9), 0, volume, panning, 0x20);
        return 0;

    case 0xBC1:
        calcSoundSourceVolume(arg0, D_8006F0E8[0], &volume, &panning);
        playSfxVoice(getBankSoundId(D_8006F0F2, D_8006FD84[D_800B05E0].unk0), 0, volume, panning, 0x20);
        return 0;

    case 0xBC3:
        calcSoundSourceVolume(arg0, D_8006F0E8[0], &volume, &panning);
        playSfxVoice(getBankSoundId(D_8006F0F2, D_8006FD84[D_800B05E0].unk2), 0, volume, panning, 0x20);
        return 0;

    case 0xBC2:
        calcSoundSourceVolume(arg0, D_8006F0E8[0], &volume, &panning);
        if (D_8006FD84[D_800B05E0].unk3 + arg1 < (u32)(getSoundSlotValue(D_8006F0F2) - 1)) {
            sfxIndex = D_8006FD84[D_800B05E0].unk3 + arg1;
        } else {
            sfxIndex = getSoundSlotValue(D_8006F0F2) - 1;
        }
        playSfxVoice(getBankSoundId(D_8006F0F2, sfxIndex), 0, volume, panning, 0x20);
        return 0;

    case 0xFA2:
        if (arg0 == 0) {
            sndAssert("arg0", "sisound.c", 0x4BC);
        }
        transformPointByCamera(arg0, &pos);
        updateSoundSource(D_800B05B0, &pos);
        break;

    case 0xFA0:
        if (arg0 == 0) {
            sndAssert("arg0", "sisound.c", 0x4C2);
        }
        transformPointByCamera(arg0, &pos);
        updateSoundSource(D_800B05AC, &pos);
        break;

    case 0xFA1:
        if (arg0 == 0) {
            sndAssert("arg0", "sisound.c", 0x4C7);
        }
        transformPointByCamera(arg0, &pos);
        updateSoundSource(D_800B05AE, &pos);
        break;

    case 0xBC4:
        playSfxVoice(getBankSoundId(D_8006F0F0, 0x19), 0, D_8006F0E8[0], 0, 0x20);
        break;

    default:
        return 1;
    }
    return 0;
}

