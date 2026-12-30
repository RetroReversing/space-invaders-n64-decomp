#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x4];
    u8 m4;
    s8 m5;
} KeyMap;

typedef struct {
    u8 pad0[0x4];
    KeyMap *m4;
} Inner;

typedef struct {
    u8 pad0[0x6];
    s16 m6;
    u8 pad8[0x4];
    Inner *mC;
} Rec;

void selectSndpVoice(s16);
f32 alCents2Ratio(s32);
void alSndpSetPitch(void *, f32);
extern volatile u8 sndAllocating;
extern s32 sndpDriver;

/* Sets a voice's pitch from its base key, fine tune and a detune in cents (100 cents per key, relative to middle C 0x3C), inside the sndAllocating guard. */ s32 setNotePitch(Rec *voice, s16 detuneCents) {
    s16 cents;

    cents = detuneCents + (0x3C - voice->mC->m4->m4) * 100;
    cents += voice->mC->m4->m5;
    sndAllocating++;
    selectSndpVoice(voice->m6);
    alSndpSetPitch(&sndpDriver, alCents2Ratio(cents));
    sndAllocating--;
    return 0;
}

