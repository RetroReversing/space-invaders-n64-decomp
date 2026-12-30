#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void updateSoundFrame(void);
void nuScAddClient(void *, s32, s16);
void osCreateMesgQueue(void *, s32, s32);
s32 osRecvMesg(void *, void *, s32);
s32 closeAudioDriver();
s32 stopAllSounds(s32);
extern u8 audioThreadQuit;
extern s32 audioThreadMsgQueue;
extern s32 audioMsgBuffer;

/* Audio thread entry: registers with the NuSystem audio client, then services messages (1 = update sound frame, 2 = stop all sounds, 10 = quit) until told to quit. */
void audioThreadMain(void) {
    u8 client[0x10];
    s16 *msg;
    s16 msgType;

    osCreateMesgQueue(&audioThreadMsgQueue, (s32) &audioMsgBuffer, 8);
    nuScAddClient(&client, (s32) &audioThreadMsgQueue, 3);
    if (audioThreadQuit == 0) {
        do {
            osRecvMesg(&audioThreadMsgQueue, &msg, 1);
            msgType = *msg;
            switch (msgType) {
            case 1:
                updateSoundFrame();
                break;
            case 2:
                stopAllSounds(1);
                break;
            case 10:
                audioThreadQuit = 1;
                break;
            }
        } while (audioThreadQuit == 0);
    }
    closeAudioDriver();
}

