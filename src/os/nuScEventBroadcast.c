#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to nuScEventBroadcast in SHADOWGATE64 (matched), with its names changed by decompdecomp */
/* identical to nuScEventBroadcast in Mega Man 64 (matched), with its names changed by decompdecomp */
/* identical to nuScEventBroadcast in RAZOR FREESTYLE (matched), with its names changed by decompdecomp */
/* identical to nuScEventBroadcast in POLARISSNOCROSS (matched), with its names changed by decompdecomp */
/* identical to nuScEventBroadcast in OgreBattle64 (matched), with its names changed by decompdecomp */
/* identical to nuScEventBroadcast in PENNY RACERS (matched), with its names changed by decompdecomp */
typedef struct NuScClient {
    struct NuScClient *next;
    void *msgQ;
    u16 eventMask;
} NuScClient;

extern NuScClient *nuScClientList;
s32 osSendMesg(void *mq, void *msg, s32 flags);

/**
 * Walks the nuSc client list and forwards matching event messages to each client's queue.
 */
void nuScEventBroadcast(u16 *eventMsg) {
    NuScClient *client;

    client = nuScClientList;
    if (client != NULL) {
        do {
            if (client->eventMask & *eventMsg) {
                osSendMesg(client->msgQ, eventMsg, 0);
            }
            client = client->next;
        } while (client != NULL);
    }
}

