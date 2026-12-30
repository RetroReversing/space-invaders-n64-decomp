#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
f32 sinAngle(s16);
void setObjMirroredAngle(void *, s16);
s16 atan2Angle(f32, f32);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    u8 pad0[0xC];
    Vec3 pos;
} Obj;

typedef struct {
    Obj *objs[5];
    u8 pad14[0x64];
    s16 ang[5];
    u8 pad82[0x16];
    Vec3 vel[5];
} Group;

/* Moves objects 1-4 of a group at constant speed along their velocity, reflecting the velocity
 * off the playfield edges (x +/-1200, y +/-800) and turning each object to face its heading.
 * Object 0 is not touched here. */
void updateBouncingGroup(Group *group) {
    Obj *objs[5];
    s32 i;

    objs[0] = group->objs[0];
    objs[1] = group->objs[1];
    objs[2] = group->objs[2];
    objs[3] = group->objs[3];
    objs[4] = group->objs[4];

    for (i = 1; i < 5; i++) {
        if (objs[i]->pos.x > 1200.0f) {
            objs[i]->pos.x = 1200.0f;
            group->vel[i].x = -group->vel[i].x;
        }
        if (objs[i]->pos.x < -1200.0f) {
            objs[i]->pos.x = -1200.0f;
            group->vel[i].x = -group->vel[i].x;
        }
        if (objs[i]->pos.y > 800.0f) {
            objs[i]->pos.y = 800.0f;
            group->vel[i].y = -group->vel[i].y;
        }
        if (objs[i]->pos.y < -800.0f) {
            objs[i]->pos.y = -800.0f;
            group->vel[i].y = -group->vel[i].y;
        }
        group->ang[i] = atan2Angle(group->vel[i].y, group->vel[i].x);
        objs[i]->pos.x += sinAngle(group->ang[i] + 0x4000) * 20.0f;
        objs[i]->pos.y += sinAngle(group->ang[i]) * 20.0f;
        objs[i]->pos.z = 0;
        setObjPosition(objs[i], &objs[i]->pos);
        setObjMirroredAngle(objs[i], -group->ang[i]);
    }
}

