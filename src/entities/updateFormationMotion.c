#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *); /* matched callee */
extern s32 fleetCenterCol;
extern s32 fleetCenterRow;

typedef struct {
    char pad0[0x8];
    f32 x;
    f32 y;
    f32 timer;
    char pad14[0xC];
    s32 memberCount;
    char pad24[0x4];
    s32 membersPtr;
    s8 done;
    char pad2D[0x2B];
    f32 frame;
    f32 timerStep;
    f32 swayX;
    f32 swayStepX;
    f32 swayY;
    f32 swayStepY;
    char pad70[0x14];
    s32 dirX;
    s32 dirY;
} FormationGroup;

typedef struct {
    char pad0[0x4];
    void *obj;
    f32 x;
    f32 y;
    f32 timer;
    u8 state;
    char pad15[0x27];
    s32 gridX;
    s32 gridY;
} FormationMember;

/* Advances a formation group by one frame: moves the group, then sways each active member
 * (state 3..8) around the group position, up to the accumulated sway limit. Sets done when the timer runs out. */
void updateFormationMotion(FormationGroup *group) {
    f32 timerNow;
    f32 delta;
    f32 frameNow;
    s32 i;
    FormationMember *p;

    if (group->frame == 0.0f) {
        group->x += (f32)fleetCenterCol * (f32)group->dirX;
        group->y += (f32)fleetCenterRow * (f32)group->dirY;
        group->swayX = 0.0f;
        group->swayY = 0.0f;
        group->timer = 25000.0f;
        group->timerStep = 416.66666f;
        group->swayStepX = 86.666664f;
        group->swayStepY = 66.666664f;
        group->frame = 1.0f;
    }
    timerNow = group->timer;
    if (timerNow <= 0.0f) {
        group->done = 1;
        group->timer = 0.0f;
        group->x -= (f32)fleetCenterCol * (f32)group->dirX;
        group->y -= (f32)fleetCenterRow * (f32)group->dirY;
        return;
    }
    frameNow = group->frame;
    group->timer = timerNow - group->timerStep;
    group->frame = frameNow + 1.0f;
    if (frameNow > 45.0f) {
        group->swayX += group->swayStepX;
        group->swayY += group->swayStepY;
    }
    for (i = 0; i < group->memberCount; i++) {
        p = ((FormationMember **)group->membersPtr)[i];
        if (p != NULL && (u32)(p->state - 3) < 6U) {
            p->timer = group->timer;
            if (p->gridX >= fleetCenterCol) {
                delta = (f32)(p->gridX - fleetCenterCol) * (f32)group->dirX;
                if (delta < group->swayX) {
                    p->x = group->x + delta;
                } else {
                    p->x = group->x + group->swayX;
                }
            } else {
                delta = (f32)(fleetCenterCol - p->gridX) * (f32)group->dirX;
                if (delta < group->swayX) {
                    p->x = group->x - delta;
                } else {
                    p->x = group->x - group->swayX;
                }
            }
            if (p->gridY >= fleetCenterRow) {
                delta = (f32)(p->gridY - fleetCenterRow) * (f32)group->dirY;
                if (delta < group->swayY) {
                    p->y = group->y + delta;
                } else {
                    p->y = group->y + group->swayY;
                }
            } else {
                delta = (f32)(fleetCenterRow - p->gridY) * (f32)group->dirY;
                if (delta < group->swayY) {
                    p->y = group->y - delta;
                } else {
                    p->y = group->y - group->swayY;
                }
            }
            setObjPosition(p->obj, &p->x);
        }
    }
}

