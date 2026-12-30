#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to nuGfxThread in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to nuGfxThread in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to nuGfxThread in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to nuGfxThread in OgreBattle64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to nuGfxThread in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad[0x18];
} Dummy;

void osCreateMesgQueue(void *, s32, s32);
s32 osRecvMesg(void *, void *, s32);
s32 nuScAddClient(void *, void *, s32);
extern void (*sceneCallbackRef)(s32);
extern void (*D_8006DE14)(void);
extern s32 D_800A1810;
extern s32 D_800A1830;
extern s32 gfxTasksInFlight;

/* Graphics thread: registers as a client of the scheduler, then waits on its message queue. Message 1 calls sceneCallbackRef with the task count; message 2 calls D_8006DE14. */
void nuGfxThread(void) {
    u8 client[0x10];
    s16 *msg;
    s16 msgType;

    osCreateMesgQueue(&D_800A1830, (s32) &D_800A1810, 8);
    nuScAddClient(client, &D_800A1830, 3);
    for (;;) {
        osRecvMesg(&D_800A1830, &msg, 1);
        msgType = *msg;
        switch (msgType) {
        case 1:
            if (sceneCallbackRef != NULL) {
                sceneCallbackRef(gfxTasksInFlight);
            }
            break;
        case 2:
            if (D_8006DE14 == NULL) {
                continue;
            }
            D_8006DE14();
            break;
        }
    }
}

