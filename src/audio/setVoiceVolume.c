#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xD];
    u8 mD;
} Inner;

typedef struct {
    u8 pad0[0x6];
    s16 m6;
    u8 pad8[0x4];
    Inner *mC;
} Rec;

void selectSndpVoice(s16);
void alSndpSetVol(void *, s16);
extern volatile u8 sndAllocating;
extern s16 sndVolumeTable[];
extern s32 sndpDriver;

/* Scales volume by the voice's channel volume, looks up the curve value and sets it on the sound driver while sndAllocating is held. */ s32 setVoiceVolume(Rec *voice, u8 volume) {
    u8 scaledVolume;

    scaledVolume = (volume * voice->mC->mD) >> 7;
    sndAllocating++;
    selectSndpVoice(voice->m6);
    alSndpSetVol(&sndpDriver, sndVolumeTable[scaledVolume]);
    sndAllocating--;
    return 0;
}

