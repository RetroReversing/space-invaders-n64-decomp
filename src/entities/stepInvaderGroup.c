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
} Obj;

typedef struct {
    Obj *objs[5];
    u8 pad14[0x14];
    Vec3f sfxPos;
    f32 targetX[3];
    f32 targetY[3];
    f32 targetZ[3];
    u8 pad58[0x30];
    f32 step;
} InvaderGroup;

typedef struct {
    s32 countdown;
    u8 pad4[0x24];
} SlotCountdown;

extern s32 slotCountdownCount;
extern SlotCountdown slotCountdowns[];

void setObjPosition(Obj *obj, Vec3f *pos);
void soundCommand(s32 id, Vec3f *pos, s32 a2, s32 a3, s32 a4);

/* Moves each active invader toward its target by at most the group step (default 10), then plays sound 0xFA1 at the first invader. */ void stepInvaderGroup(InvaderGroup *group) {
    s32 i;

    for (i = 0; i < slotCountdownCount; i++) {
        Obj *obj = NULL;

        switch (i) {
            case 0:
                obj = group->objs[0];
                break;
            case 1:
                obj = group->objs[1];
                break;
            case 2:
                obj = group->objs[2];
                break;
            case 3:
                obj = group->objs[3];
                break;
            case 4:
                obj = group->objs[4];
                break;
        }
        if (group->step == 0.0f) {
            group->step = 10.0f;
        }
        if (obj != NULL && slotCountdowns[i].countdown > 0) {
            Vec3f cur;
            Vec3f dst;

            cur.x = obj->pos.x;
            cur.y = obj->pos.y;
            cur.z = obj->pos.z;
            dst.x = group->targetX[i];
            dst.y = group->targetY[i];
            dst.z = group->targetZ[i];
            if (cur.x < dst.x) {
                if (dst.x - cur.x > group->step) {
                    cur.x += group->step;
                } else {
                    cur.x = dst.x;
                }
            }
            if (cur.x > dst.x) {
                if (dst.x - cur.x < -group->step) {
                    cur.x -= group->step;
                } else {
                    cur.x = dst.x;
                }
            }
            if (cur.y < dst.y) {
                if (dst.y - cur.y > group->step) {
                    cur.y += group->step;
                } else {
                    cur.y = dst.y;
                }
            }
            if (cur.y > dst.y) {
                if (dst.y - cur.y < -group->step) {
                    cur.y -= group->step;
                } else {
                    cur.y = dst.y;
                }
            }
            setObjPosition(obj, &cur);
        }
    }
    group->sfxPos.x = group->objs[0]->pos.x;
    group->sfxPos.y = group->objs[0]->pos.y;
    group->sfxPos.z = group->objs[0]->pos.z;
    soundCommand(0xFA1, &group->sfxPos, 0, 0, 0);
}

