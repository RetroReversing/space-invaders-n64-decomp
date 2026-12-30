#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 scMsgQueue[];
extern void osCreateMesgQueue(void *mq, void *msg, s32 count);
extern s32 osSendMesg(void *mq, void *msg, s32 flag);
extern s32 osRecvMesg(void *mq, void *msg, s32 flag);

/* Sends a request message to the scheduler queue with a private reply queue, then blocks until the scheduler replies. */ void sendSyncRequest(u8 request)
{
    struct {
        u16 mesg;
        s32 rtn;
        void *mq;
    } msg;
    u8 replyMq[24];
    u8 replyMsgBuf[8];

    osCreateMesgQueue(replyMq, replyMsgBuf, 1);
    msg.mesg = 0x2006;
    msg.rtn = request;
    msg.mq = replyMq;
    osSendMesg(scMsgQueue, &msg, 1);
    osRecvMesg(replyMq, 0, 1);
}

