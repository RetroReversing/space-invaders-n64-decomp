#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void selectSndpVoice(s16);
void alSndpDeallocate(void *, s16);
s32 alSndpGetState(void *);
void alSndpStop(void *);
extern volatile u8 sndAllocating;
extern s32 sndpDriver;

typedef struct {
    s32 m0;
    s16 m4;
    s16 m6;
} Rec;

/* Stops a sound voice under the allocation guard; with flag bit 2 set it also frees the voice slot if the driver is idle, otherwise marks it for release. */ s32 freeSoundVoice(Rec *voice, s32 flags) {
    sndAllocating++;
    selectSndpVoice(voice->m6);
    if (flags & 2) {
        if (alSndpGetState(&sndpDriver) == 0) {
            alSndpDeallocate(&sndpDriver, voice->m6);
            voice->m4 = 0;
        } else {
            voice->m0 |= 1;
        }
    }
    alSndpStop(&sndpDriver);
    sndAllocating--;
    return 0;
}

