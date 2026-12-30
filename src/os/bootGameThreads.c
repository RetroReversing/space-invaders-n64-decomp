#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void nuPiInit(void);
void setNuScEventHook(s32);
void osSetThreadPri(void *, s32);
void osStartThread(void *);
void osViSetSpecialFeatures(u32);
s32 nuScCreateScheduler(s32, s32);
s32 osCreateThread(void *, s32, void *, s32, void *, s32);
extern s32 osTvType;
extern s32 idleThread;
extern s32 mainThread;
extern s32 D_800B4CC0;
extern s32 updateOverlayFade;
extern s32 gameMain;

/**
 * Boot code: sets up the scheduler and creates the main thread, then idles
 */
void bootGameThreads(void) {
    s32 schedulerMode;

    nuPiInit();
    switch (osTvType) {
        case 0:
            schedulerMode = 0x19;
            break;
        case 2:
            schedulerMode = 0x27;
            break;
        default:
            schedulerMode = 0xB;
            break;
    }
    nuScCreateScheduler(schedulerMode, 1);
    osViSetSpecialFeatures(0x5AU);
    osCreateThread(&mainThread, 0x4D41494E, &gameMain, 0, &D_800B4CC0, 0xA);
    osStartThread(&mainThread);
    setNuScEventHook((s32) &updateOverlayFade);
    osSetThreadPri(&idleThread, 0);
    while (1) {
    }
}

