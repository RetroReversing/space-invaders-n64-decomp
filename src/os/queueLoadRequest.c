#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef void *OSMesg;
typedef struct OSThread_s OSThread;
struct OSThread_s { struct OSThread_s *next; s32 priority; struct OSThread_s **queue; struct OSThread_s *tlnext; u16 state; };
typedef struct OSMesgQueue_s {
    OSThread    *mtqueue;
    OSThread    *fullqueue;
    s32          validCount;
    s32          first;
    s32          msgCount;
    OSMesg      *msg;
} OSMesgQueue;
extern s8 D_8009F658;
extern s8 blockTableCount;
extern s32 *blockTable;
extern s8 D_800B9C52;
extern s32 framebufferAddr;
extern const char ioMesgQueue[];
extern volatile s32 gfxTasksInFlight;
s32 osSendMesg(OSMesgQueue* mq, OSMesg msg, s32 flags);
s32 setInterruptsEnabled(s32);
s32 osWritebackDCacheAll(void);
extern const s32 textureSlotAddrs[];
extern const s32 D_800981F4[];
extern void *freeLoadRequest;
extern const char D_8009E61C[];
extern const char D_8009E61E[];

typedef struct {
    void *m0;
    char pad4[0x4];
    s32 m8;
    s32 mC;
    char pad10[0x18];
    s32 m28;
    char pad2C[0x4];
    s32 m30;
    char pad34[0x14];
    s32 m48;
    u32 m4C;
    char pad50[0x8];
    void *m58;
} Rec_func_80003724_D_8009E610;

/* Fills the next free load request with a segment's ROM range and a destination, then sends it to the I/O message queue. Bit 0 of reqFlags selects a rotating buffer from the buffer ring. The request-count increment runs with interrupts disabled. */ /* Fills the next free load request with a segment's ROM range and a destination, then sends it to the I/O message queue. Bit 0 of flags selects a rotating buffer from the buffer ring. The request-count increment runs with interrupts disabled. */ void queueLoadRequest(s32 ramAddr, u32 romAddr, s32 segIndex, s32 reqFlags) {
    s32 savedIntMask;

    (((Rec_func_80003724_D_8009E610 *) freeLoadRequest)->m8) = reqFlags;
    (((Rec_func_80003724_D_8009E610 *) freeLoadRequest)->m48) = ramAddr;
    (((Rec_func_80003724_D_8009E610 *) freeLoadRequest)->m4C) = romAddr;
    (((Rec_func_80003724_D_8009E610 *) freeLoadRequest)->m28) = textureSlotAddrs[segIndex * 2];
    (((Rec_func_80003724_D_8009E610 *) freeLoadRequest)->m30) = D_800981F4[segIndex * 2];
    (((Rec_func_80003724_D_8009E610 *) freeLoadRequest)->mC) = framebufferAddr;
    if (reqFlags & 1) {
        s8 nextCount = (u8) D_8009F658 + 1;
        u32 bufIndex = (u32) (nextCount & 0xFF) % (u8) blockTableCount;
        (((Rec_func_80003724_D_8009E610 *) freeLoadRequest)->m58) = D_8009E61E;
        D_8009F658 = nextCount;
        D_800B9C52 = bufIndex;
        framebufferAddr = blockTable[bufIndex];
    } else {
        (((Rec_func_80003724_D_8009E610 *) freeLoadRequest)->m58) = D_8009E61C;
    }
    savedIntMask = setInterruptsEnabled(1);
    gfxTasksInFlight++;
    setInterruptsEnabled(savedIntMask);
    osWritebackDCacheAll();
    osSendMesg((OSMesgQueue *) ioMesgQueue, freeLoadRequest, 1);
    freeLoadRequest = (((Rec_func_80003724_D_8009E610 *) freeLoadRequest)->m0);
}

