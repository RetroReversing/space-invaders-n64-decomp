#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *); /* matched callee */
void enableObj(void *); /* matched callee */
void updateFleetSlot(s32); /* matched callee */
void refreshFleetSlot(s32); /* matched callee */
void clearEntryInUse(void *);
u8 spawnAlienAtGrid(u8, u8, s32, s32);
void destroyAlien(void);
void findAlienGridSlot(s32, s32 *, s32 *);
void updateMarchSound(void);
s32 getFleetSlotType(s32);
f32 getFleetLeftLimit(s32);
f32 getFleetRightLimit(s32);
f32 getFleetStepX(s32);
f32 getFleetSlotValue(s32);
s32 findLowestAlienRow(void);
s32 findHighestAlienRow(void);

typedef struct Alien {
    u8 pad0[0x4];
    void *obj;
    f32 x;
    f32 y;
    f32 z;
    u8 state;
    u8 pad15[0x2];
    u8 unk17;
    u8 pad18[0x20];
    s32 id;
    s32 col;
    s32 row;
    f32 vx;
    f32 vy;
    u8 pad4C[0x4];
    f32 ax;
    f32 ay;
    u8 pad58[0x10];
    s32 unk68;
} Alien;

extern u8 alienCols;
extern u8 alienRows;
extern s32 fleetAttackCount;
extern Alien ***alienGrid;

/* Launches an alien from the formation. With a fleet slot it steps into an empty neighbouring cell and becomes an attacker (state 3); without one it places a pair of aliens 104 units either side of the given alien. */ s32 launchAlienAttack(Alien *alien) {
    s32 col = alien->col;
    s32 row = alien->row;
    s32 id = alien->id;
    u8 state = alien->state;
    f32 x = alien->x;
    f32 y = alien->y;
    f32 z = alien->z;
    f32 stepX;
    f32 stepY;
    u8 skipLower;
    s32 slot1X;
    s32 slot1Y;
    s32 slot2X;
    s32 slot2Y;

    alien->unk68 = 0;
    destroyAlien();
    clearEntryInUse(alien->obj);
    alien->state = 0;

    if (id != -1) {
        if (getFleetSlotType(id) == 1) {
            stepX = getFleetStepX(id);
            stepY = getFleetSlotValue(id);
            do { skipLower = 0; } while (0);

            if (col > 0 && alienGrid[row][col - 1] == 0 && (x - stepX) > getFleetLeftLimit(id)) {
                if (spawnAlienAtGrid((u8)(col - 1), (u8)row, 8, id)) {
                    alien = alienGrid[row][col - 1];
                    alien->state = 3;
                    alien->unk17 = 1;
                    enableObj(alien->obj);
                    alien->x = x;
                    alien->y = y;
                    alien->z = z;
                    setObjPosition(alien->obj, &alien->x);
                    alien->vx = stepX;
                    alien->ax = stepX / 5.0f;
                    fleetAttackCount++;
                } else {
                    return 0;
                }
            }

            if (col < alienCols - 1 && alienGrid[row][col + 1] == 0 && (x + stepX) < getFleetRightLimit(id)) {
                if (spawnAlienAtGrid((u8)(col + 1), (u8)row, 8, id)) {
                    alien = alienGrid[row][col + 1];
                    alien->state = 3;
                    alien->unk17 = 1;
                    enableObj(alien->obj);
                    alien->x = x;
                    alien->y = y;
                    alien->z = z;
                    setObjPosition(alien->obj, &alien->x);
                    alien->vx = -stepX;
                    alien->ax = stepX / 5.0f;
                    fleetAttackCount++;
                } else {
                    return 0;
                }
            }

            if (row > 0 && alienGrid[row - 1][col] == 0 && row > findLowestAlienRow()) {
                if (spawnAlienAtGrid((u8)col, (u8)(row - 1), 8, id)) {
                    alien = alienGrid[row - 1][col];
                    alien->state = 3;
                    alien->unk17 = 1;
                    enableObj(alien->obj);
                    alien->x = x;
                    alien->y = y;
                    alien->z = z;
                    setObjPosition(alien->obj, &alien->x);
                    alien->vy = stepY;
                    alien->ay = stepY / 5.0f;
                    fleetAttackCount++;
                } else {
                    return 0;
                }
            }

            if (!skipLower) {
                if (row < alienRows - 1 && alienGrid[row + 1][col] == 0 && row < findHighestAlienRow()) {
                    if (spawnAlienAtGrid((u8)col, (u8)(row + 1), 8, id)) {
                        alien = alienGrid[row + 1][col];
                        alien->state = 3;
                        alien->unk17 = 1;
                        enableObj(alien->obj);
                        alien->x = x;
                        alien->y = y;
                        alien->z = z;
                        setObjPosition(alien->obj, &alien->x);
                        alien->vy = -stepY;
                        alien->ay = stepY / 5.0f;
                        fleetAttackCount++;
                    } else {
                        return 0;
                    }
                }
            }

            if (spawnAlienAtGrid((u8)col, (u8)row, 8, id)) {
                alien = alienGrid[row][col];
                alien->state = 3;
                alien->unk17 = 1;
                enableObj(alien->obj);
                alien->x = x;
                alien->y = y;
                alien->z = z;
                setObjPosition(alien->obj, &alien->x);
                alien->vy = 0.0f;
                alien->ay = 0.0f;
                fleetAttackCount++;
                updateMarchSound();
                if (alien->state == 3) {
                    updateFleetSlot(alien->id);
                    refreshFleetSlot(alien->id);
                    return 0;
                }
            }
        }
        return 0;
    }

    findAlienGridSlot(0, &slot1X, &slot1Y);
    if (spawnAlienAtGrid((u8)slot1X, (u8)slot1Y, 8, -1)) {
        findAlienGridSlot(0, &slot2X, &slot2Y);
        if (spawnAlienAtGrid((u8)slot2X, (u8)slot2Y, 8, -1)) {
            alien = alienGrid[slot1Y][slot1X];
            alien->state = state;
            alien->unk17 = 1;
            alien->x = x - 104.0f;
            alien->y = y;
            alien->z = z;
            alien->id = id;
            setObjPosition(alien->obj, &alien->x);
            enableObj(alien->obj);

            alien = alienGrid[slot2Y][slot2X];
            alien->state = state;
            alien->unk17 = 1;
            alien->x = x + 104.0f;
            alien->y = y;
            alien->z = z;
            alien->id = id;
            setObjPosition(alien->obj, &alien->x);
            enableObj(alien->obj);
        }
    }
    return 0;
}

