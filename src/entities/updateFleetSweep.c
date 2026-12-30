#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    void *obj;
    u8 pad4[0x24];
    f32 x;
    f32 y;
    u8 pad30[0x52];
    s8 active;
    u8 pad83[0x79];
    s32 speedIndex;
    u8 pad100[0x14];
    s32 sweepCount;
    s32 state;
    u8 pad11C[0x9];
    s8 needsRedraw;
    u8 pad126[0x2];
    s32 stateChanged;
    u8 pad12C[0x30];
    s32 (*onPassCenter)(void *);
} Actor;

void setObjPosition(void *, void *);
s32 soundCommand(s32, void *, s32, s32, s32);

extern f32 fleetBottomY;
extern f32 fleetTopY;
extern f32 fleetRightLimit;
extern f32 fleetLeftLimit;
extern f32 oscillateSpeedTable[];
extern f32 fleetSpeedY[];

/* Sweeps one alien fleet: moves left and right along x, steps down or up in y at each edge,
 * counts sweeps, then places the fleet object and plays the step sound. */
void updateFleetSweep(Actor *fleet) {
    f32 *pos;

    switch (fleet->state) {
    case 0:
        if (fleet->stateChanged != 0) {
            fleet->stateChanged = 0;
            fleet->needsRedraw = 1;
        }
        fleet->x -= oscillateSpeedTable[fleet->speedIndex];
        if (fleet->x > 300.0f) {
            fleet->onPassCenter(fleet);
        }
        if (fleet->x <= fleetLeftLimit) {
            fleet->x = fleetLeftLimit;
            fleet->state = 2;
        }
        break;
    case 1:
        if (fleet->stateChanged != 0) {
            fleet->stateChanged = 0;
            fleet->needsRedraw = 1;
        }
        fleet->x += oscillateSpeedTable[fleet->speedIndex];
        if (fleet->x < -300.0f) {
            fleet->onPassCenter(fleet);
        }
        if (fleet->x >= fleetRightLimit) {
            fleet->x = fleetRightLimit;
            fleet->state = 3;
            fleet->sweepCount++;
            if (fleet->sweepCount >= 4) {
                fleet->active = 0;
            }
        }
        break;
    case 2:
        if (fleet->stateChanged != 0) {
            fleet->stateChanged = 0;
            fleet->needsRedraw = 1;
        }
        fleet->y -= fleetSpeedY[fleet->speedIndex];
        if (fleet->y <= fleetBottomY) {
            fleet->y = fleetBottomY;
            fleet->state = 1;
        }
        break;
    case 3:
        if (fleet->stateChanged != 0) {
            fleet->stateChanged = 0;
            fleet->needsRedraw = 1;
        }
        fleet->y += fleetSpeedY[fleet->speedIndex];
        if (fleet->y >= fleetTopY) {
            fleet->y = fleetTopY;
            fleet->state = 0;
        }
        break;
    }
    pos = &fleet->x;
    setObjPosition(fleet->obj, pos);
    soundCommand(0xFA1, pos, 0, 0, 0);
}

