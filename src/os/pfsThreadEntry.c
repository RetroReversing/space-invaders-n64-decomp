#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* fitted from the matched look-alike nuSiMgrThread in PENNY RACERS (97% similar) by autopilot */
extern void nuScAddClient(void *, void *, int);
extern void osCreateMesgQueue(void *, void *, int);
extern int osRecvMesg(void *, void *, int);
extern void *scMsgQueue;
extern void *scClientList;

/* Scheduler message thread: registers a client on scMsgQueue, then waits forever for messages and offers each one to the registered handlers until one consumes it. */
void pfsThreadEntry(void) {
    char scClient[16];
    void *mesgBuf[8];
    s32 mesg;
    void *node;
    s32 (*handler)(s32);

    osCreateMesgQueue(&scMsgQueue, mesgBuf, 8);
    nuScAddClient(scClient, &scMsgQueue, 3);
    for (;;) {
        osRecvMesg(&scMsgQueue, &mesg, 1);
        node = scClientList;
        while (node != NULL) {
            handler = *(s32 (**)(s32))((s8 *)node + 4);
            if (handler != NULL && handler(mesg) == 0) {
                break;
            }
            node = *(void **)node;
        }
    }
}

