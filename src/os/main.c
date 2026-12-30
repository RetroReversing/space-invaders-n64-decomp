#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* fitted from the matched look-alike main in TWINE (94% similar) by autopilot */
/* adapted from similar verified C in boot_start in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 osCreateThread();
s32 initHardware();
s32 osStartThread();
extern char idleThreadBlock[];
extern char idleThreadStack[];
extern s32 bootGameThreads;

/* Entry point: initializes hardware, creates the idle thread (id 'IDLE', entry bootGameThreads, priority 10) on its own stack, and starts it. */ void main(void)
{
    void *idleThread;

    initHardware();
    idleThread = idleThreadBlock + 0x38;
    osCreateThread(idleThread, 0x49444C45, &bootGameThreads, 0, idleThreadStack + 0x7D50, 10);
    osStartThread(idleThread);
}

