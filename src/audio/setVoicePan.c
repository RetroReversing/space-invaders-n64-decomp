#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void selectSndpVoice(s16);
void alSndpSetPan(void *, u8);
extern volatile u8 sndAllocating;
extern s32 sndpDriver;

typedef struct {
    char pad0[0x6];
    s16 voiceIndex;
} SndVoice;

/* Sets a voice's stereo pan: pan runs from -128 (left) to 127 (right) and is mapped to the driver's 0-127 scale, centre 0x40. sndAllocating guards the driver call. */
s32 setVoicePan(SndVoice *voice, s8 pan) {
    sndAllocating++;
    selectSndpVoice(voice->voiceIndex);
    alSndpSetPan(&sndpDriver, (pan >> 1) + 0x40);
    sndAllocating--;
    return 0;
}

