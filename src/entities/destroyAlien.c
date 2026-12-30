#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void disableObj(void *);
u32 randomU32(void);
void findAlienGridSlot(void *, s32 *, s32 *);
void updateMarchSound(void);
void removeFleetMember(s32, void *);
void spawnUfoDefaultHeight(s32);

extern u8 D_80070420;
extern u8 D_80070430;
extern u8 alienCols;
extern s32 D_800D682C;
extern s32 aliveAlienCount;
extern u8 alienCountByType[];
extern s32 fleetAttackCount;
extern void ***alienGrid;
extern s32 D_800E68E4;
extern s32 D_800E68EC;
extern s32 gUfoActiveCount;

typedef struct Obj {
    /* 0x00 */ u8 active;
    /* 0x01 */ u8 pad01[3];
    /* 0x04 */ void *model;
    /* 0x08 */ u8 pad08[0xC];
    /* 0x14 */ u8 state;
    /* 0x15 */ u8 type;
    /* 0x16 */ u8 pad16;
    /* 0x17 */ u8 dirty;
    /* 0x18 */ u8 pad18[0x20];
    /* 0x38 */ s32 groupSlot;
    /* 0x3C */ u8 pad3C[0x2C];
    /* 0x68 */ u8 (*hitTest)(void);
} Obj;

/* Destroys one alien that was hit: it hides the model, switches to the dying state
   (19), leaves its formation slot and the grid, updates the alien counts, and
   tints the neighbours on either side. */
void destroyAlien(Obj *alien) {
    s32 x;
    s32 y;
    u8 state;
    u8 flag = 1;

    if (alien->hitTest != NULL) {
        flag = alien->hitTest();
    }
    if (flag) {
        findAlienGridSlot(alien, &x, &y);
        if (x != -1 && y != -1) {
            disableObj(alien->model);
            state = alien->state;
            alien->state = 19;
            if (state >= 3 && state < 9) {
                if (alien->groupSlot != -1) {
                    removeFleetMember(alien->groupSlot, alien);
                    alien->groupSlot = -1;
                }
            }
            alienCountByType[alien->type]--;
            D_800E68EC++;
            aliveAlienCount++;
            D_800E68E4--;
            fleetAttackCount--;
            if (D_80070420 == 0 && D_80070430 == 0) {
                updateMarchSound();
                if (gUfoActiveCount <= 0 && aliveAlienCount >= D_800D682C) {
                    spawnUfoDefaultHeight(randomU32() & 1);
                    aliveAlienCount = 0;
                }
            }
            if (x > 0) {
                Obj *left = alienGrid[y][x - 1];
                if (left != NULL && left->state >= 3 && left->state < 9) {
                    left->state = 6;
                    left->dirty = 1;
                }
            }
            if (x < alienCols - 1) {
                Obj *right = alienGrid[y][x + 1];
                if (right != NULL && right->state >= 3 && right->state < 9) {
                    right->state = 7;
                    right->dirty = 1;
                }
            }
            alienGrid[y][x] = NULL;
            alien->active = 0;
        }
    }
}
