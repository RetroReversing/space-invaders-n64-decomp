#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 active;
    u8 pad01[0x0B];
    f32 y;
    u8 pad10[0x20];
    f32 targetY;
    u8 pad34[0x04];
    f32 speed;
    u8 pad3C[0x4C];
    s32 unk88;
    u8 pad8C[0x14];
} FleetSlot;

extern FleetSlot fleetSlots[4];
extern s32 marchDoneCallback;
extern s32 marchDoneArg;

/* Stores the march-done callback and its argument, then sets each active fleet's target Y from its speed, keeping it above the clamp. */
/* Stores the march-done callback and argument, then sets each active fleet's target Y from its speed and limits how far it can move in one step. */ void setMarchDoneCallback(s32 callback, s32 callbackArg) {
    s32 i;
    marchDoneCallback = callback;
    marchDoneArg = callbackArg;
    for (i = 0; i < 4; i++) {
        FleetSlot *p = &fleetSlots[i];
        if (p->active == 1) {
            f32 tmp = -375.0f - p->speed - (f32)p->unk88;
            p->targetY = tmp;
            if ((f32)(p->unk88 * 2) < (p->y - tmp)) {
                p->targetY = p->y - (f32)(p->unk88 * 2);
            }
        }
    }
}
