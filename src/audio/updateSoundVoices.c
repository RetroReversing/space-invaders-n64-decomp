#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    u16 inUse;
    s16 voice;
    void *request;
    void *sound;
} SndEntry;

typedef struct {
    s32 unk0;
    void *unk4;
} AudioMsg;

void handleAudioUnderrun(void *);
void setSndpVoiceIndex(void *, s16);
s32 osRecvMesg(void *, void *, s32);
s32 alSndpDeallocate(void *, s16);
s32 alSndpGetState(void *);
s32 queueAudioFrame(void *, void *);

extern u32 audioFrameCount;
extern u8 audioEnabled;
extern u8 sndAllocating;
extern void *audioCurBuf;
extern void *audioBufRing[3];
extern s32 audioMsgQueue;
extern s32 sndpDriver;
extern SndEntry sndVoices[128];

/* Per-frame audio update: queues the next audio frame, releases the buffer the audio thread finished, and advances each sound voice's state (start, playing, free). */ s32 updateSoundVoices(void) {
    AudioMsg *doneMsg;
    u32 i;
    s32 voiceState;

    doneMsg = NULL;
    if (audioEnabled != 0) {
        audioFrameCount++;
        if (queueAudioFrame(audioBufRing[audioFrameCount % 3], audioCurBuf) != 0) {
            osRecvMesg(&audioMsgQueue, &doneMsg, 1);
            handleAudioUnderrun(doneMsg->unk4);
            audioCurBuf = doneMsg->unk4;
        }
        if (sndAllocating == 0) {
            for (i = 0; i < 128; i++) {
                switch (sndVoices[i].inUse) {
                case 0:
                case 1:
                    break;
                case 3:
                    if (sndVoices[i].voice >= 0) {
                        setSndpVoiceIndex(&sndpDriver, sndVoices[i].voice);
                        if (alSndpGetState(&sndpDriver) == 1) {
                            sndVoices[i].inUse = 2;
                        }
                    } else if (sndVoices[i].unk0 & 1) {
                        sndVoices[i].inUse = 0;
                    } else {
                        sndVoices[i].inUse = 1;
                    }
                    break;
                case 2:
                    if (sndVoices[i].voice >= 0) {
                        setSndpVoiceIndex(&sndpDriver, sndVoices[i].voice);
                        voiceState = alSndpGetState(&sndpDriver);
                    } else {
                        voiceState = 0;
                    }
                    if (voiceState == 1) {
                    } else if (voiceState == 0) {
                        if (sndVoices[i].unk0 & 1) {
                            if (sndVoices[i].voice >= 0) {
                                alSndpDeallocate(&sndpDriver, sndVoices[i].voice);
                            }
                            sndVoices[i].inUse = 0;
                        } else {
                            sndVoices[i].inUse = 1;
                        }
                    }
                    break;
                }
            }
        }
    }
    return 0;
}

