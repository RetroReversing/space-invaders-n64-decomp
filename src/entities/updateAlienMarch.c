#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setAliensInvading(void *);
void setObjMirroredX(void *, s16);
u8 areAllGroupsDone(void);
extern s32 marchColumn;
extern s32 marchRow;
extern s32 marchFacingDeg;
extern u8 soundsDisabled;
extern void (*marchDoneCallback)(s32);
extern s32 marchDoneArg;
extern f32 marchTimer;
extern s32 marchSpeedLevel;

typedef struct {
    char pad0[0x4];
    void *sprite;
    char pad8[0x3C];
    f32 offsetX;
} MarchAlien;

typedef struct {
    char pad0[0x8];
    f32 marchX;
    f32 descentY;
    char pad10[0x10];
    s32 alienCount;
    char pad24[0x4];
    MarchAlien **aliens;
    char pad2C[0x10];
    f32 bottomOffset;
    f32 leftOffset;
    f32 rightOffset;
    char pad48[0x28];
    s32 movingLeft;
    s32 stepPending;
    s32 isDescending;
    s32 descentTicks;
    s32 rowAdvance;
    char pad84[0x8];
    s32 minX;
    s32 maxX;
    s32 descentStep;
    s32 descentDist;
} MarchFleet;

/* Per-frame update for an alien fleet: walks the grid one alien at a time,
   steps the whole fleet side to side, drops it when it reaches the bottom
   line, and calls the done callback once every group is finished. */
void updateAlienMarch(MarchFleet *fleet) {
    s32 speed;
    s32 step;
    s32 i;
    MarchAlien *obj;

    if (areAllGroupsDone() == 1) {
        if (marchDoneCallback != NULL) {
            marchDoneCallback(marchDoneArg);
            marchDoneCallback = NULL;
        }
    } else if (fleet->isDescending == 1) {
        fleet->descentY += (f32)fleet->descentStep;
        fleet->descentTicks += fleet->descentStep;
        if (fleet->descentTicks >= fleet->descentDist) {
            if (fleet->movingLeft == 0) {
                fleet->movingLeft = 1;
            } else {
                fleet->movingLeft = 0;
            }
            fleet->stepPending = 1;
            fleet->isDescending = 0;
            fleet->rowAdvance = 1;
        }
        if (soundsDisabled == 1) {
            if (fleet->descentY + fleet->bottomOffset >= 700.0f) {
                setAliensInvading(fleet);
            }
        } else {
            if (fleet->descentY + fleet->bottomOffset >= 900.0f) {
                setAliensInvading(fleet);
            }
        }
    } else {
        step = ((s32)marchTimer >> 5) + 2;
        speed = marchSpeedLevel * 5;
        if (speed >= 26) speed = 25;
        step *= speed;
        if (((f32)fleet->minX <= fleet->marchX + fleet->leftOffset && fleet->marchX + fleet->rightOffset <= (f32)fleet->maxX) || fleet->stepPending == 1) {
            if (fleet->rowAdvance == 1) {
                if (fleet->movingLeft == 0) {
                    fleet->marchX += (f32)step;
                } else {
                    fleet->marchX -= (f32)step;
                }
                for (i = 0; i < fleet->alienCount; i++) {
                    obj = fleet->aliens[i];
                    if (obj != NULL) {
                        if (fleet->movingLeft == 0) {
                            obj->offsetX -= (f32)step;
                        } else {
                            obj->offsetX += (f32)step;
                        }
                    }
                }
                fleet->rowAdvance = 0;
                if (marchFacingDeg == 270) {
                    marchFacingDeg = 90;
                    fleet->stepPending = 0;
                    return;
                }
                marchFacingDeg = 270;
                fleet->stepPending = 0;
                return;
            }
            do {
                if (fleet->movingLeft == 0) {
                    s32 rowBase = marchRow * 11;
                    s32 mirrorCol = marchColumn - 10;
                    obj = fleet->aliens[rowBase - mirrorCol];
                } else {
                    obj = fleet->aliens[marchRow * 11 + marchColumn];
                }
                marchColumn++;
                if (marchColumn == 11) {
                    marchColumn = 0;
                    marchRow--;
                }
                if (marchRow == -1) {
                    marchRow = 4;
                    fleet->rowAdvance = 1;
                    break;
                }
            } while (obj == NULL);
            if (obj != NULL) {
                if (fleet->movingLeft == 0) {
                    obj->offsetX += (f32)step;
                } else {
                    obj->offsetX -= (f32)step;
                }
                setObjMirroredX(obj->sprite, (s16)(s32)((f32)marchFacingDeg * 182.04445f));
            }
            fleet->stepPending = 0;
        } else {
            fleet->isDescending = 1;
            fleet->descentTicks = 0;
        }
    }
}

