#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 scMsgQueue[];
extern void osCreateMesgQueue(void *mq, void *msg, s32 count);
extern s32 osSendMesg(void *mq, void *msg, s32 flag);
extern s32 osRecvMesg(void *mq, void *msg, s32 flag);

/* Sends scheduler opcode 0x200D on scMsgQueue with a private reply queue, then blocks until the scheduler answers. */ void requestScOp200D(void)
{
    struct {
        u16 mesg;
        s32 rtn;
        void *mq;
    } msg;
    u8 replyQueue[24];
    u8 replyBuf[8];

    osCreateMesgQueue(replyQueue, replyBuf, 1);
    msg.mesg = 0x200D;
    msg.mq = replyQueue;
    osSendMesg(scMsgQueue, &msg, 1);
    osRecvMesg(replyQueue, 0, 1);
}

