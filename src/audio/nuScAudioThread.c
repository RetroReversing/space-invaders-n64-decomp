#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 osSpTaskLoad();
s32 clearRspSignal3();
s32 osRecvMesg();
s32 osSendMesg();
s32 osSpTaskStartGo();
s32 osSpTaskYielded();
s32 osWritebackDCacheAll();
extern char D_800D9008[];
extern s32 D_800D8FF4;

/* Audio thread main loop: takes the next audio task from its message queue, runs it on the RSP, and if a task was yielded mid-run, restarts the pending one. It then reports the finished task back to its client. */ void nuScAudioThread(void) {
    char *base;
    void *task;
    void *doneMsg;
    s32 *doneQueue;
    s32 pendingTask;
    s32 yieldState;
    void *resumeTask;
    void *currentSlot;

    base = D_800D9008;
    currentSlot = base - 0x10;
    doneQueue = (s32 *)(base + 0x48);
    for (;;) {
        osRecvMesg(base, &task, 1);

        yieldState = 0;
        osWritebackDCacheAll();
        pendingTask = D_800D8FF4;
        if (pendingTask != 0) {
            yieldState = 2;
            clearRspSignal3();
            osRecvMesg(base + 0x48, &doneMsg, 1);
            if (osSpTaskYielded(pendingTask + 0x18) != 0) {
                yieldState = 1;
            }
        }
        *(void **)currentSlot = task;
        osSpTaskLoad(*(char **)currentSlot + 0x18);
        osSpTaskStartGo((char *)task + 0x18);
        osRecvMesg(doneQueue, &doneMsg, 1);
        *(void **)currentSlot = 0;
        if (*(s32 *)((char *)currentSlot + 4) != 0) {
            osSendMesg((char *)currentSlot + 0x88, &doneMsg, 1);
        }
        if (yieldState == 1) {
            resumeTask = (char *)pendingTask + 0x18;
            osSpTaskLoad(resumeTask);
            osSpTaskStartGo(resumeTask);
        } else if (yieldState == 2) {
            osSendMesg(doneQueue, &doneMsg, 1);
        }
        osSendMesg(*(s32 **)((char *)task + 0x10), *(void ***)((char *)task + 0x58), 1);
    }
}

