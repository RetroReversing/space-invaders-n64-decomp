#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern void (*nuScEventHook)();
extern s32 nuScRetraceCount;
extern s32 __osShutdown;
extern char D_800D9038[];
extern char D_800D9006[];

s32 nuScEventBroadcast(void *);
s32 osRecvMesg(void *, s32 *, s32);

/* NuSystem event thread: waits on the event queue, counts retraces (0x300), broadcasts the 0x300 and 0x303 events to clients, runs the event hook on 0x303 and on shutdown. */
void nuScEventThread(void)
{
    s32 msg;

    nuScRetraceCount = 0;
    while (1) {
        osRecvMesg(D_800D9038, &msg, 1);
        switch (msg) {
        case 0x300:
            nuScRetraceCount++;
            nuScEventBroadcast(D_800D9038 - 0x34);
            break;
        case 0x303:
            nuScEventBroadcast(D_800D9038 - 0x32);
            if (nuScEventHook != NULL) {
                nuScEventHook();
            }
            break;
        }
        if (__osShutdown != 0) {
            nuScEventBroadcast(D_800D9006);
            if (nuScEventHook != NULL) {
                nuScEventHook();
            }
        }
    }
}

