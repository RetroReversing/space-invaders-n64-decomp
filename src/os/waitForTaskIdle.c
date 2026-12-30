#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void nuScAddClient(void *, void *, s16);
s32 osRecvMesg(void *, void *, s32);
s32 getSchedTaskSlot1(void);
s32 getNextSchedTaskType(void);
void nuScRemoveClient(void *);
extern s32 D_800D9080;

/* Registers as a scheduler client, then drains its message queue until neither pending task slot holds a task of this type, and unregisters. */ void waitForTaskIdle(void *task) {
    u8 client[0x10];
    s32 taskType;

    taskType = *(s32 *)((s8 *)task + 0xC);
    nuScAddClient(client, &D_800D9080, 1);
    while (getSchedTaskSlot1() == taskType || getNextSchedTaskType() == taskType) {
        osRecvMesg(&D_800D9080, NULL, 1);
    }
    nuScRemoveClient(client);
}

