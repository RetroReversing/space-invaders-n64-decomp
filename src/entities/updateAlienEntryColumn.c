#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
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

/* Column version of updateAlienEntry: members are parked off screen on the
 * first call, then each frame the members in the column that is due fly into
 * their slots. When all have arrived the group is marked done, and the column
 * counter advances every 10 frames until the last column. */
void updateAlienEntryColumn(Group *group) {
    s32 i;
    Obj *member;

    if (group->unk58 == 0.0f) {
        for (i = 0; i < group->unk20; i++) {
            member = group->unk28[i];
            if (member != NULL && (u32)(member->unk14 - 3) < 6U) {
                member->unk10 = 12000.0f;
                member->unk08 = 20000.0f;
                member->unk0C = 20000.0f;
                setObjPosition(member->unk04, &member->unk08);
            }
        }
        group->unk70 = 10;
        group->unk74 = 0;
        group->unk78 = 0;
        group->unk5C = 400.0f;
        group->unk58 = 1.0f;
    }

    for (i = 0; i < group->unk20; i++) {
        member = group->unk28[i];
        if (member != NULL && (u32)(member->unk14 - 3) < 6U) {
            if (member->unk80 == 0) {
                if (member->unk3C == group->unk78) {
                    member->unk80 = 1;
                    member->unk08 = group->unk08 + (member->unk3C * group->unk84) + member->unk44;
                    member->unk0C = group->unk0C + (member->unk40 * group->unk88) + member->unk48;
                }
                group->unk74++;
            } else {
                member->unk10 -= group->unk5C;
                if (member->unk10 < 0.0f) {
                    member->unk10 = 0.0f;
                } else {
                    group->unk74++;
                }
            }
            setObjPosition(member->unk04, &member->unk08);
        }
    }

    if (group->unk74 == 0) {
        group->unk2C = 1;
        group->unk70 = 0;
        for (i = 0; i < group->unk20; i++) {
            member = group->unk28[i];
            if (member != NULL && (u32)(member->unk14 - 3) < 6U) {
                member->unk80 = 0;
            }
        }
    } else {
        group->unk70--;
        if (group->unk70 == 0) {
            if (group->unk78 < alienCols - 1) {
                group->unk78++;
            }
            group->unk70 = 10;
        }
        group->unk74 = 0;
    }
}
