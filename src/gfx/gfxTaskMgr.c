#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* fitted from the matched look-alike nuGfxTaskMgr in PENNY RACERS (99% similar) by autopilot */
s32 setInterruptsEnabled(s32);
s32 osCreateMesgQueue(s32 *, s32 *, s32);
s32 osRecvMesg(s32 *, void **, s32);
void osViBlack(s32);
extern s32 (*gfxThreadRef)(void *);
extern s32 (*D_8006DDE4)(void *);
extern s32 gfxThreadStack;
extern u8 videoBlanked;
extern volatile s32 gfxTasksInFlight;
extern s32 gfxTaskQueue;

/* Graphics task thread: waits for finished tasks on gfxTaskQueue, runs the matching callback (type 4 also blanks the screen when flagged), then counts one task off gfxTasksInFlight. Never returns. */ s32 gfxTaskMgr(void) {
    void *task;
    s32 savedIntState;
    s32 pending;

    osCreateMesgQueue(&gfxTaskQueue, &gfxThreadStack, 8);
    for (;;) {
        osRecvMesg(&gfxTaskQueue, &task, 1);
        switch (*(s16 *)(*(s32 *)((char *)task + 88))) {
        case 4:
            if (gfxThreadRef != NULL) {
                gfxThreadRef(task);
            }
            if (videoBlanked == 1) {
                osViBlack(0);
            }
            break;
        case 16:
            if (D_8006DDE4 != NULL) {
                D_8006DDE4(task);
            }
            break;
        default:
            continue;
        }
        savedIntState = setInterruptsEnabled(1);
        gfxTasksInFlight -= 1;
        pending = gfxTasksInFlight;
        setInterruptsEnabled(savedIntState);
    }
    return pending;
}

