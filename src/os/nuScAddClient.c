#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_8007AC58 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FB428 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to nuScAddClient in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { void *next; s32 field_4; s16 field_8; } Node;
extern void *nuScClientList;
s32 setInterruptsEnabled();

/* Pushes a client entry onto the front of the nuScClientList, with interrupts disabled while the list is changed. */ void nuScAddClient(void *client, s32 id, s16 priority) {
    Node *entry;
    void **listHead;
    s32 prevIntState;

    entry = client;
    listHead = &nuScClientList;
    prevIntState = setInterruptsEnabled(1);
    entry->field_4 = id;
    entry->next = *listHead;
    entry->field_8 = priority;
    *listHead = entry;
    setInterruptsEnabled(prevIntState, listHead);
}

