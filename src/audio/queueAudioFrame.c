#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct Acmd Acmd;
typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;
Acmd *alAudioFrame(Acmd *cmdList, s32 *cmdLen, s16 *outBuf, s32 outLen);
s32 *getAudioFrameQueue();
u32 getAiLength();
s32 osAiSetNextBuffer(s32 arg0, s32 arg1);
s32 osSendMesg(OSMesgQueue *mq, OSMesg msg, s32 flags);
s32 osVirtualToPhysical(s32 vaddr);
s32 serviceRomCache();
extern s32 gAudioBufIndex;
extern u32 gAudioCmdPeak;
extern char D_800AB3B0[];
extern u32 D_800AB7D0;
extern u32 D_800AB7D4;
extern u32 D_800AB7D8;

typedef struct {
    s32 outAddr;
    s16 outLen;
    char pad6[0x4A];
    s32 cmdBufBase;
    s32 cmdBufUsed;
    char pad58[0x8];
    void *cmdBuf;
} AudioTask;

typedef struct {
    s32 addr;
    s16 len;
} AudioBuf;

/* Runs one audio frame into the current command buffer and queues it for the RSP.
 * prevBuf, when set, is the previous output buffer, handed to the audio interface first. */
s32 queueAudioFrame(void *task, void *prevBuf) {
    s32 cmdLen;
    Acmd *cmdEnd;
    s16 frameLen;
    s32 *cmdBufPtr;
    s32 outPhys;

    serviceRomCache();
    outPhys = osVirtualToPhysical(((AudioTask *) task)->outAddr);
    if (prevBuf != NULL) {
        osAiSetNextBuffer(((AudioBuf *) prevBuf)->addr, ((AudioBuf *) prevBuf)->len * 4);
    }
    frameLen = ((D_800AB7D4 - (getAiLength() >> 2)) + 0x60) & 0xFFF0;
    ((AudioTask *) task)->outLen = frameLen;
    if ((u32) frameLen < (u32) D_800AB7D0) {
        ((AudioTask *) task)->outLen = (s16) D_800AB7D0;
    }
    if ((u32) D_800AB7D8 < (u32) ((AudioTask *) task)->outLen) {
        ((AudioTask *) task)->outLen = (s16) D_800AB7D8;
    }
    cmdEnd = alAudioFrame(*(s32 *)((s8 *) D_800AB3B0 + (gAudioBufIndex * 4)), &cmdLen, (s16 *) outPhys, (s32) (((AudioTask *) task)->outLen));
    if ((u32) cmdLen > gAudioCmdPeak) {
        gAudioCmdPeak = (u32) cmdLen;
    }
    if (cmdLen != 0) {
        ((AudioTask *) task)->cmdBuf = (void *) (task + 0x68);
        cmdBufPtr = (gAudioBufIndex * 4) + (s8 *) &D_800AB3B0;
        ((AudioTask *) task)->cmdBufBase = (s32) *cmdBufPtr;
        ((AudioTask *) task)->cmdBufUsed = (s32) (((s32) ((s8 *) cmdEnd - *cmdBufPtr) >> 3) * 8);
        osSendMesg(getAudioFrameQueue(), task + 8, 1);
        gAudioBufIndex ^= 1;
        return 1;
    }
    return 0;
}

