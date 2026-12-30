#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *); /* matched callee */
extern u8 alienRows;

typedef struct {
    char pad0[0x8];
    f32 m8;
    f32 mC;
    char pad10[0x10];
    s32 m20;
    char pad24[0x4];
    s32 m28;
    s8 m2C;
    char pad2D[0x2B];
    f32 m58;
    f32 m5C;
    char pad60[0x10];
    s32 m70;
    s32 m74;
    s32 m78;
    char pad7C[0x8];
    s32 m84;
    s32 m88;
} Rec_func_8003735C_arg0;

typedef struct {
    char pad0[0x4];
    void *m4;
    f32 m8;
    f32 mC;
    f32 m10;
    u8 m14;
    char pad15[0x27];
    s32 m3C;
    s32 m40;
    f32 m44;
    f32 m48;
    char pad4C[0x34];
    s32 m80;
} Rec_func_8003735C_elem;

/* Entry animation for one alien row at a time: parks the group offscreen on first call, then lowers each alien in turn and advances the row index every 10 frames until all have landed. */ void updateAlienEntryRow(Rec_func_8003735C_arg0 *group) {
    int pad[6];
    f32 newY;
    s32 i;
    Rec_func_8003735C_elem *alien;

    if (group->m58 == 0.0f) {
        i = 0;
        if (group->m20 > 0) {
            do {
                alien = *(Rec_func_8003735C_elem **)((i * 4) + group->m28);
                if ((alien != NULL) && ((u32) (alien->m14 - 3) < 6U)) {
                    alien->m10 = -3600.0f;
                    alien->m8 = (f32) (group->m8 + (f32) (alien->m3C * group->m84) + alien->m44);
                    alien->mC = (f32) (group->mC + (f32) (alien->m40 * group->m88) + alien->m48);
                    setObjPosition(alien->m4, &alien->m8);
                }
                i += 1;
            } while (i < group->m20);
        }
        group->m70 = 0xA;
        group->m74 = 0;
        group->m78 = 0;
        group->m5C = 60.0f;
        group->m58 = 1.0f;
    }
    i = 0;
    if (group->m20 > 0) {
        do {
            alien = *(Rec_func_8003735C_elem **)((i * 4) + group->m28);
            if ((alien != NULL) && ((u32) (alien->m14 - 3) < 6U)) {
                if (alien->m80 == 0) {
                    if (alien->m40 == group->m78) {
                        alien->m80 = 1;
                    }
                    group->m74 = group->m74 + 1;
                } else {
                    newY = alien->m10 + group->m5C;
                    alien->m10 = newY;
                    if (newY > 0.0f) {
                        alien->m10 = 0.0f;
                    } else {
                        group->m74 = group->m74 + 1;
                    }
                }
                setObjPosition(alien->m4, &alien->m8);
            }
            i += 1;
        } while (i < group->m20);
    }
    i = 0;
    if (group->m74 == 0) {
        group->m2C = 1;
        group->m70 = 0;
        if (group->m20 > 0) {
            do {
                alien = *(Rec_func_8003735C_elem **)((i * 4) + group->m28);
                if ((alien != NULL) && ((u32) (alien->m14 - 3) < 6U)) {
                    alien->m80 = 0;
                }
                i += 1;
            } while (i < group->m20);
        }
    } else {
        group->m70 -= 1;
        if (group->m70 == 0) {
            if (group->m78 < (alienRows - 1)) {
                group->m78 += 1;
            }
            group->m70 = 0xA;
        }
        group->m74 = 0;
    }
}

