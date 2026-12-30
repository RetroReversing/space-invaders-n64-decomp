#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *); /* matched callee */
extern u8 alienRows;

typedef struct {
    u8 pad00[4];
    void *unk04;
    f32 unk08;
    f32 unk0C;
    f32 unk10;
    u8 unk14;
    u8 pad15[0x27];
    s32 unk3C;
    s32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x34];
    s32 unk80;
} Obj;

typedef struct {
    u8 pad00[8];
    f32 unk08;
    f32 unk0C;
    u8 pad10[0x10];
    s32 unk20;
    u8 pad24[4];
    Obj **unk28;
    u8 unk2C;
    u8 pad2D[0x2B];
    f32 unk58;
    f32 unk5C;
    u8 pad60[0x10];
    s32 unk70;
    s32 unk74;
    s32 unk78;
    u8 pad7C[8];
    s32 unk84;
    s32 unk88;
} Group;

/* Per-frame update for an alien formation. On the first frame it parks every
   alien below the screen and resets the release timer. Then each frame it slides
   the aliens of the current row (unk78) into formation, and once a row is
   placed it advances to the next row up every 10 frames. When no alien is
   still waiting or moving, the formation is marked done (unk2C = 1). */
void updateAlienGroup(Group *group) {
    s32 i;
    Obj *obj;

    if (group->unk58 == 0.0f) {
        for (i = 0; i < group->unk20; i++) {
            obj = group->unk28[i];
            /* object types 3..8 are aliens */
            if (obj != NULL && (u32)(obj->unk14 - 3) < 6U) {
                obj->unk10 = 12000.0f;
                obj->unk08 = 20000.0f;
                obj->unk0C = 20000.0f;
                setObjPosition(obj->unk04, &obj->unk08);
            }
        }
        group->unk70 = 10;
        group->unk74 = 0;
        group->unk5C = 400.0f;
        group->unk78 = alienRows - 1;
        group->unk58 = 1.0f;
    }

    for (i = 0; i < group->unk20; i++) {
        obj = group->unk28[i];
        if (obj != NULL && (u32)(obj->unk14 - 3) < 6U) {
            if (obj->unk80 == 0) {
                if (obj->unk40 == group->unk78) {
                    obj->unk80 = 1;
                    obj->unk08 = group->unk08 + (obj->unk3C * group->unk84) + obj->unk44;
                    obj->unk0C = group->unk0C + (obj->unk40 * group->unk88) + obj->unk48;
                }
                group->unk74++;
            } else {
                obj->unk10 -= group->unk5C;
                if (obj->unk10 < 0.0f) {
                    obj->unk10 = 0.0f;
                } else {
                    group->unk74++;
                }
            }
            setObjPosition(obj->unk04, &obj->unk08);
        }
    }

    if (group->unk74 == 0) {
        group->unk2C = 1;
        group->unk70 = 0;
        for (i = 0; i < group->unk20; i++) {
            obj = group->unk28[i];
            if (obj != NULL && (u32)(obj->unk14 - 3) < 6U) {
                obj->unk80 = 0;
            }
        }
    } else {
        group->unk70--;
        if (group->unk70 == 0) {
            if (group->unk78 > 0) {
                group->unk78--;
            }
            group->unk70 = 10;
        }
        group->unk74 = 0;
    }
}
