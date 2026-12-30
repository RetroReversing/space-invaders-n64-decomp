#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setAliensInvading(void *);
s32 areAllGroupsDone(void);
extern u8 soundsDisabled;
extern s32 (*marchDoneCallback)(s32);
extern s32 marchDoneArg;
extern f32 marchTimer;

typedef struct {
    char pad0[0x8];
    f32 x;
    f32 y;
    char pad10[0x4];
    f32 stepX;
    char pad18[0x8];
    s32 memberCount;
    char pad24[0x4];
    s32 membersPtr;
    char pad2C[0x4];
    f32 bottomY;
    char pad34[0x8];
    f32 yOffset;
    f32 leftMargin;
    f32 rightMargin;
    char pad48[0x28];
    s32 dir;
    s32 stepPending;
    s32 phase;
    s32 phaseTicks;
    s32 descents;
    char pad84[0x8];
    s32 minX;
    s32 maxX;
    s32 descentStep;
    s32 descentDist;
} FleetGroup;

typedef struct {
    char pad0[0x14];
    u8 state;
    char pad15[0x2];
    s8 flag;
} FleetMember;

/* Moves a fleet one tick: sideways until it hits the edge margins, then a descent phase that
 * drops it by descentStep for descentDist ticks, after which the direction flips. Once the fleet
 * reaches the bottom line the game-over callback runs. */
void updateFleetMotion(FleetGroup *arg0) {
    s32 i;
    FleetMember *member;

    if ((areAllGroupsDone() & 0xFF) == 1) {
        if (arg0->y > arg0->bottomY) {
            arg0->y -= (f32) arg0->descentStep / 4.0f;
            return;
        }
        arg0->y = arg0->bottomY;
        if (marchDoneCallback != NULL) {
            marchDoneCallback(marchDoneArg);
            marchDoneCallback = NULL;
        }
        arg0->descents = 0;
        return;
    } else if (arg0->phase == 1) {
        if (arg0->descents < 2) {
            arg0->y += (f32) arg0->descentStep;
            arg0->phaseTicks += arg0->descentStep;
            if ((f32) arg0->phaseTicks >= 2.0f * (f32) arg0->descentDist) {
                arg0->stepPending = 1;
                arg0->phase = 0;
                arg0->dir = (arg0->dir != 1);
                arg0->descents += 1;
            }
            if (soundsDisabled == 1) {
                if ((arg0->y + arg0->yOffset) >= 700.0f) {
                    setAliensInvading(arg0);
                }
            } else {
                if ((arg0->y + arg0->yOffset) >= 900.0f) {
                    setAliensInvading(arg0);
                }
            }
        } else {
            arg0->y -= (f32) arg0->descentStep;
            arg0->phaseTicks -= arg0->descentStep;
            if (arg0->phaseTicks <= -arg0->descentDist) {
                arg0->descents = 0;
                arg0->stepPending = 1;
                arg0->phase = 0;
                arg0->dir = (arg0->dir != 1);
            }
        }
    } else {
        if (((f32) arg0->minX <= (arg0->x + arg0->leftMargin) && (arg0->x + arg0->rightMargin) <= (f32) arg0->maxX) || arg0->stepPending == 1) {
            if (arg0->dir == 0) {
                arg0->x += arg0->stepX * marchTimer;
            } else {
                arg0->x -= arg0->stepX * marchTimer;
            }
            arg0->stepPending = 0;
            return;
        }
        arg0->phase = 1;
        arg0->phaseTicks = 0;
        for (i = 0; i < arg0->memberCount; i++) {
            member = *(FleetMember **)((i * 4) + arg0->membersPtr);
            if ((member != NULL) && ((u32)(member->state - 3) < 6U)) {
                member->state = 8;
                member->flag = 1;
            }
        }
    }
}

