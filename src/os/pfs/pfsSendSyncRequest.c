#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 scMsgQueue[];
extern void osCreateMesgQueue(void *mq, void *msg, s32 count);
extern s32 osSendMesg(void *mq, void *msg, s32 flag);
extern s32 osRecvMesg(void *mq, void *msg, s32 flag);

/* Sends a sync request (message 0x1002) to the controller-pak scheduler queue and blocks until it
 * replies on a private one-slot reply queue. */
void pfsSendSyncRequest(void)
{
    struct {
        u16 msgType;
        s32 rtn;
        void *mq;
    } req;
    u8 replyQueue[24];
    u8 replyBuf[8];

    osCreateMesgQueue(replyQueue, replyBuf, 1);
    req.msgType = 0x1002;
    req.mq = replyQueue;
    osSendMesg(scMsgQueue, &req, 1);
    osRecvMesg(replyQueue, 0, 1);
}

