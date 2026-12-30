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
    f32 m8;
    f32 mC;
    char pad10[0x4];
    f32 m14;
    char pad18[0x8];
    s32 m20;
    char pad24[0x4];
    s32 m28;
    char pad2C[0x4];
    f32 m30;
    char pad34[0x8];
    f32 m3C;
    f32 m40;
    f32 m44;
    char pad48[0x28];
    s32 m70;
    s32 m74;
    s32 m78;
    s32 m7C;
    char pad80[0xC];
    s32 m8C;
    s32 m90;
    s32 m94;
    s32 m98;
} Rec_func_80038884_arg0;
typedef struct {
    char pad0[0x14];
    u8 m14;
    char pad15[0x2];
    s8 m17;
} Rec_func_80038884_temp_v1;

/* Advances one alien march group each frame: it steps sideways, drops when it hits an edge, and marks its members to dive. Once every group is done it fires marchDoneCallback. */ void updateMarchGroup(Rec_func_80038884_arg0 *group) {
    f32 var_fv0;
    f32 var_fv1;
    s32 i;
    Rec_func_80038884_temp_v1 *member;

    if ((areAllGroupsDone() & 0xFF) == 1) {
        if (group->mC > group->m30) {
            group->mC -= (f32) group->m94 / 2.0f;
            return;
        }
        group->mC = group->m30;
        if (marchDoneCallback != NULL) {
            marchDoneCallback(marchDoneArg);
            marchDoneCallback = NULL;
        }
    } else if (group->m78 == 1) {
        group->mC += (f32) group->m94;
        group->m7C += group->m94;
        if (group->m7C >= group->m98) {
            if (group->m70 == 0) {
                group->m70 = 1;
            } else {
                group->m70 = 0;
            }
            group->m74 = 1;
            group->m78 = 0;
        }
        
        if (soundsDisabled == 1) {
            if ((group->mC + group->m3C) >= 700.0f) {
                setAliensInvading(group);
            }
        } else {
            if ((group->mC + group->m3C) >= 900.0f) {
                setAliensInvading(group);
            }
        }
        
    } else {
        if (((f32) group->m8C <= (group->m8 + group->m40) && (group->m8 + group->m44) <= (f32) group->m90) || group->m74 == 1) {
            if (group->m70 == 0) {
                group->m8 += group->m14 * marchTimer;
            } else {
                group->m8 -= group->m14 * marchTimer;
            }
            group->m74 = 0;
            return;
        }
        group->m78 = 1;
        group->m7C = 0;
        for (i = 0; i < group->m20; i++) {
            member = *(Rec_func_80038884_temp_v1 **)((i * 4) + group->m28);
            if ((member != NULL) && ((u32)(member->m14 - 3) < 6U)) {
                member->m14 = 8;
                member->m17 = 1;
            }
        }
    }
}

