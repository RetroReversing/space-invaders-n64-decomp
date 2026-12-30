#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 waitForTaskIdle();
s32 setInterruptsEnabled();
s32 osRecvMesg();
s32 osSendMesg();
s32 osSpTaskLoad();
s32 osSpTaskStartGo();
extern char ioMesgQueue[];
extern void *D_800D8FF4;
extern s32 D_800D8FF8;
extern void *D_800D8FFC;

/* Graphics task loop: waits for each task, loads it to the RSP, waits for it to finish, then sends it on. */
void nuScGfxThread(void) {
    void *gfxTask;
    void *doneMsg;
    s32 taskIntState;
    s32 doneIntState;
    s32 intState;

    do {
loop_1:
        osRecvMesg(&ioMesgQueue, &gfxTask, 1);
        waitForTaskIdle(gfxTask);
        intState = setInterruptsEnabled(1);
        if (D_800D8FF8 != 0) {
            D_800D8FFC = gfxTask;
            setInterruptsEnabled(intState);
            osRecvMesg(ioMesgQueue + 0x60, &doneMsg, 1);
            intState = setInterruptsEnabled(1);
            D_800D8FFC = NULL;
        }
        setInterruptsEnabled(intState);
        taskIntState = setInterruptsEnabled(1);
        D_800D8FF4 = gfxTask;
        setInterruptsEnabled(taskIntState);
        osSpTaskLoad(gfxTask + 0x18);
        osSpTaskStartGo(gfxTask + 0x18);
        osRecvMesg(ioMesgQueue + 0x30, &doneMsg, 1);
        doneIntState = setInterruptsEnabled(1);
        D_800D8FF4 = NULL;
        setInterruptsEnabled(doneIntState);
        if (!((*((s32 *) (((char *) gfxTask) + 8))) & 2)) {
            osRecvMesg(ioMesgQueue + 0x48, &doneMsg, 1);
        }
        osSendMesg(*((s32 *) (((char *) gfxTask) + 0x10)), gfxTask, 1);
        goto loop_1;
    } while (0);
}

