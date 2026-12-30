#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u16 m0;
    s16 m2;
    u8 pad[0xC];
} SoundEntry;

void selectSndpVoice(s16);
void alSndpDeallocate(void *, s16);
s32 alSndpGetState(void *);
void alSndpStop(void *);
void alSndpSetVol(void *, s16);
extern volatile u8 sndAllocating;
extern s32 sndpDriver;
extern SoundEntry D_800ABF84[];

/* Stops every active sound slot, waiting on each voice when waitForStop is set; returns how many voices are still playing. */ s32 stopAllSounds(s32 waitForStop) {
    s32 voiceState;
    s32 stillPlaying;
    u32 slot;

    stillPlaying = 0;
    for (slot = 0; slot < 0x80; slot++) {
        if (D_800ABF84[slot].m0 != 0) {
            {
                s32 voiceId = D_800ABF84[slot].m2;
                sndAllocating++;
                selectSndpVoice(voiceId);
            }
            alSndpSetVol(&sndpDriver, 0);
            alSndpStop(&sndpDriver);
            do {
                if ((voiceState = alSndpGetState(&sndpDriver)) == 0) {
                    break;
                }
            } while (waitForStop != 0);
            if (voiceState == 0) {
                alSndpDeallocate(&sndpDriver, D_800ABF84[slot].m2);
                D_800ABF84[slot].m0 = 0;
            } else {
                stillPlaying++;
            }
            sndAllocating--;
        }
    }
    return stillPlaying;
}

