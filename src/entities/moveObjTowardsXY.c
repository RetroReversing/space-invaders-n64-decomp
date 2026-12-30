#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0xC];
    Vec3f pos;
} UnkObj;

void setObjPosition(void *, void *);

/* Moves obj's X and Y toward target by at most step per call, snapping when within range, then writes the position back. */ void moveObjTowardsXY(UnkObj *obj, Vec3f *target, f32 step) {
    f32 newPos[3];

    if (obj != NULL) {
        newPos[0] = obj->pos.x;
        newPos[1] = obj->pos.y;
        newPos[2] = obj->pos.z;
        if (newPos[0] < target->x) {
            if (target->x - newPos[0] > step) {
                newPos[0] += step;
            } else {
                newPos[0] = target->x;
            }
        }
        if (newPos[0] > target->x) {
            if (target->x - newPos[0] < -step) {
                newPos[0] -= step;
            } else {
                newPos[0] = target->x;
            }
        }
        if (newPos[1] < target->y) {
            if (target->y - newPos[1] > step) {
                newPos[1] += step;
            } else {
                newPos[1] = target->y;
            }
        }
        if (newPos[1] > target->y) {
            if (target->y - newPos[1] < -step) {
                newPos[1] -= step;
            } else {
                newPos[1] = target->y;
            }
        }
        setObjPosition(obj, newPos);
    }
}

