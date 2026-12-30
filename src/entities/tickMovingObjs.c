#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 active;
    u8 pad01[3];
    void *obj;
    Vec3f pos;
    u8 pad14[0x0C];
    Vec3f vel;
    s32 timer;
} Entry_800B58B8;

void setObjPosition(void *, Vec3f *);
void enableObj(void *);
extern Entry_800B58B8 movingObjs[8];

/* Advances each active moving object by its velocity for its remaining timer ticks, and keeps its object enabled and positioned. */ void tickMovingObjs(void) {
    s32 idx;

    for (idx = 0; idx < 8; idx++) {
        Entry_800B58B8 *slot = &movingObjs[idx];
        if (slot->active != 0) {
            enableObj(slot->obj);
            if (slot->timer != 0) {
                slot->timer--;
                slot->pos.x += slot->vel.x;
                slot->pos.y += slot->vel.y;
                slot->pos.z += slot->vel.z;
                setObjPosition(slot->obj, &slot->pos);
            }
        }
    }
}

