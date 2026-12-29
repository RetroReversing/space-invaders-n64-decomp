#include "common.h"

void selectSndpVoice(s16);
s32 alSndpGetState(void *);
void alSndpPlay(void *);
extern volatile u8 sndAllocating;
extern s32 sndpDriver;

typedef struct {
    s32 m0;
    s16 m4;
    s16 m6;
} Rec;

/* Starts a sequence voice's playback under the allocation guard, then sets its state to 2 if the driver is playing it or 3 if not. */ s32 playSeqVoice(Rec *voiceParam) {
  Rec * voice;
  voice = voiceParam;
    sndAllocating++;
    selectSndpVoice(voice->m6);
    if (alSndpGetState(&sndpDriver) == 0) {
        alSndpPlay(&sndpDriver);
        if (alSndpGetState(&sndpDriver) == 1) {
            voice->m4 = 2;
        } else {
            voice->m4 = 3;
        }
    }
    sndAllocating--;
    return 0;
}
