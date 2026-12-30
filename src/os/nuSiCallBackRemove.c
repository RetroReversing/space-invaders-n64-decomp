#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_800FD900 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to nuSiCallBackRemove in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 setInterruptsEnabled(s32);
extern void *scClientList;

/* Unlinks a client from the SI callback list scClientList, matching by the client's id in word 1. Interrupts are masked while the list is changed. */ void nuSiCallBackRemove(void *client) {
    void *node;
    void **prevLink;
    void **listHead;
    s32 savedIntr;

    listHead = &scClientList;
    node = *listHead;
    prevLink = listHead;
    while (node != NULL) {
        if (((s32 *)node)[1] == ((s32 *)client)[1]) {
            savedIntr = setInterruptsEnabled(1);
            *prevLink = ((void **)client)[0];
            ((void **)client)[0] = NULL;
            ((s32 *)client)[1] = 0;
            setInterruptsEnabled(savedIntr);
            return;
        }
        prevLink = (void **)node;
        node = ((void **)node)[0];
    }
}

