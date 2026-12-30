#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 D_800E68E4;
u32 randomU32(void);
void notifyAlienAttack(u8 arg0, void *arg1);
s32 findMovingObjNearX(f32 *arg0);
s32 getFleetSlotType(s32 arg0);
s32 getFleetColumnForX(s32 arg0, s32 arg1);
u8 areAllGroupsDone(void);

typedef struct {
    char pad0[0xC];
    f32 mC;
    char pad10[0x4];
    u8 m14;
    char pad15[0x2];
    s8 m17;
    char pad18[0x20];
    s32 m38;
    s32 m3C;
    char pad40[0x24];
    s32 (*m64)(void *);
    char pad68[0x44];
    u8 mAC;
    u8 mAD;
    u8 mAE;
    u8 mAF;
    u8 mB0;
    u8 mB1;
    u8 mB2;
} Obj_1D860;

extern char gPlayers[];
extern char homingTargetX[];
extern f32 D_800BECF0;
extern u8 alienRows;
extern Obj_1D860 ***alienGrid;

/* Rolls whether the alien at (column, row) fires this frame. It does nothing
 * if an alien sits below it in the same column, or if its shot timer has not
 * run out. The chance comes from the shooters in each column and a default,
 * scaled by the difficulty factor. */
void alienTryFire(Obj_1D860 *alien, s32 column, s32 row) {
    s32 i;
    s32 belowRow;
    s32 ownCol;
    s32 chanOff;
    s32 chance;
    s32 chance2;
    s32 dist;
    Obj_1D860 *neighbor;

    if (areAllGroupsDone() == 1) {
        return;
    }
    if (alien->m14 < 3 || alien->m14 >= 13) {
        return;
    }
    if (getFleetSlotType(alien->m38) != 1) {
        return;
    }
    if (alien->mC >= 700.0f) {
        return;
    }
    for (belowRow = row + 1; belowRow < alienRows; belowRow++) {
        neighbor = alienGrid[belowRow][column];
        if (neighbor != NULL && neighbor->m14 >= 3 && neighbor->m14 < 9) {
            return;
        }
    }
    alien->mB1++;
    if (alien->mB1 < alien->mB2) {
        return;
    }
    alien->mB1 = 0;
    chance = 0;
    ownCol = alien->m3C;
    for (i = 0, chanOff = 0; i < 4; i++, chanOff += 0xC0) {
        if (*(u8 *)((s8 *)gPlayers + chanOff) != 0) {
            dist = getFleetColumnForX(alien->m38, *(s32 *)((s8 *)homingTargetX + chanOff));
            if (dist == ownCol) {
                if (chance < alien->mAC) {
                    chance = alien->mAC;
                }
            }
            if (dist == ownCol - 1 || dist == ownCol + 1) {
                if (chance < alien->mAD) {
                    chance = alien->mAD;
                }
            }
            if (dist == ownCol - 2 || dist == ownCol + 2) {
                if (chance < alien->mAE) {
                    chance = alien->mAE;
                }
            }
            if (findMovingObjNearX((f32 *)((s8 *)alien + 8)) != -1) {
                if (chance < alien->mAF) {
                    chance = alien->mAF;
                }
            }
        }
    }
    if (chance == 0) {
        chance = alien->mB0;
    }
    if (D_800E68E4 == 1) {
        if (chance < 75) {
            chance = 75;
        }
    }
    chance2 = (s32)((f32)chance * D_800BECF0);
    if (chance2 > 100) {
        chance2 = 100;
    }
    if ((randomU32() % 100) < (u32)chance2) {
        if (alien->m64 != NULL) {
            alien->m64(alien);
            alien->m14 = 5;
            alien->m17 = 1;
            notifyAlienAttack(2, alien);
        }
    }
}
