#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *); /* matched callee */
extern u8 alienCols;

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
    s32 unk28;
    s8 unk2C;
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

/* Per-frame update for an alien formation that sweeps by columns. On the first
   frame it parks every alien above the screen. Then it releases the aliens of the
   current column (unk78), moving the column index right every 10 frames. When no
   alien is still waiting or moving, the formation is marked done (unk2C = 1). */
void updateAlienColumnGroup(Group *group) {
    int pad[6];
    f32 height;
    s32 i;
    Obj *obj;

    if (group->unk58 == 0.0f) {
        i = 0;
        if (group->unk20 > 0) {
            do {
                obj = *(Obj **)((i * 4) + group->unk28);
                if ((obj != NULL) && ((u32) (obj->unk14 - 3) < 6U)) {
                    obj->unk10 = -3600.0f;
                    obj->unk08 = (f32) (group->unk08 + (f32) (obj->unk3C * group->unk84) + obj->unk44);
                    obj->unk0C = (f32) (group->unk0C + (f32) (obj->unk40 * group->unk88) + obj->unk48);
                    setObjPosition(obj->unk04, &obj->unk08);
                }
                i += 1;
            } while (i < group->unk20);
        }
        group->unk70 = 0xA;
        group->unk74 = 0;
        group->unk78 = 0;
        group->unk5C = 60.0f;
        group->unk58 = 1.0f;
    }
    i = 0;
    if (group->unk20 > 0) {
        do {
            obj = *(Obj **)((i * 4) + group->unk28);
            if ((obj != NULL) && ((u32) (obj->unk14 - 3) < 6U)) {
                if (obj->unk80 == 0) {
                    if (obj->unk3C == group->unk78) {
                        obj->unk80 = 1;
                    }
                    group->unk74 = group->unk74 + 1;
                } else {
                    height = obj->unk10 + group->unk5C;
                    obj->unk10 = height;
                    if (height > 0.0f) {
                        obj->unk10 = 0.0f;
                    } else {
                        group->unk74 = group->unk74 + 1;
                    }
                }
                setObjPosition(obj->unk04, &obj->unk08);
            }
            i += 1;
        } while (i < group->unk20);
    }
    i = 0;
    if (group->unk74 == 0) {
        group->unk2C = 1;
        group->unk70 = 0;
        if (group->unk20 > 0) {
            do {
                obj = *(Obj **)((i * 4) + group->unk28);
                if ((obj != NULL) && ((u32) (obj->unk14 - 3) < 6U)) {
                    obj->unk80 = 0;
                }
                i += 1;
            } while (i < group->unk20);
        }
    } else {
        group->unk70 -= 1;
        if (group->unk70 == 0) {
            if (group->unk78 < (alienCols - 1)) {
                group->unk78 += 1;
            }
            group->unk70 = 0xA;
        }
        group->unk74 = 0;
    }
}
