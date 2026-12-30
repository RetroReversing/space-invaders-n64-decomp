#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f_2B;

typedef struct {
    u8 pad0[0xC];
    f32 x;
    f32 z;
} ChildObj_2B;

typedef struct {
    ChildObj_2B *main;   /* 0x00 */
    ChildObj_2B *sub[4]; /* 0x04..0x10 */
    u8 pad14[0x14];
    Vec3f_2B pos;        /* 0x28 */
    u8 pad34[0x4E];
    u8 state;            /* 0x82 */
    u8 pad83[0x59];
    s32 unkDC;           /* 0xDC */
    u8 padE0[0x14];
    s32 slotsLeft;       /* 0xF4 */
    u8 padF8[0x10];
    f32 bombDropX;       /* 0x108 */
    s32 bombTimerA;      /* 0x10C */
    s32 bombTimerB;      /* 0x110 */
    u8 pad114[0x4];
    s32 movingRight;     /* 0x118 */
    u8 pad11C[0x9];
    s8 dropPending;      /* 0x125 */
    u8 pad126[0x2];
    s32 dropMode;        /* 0x128 */
} Obj_2B;

typedef struct {
    f32 x;
    f32 z;
    u8 pad8[0x20];
} Trail_2B;

void setObjPosition(ChildObj_2B *, Vec3f_2B *);
void fireBombAtTarget(Obj_2B *);
s32 randomU32(void);
void soundCommand(s32, Vec3f_2B *, s32, s32, s32);

extern f32 carrierTargetX[];
extern s32 carrierWaitTimer;
extern s32 carrierBombTimer;
extern s32 carrierBombsLeft;
extern s32 carrierTargetIndex;
extern Trail_2B carrierChildOffsets[];
extern s32 slotCountdowns;

/* Bomb carrier state machine: slides between the four target X positions dropping bombs, waits, then picks a new target. Moves its main part and places its four child parts at fixed offsets. */
void updateBombCarrier(Obj_2B *carrier) {
    s32 i;
    ChildObj_2B *child;
    Vec3f_2B childPos;

    if (slotCountdowns > 0) {
        switch (carrier->state) {
        case 0:
            carrierTargetIndex = 1;
            carrier->state = 3;
            carrier->dropPending = 1;
            carrier->movingRight = 0;
            carrier->dropMode = 0;
            carrierBombTimer = 30;
            break;
        case 3:
            if (carrier->movingRight == 0) {
                f32 target;
                carrierBombTimer--;
                carrier->pos.x -= 25.0f;
                if (carrierBombTimer == 0) {
                    carrier->bombTimerA = 0;
                    carrier->bombTimerB = 0;
                    carrierBombTimer = 30;
                    carrier->bombDropX = carrier->pos.x;
                    fireBombAtTarget(carrier);
                }
                target = carrierTargetX[carrierTargetIndex];
                if (carrier->pos.x <= target) {
                    carrier->state = 5;
                    carrier->pos.x = target;
                    carrierWaitTimer = 10;
                    if (carrier->slotsLeft >= 7) {
                        carrierBombsLeft = 2;
                    } else if (carrier->slotsLeft >= 5) {
                        carrierBombsLeft = 3;
                    } else {
                        carrierBombsLeft = 4;
                        carrierWaitTimer = 4;
                    }
                }
            } else {
                f32 target;
                carrierBombTimer--;
                carrier->pos.x += 25.0f;
                if (carrierBombTimer == 0) {
                    carrier->bombTimerA = 0;
                    carrier->bombTimerB = 0;
                    carrierBombTimer = 30;
                    carrier->bombDropX = carrier->pos.x;
                    fireBombAtTarget(carrier);
                }
                target = carrierTargetX[carrierTargetIndex];
                if (carrier->pos.x >= target) {
                    carrier->state = 5;
                    carrier->pos.x = target;
                    carrierWaitTimer = 10;
                    if (carrier->slotsLeft >= 7) {
                        carrierBombsLeft = 2;
                    } else if (carrier->slotsLeft >= 5) {
                        carrierBombsLeft = 3;
                    } else {
                        carrierBombsLeft = 4;
                        carrierWaitTimer = 6;
                    }
                }
            }
            soundCommand(0xFA1, &carrier->pos, 0, 0, 0);
            break;
        case 5:
            carrierWaitTimer--;
            if (carrierWaitTimer == 0) {
                carrier->dropMode = 2;
                carrier->dropPending = 1;
                carrier->bombTimerA = 0;
                carrier->bombTimerB = 0;
                carrier->bombDropX = carrier->pos.x;
                fireBombAtTarget(carrier);
                carrierBombsLeft--;
                if (carrierBombsLeft > 0) {
                    carrierWaitTimer = 30;
                } else {
                    carrierWaitTimer = 90;
                    carrier->state = 8;
                    carrier->dropMode = 0;
                    carrier->dropPending = 1;
                }
            }
            break;
        case 8:
            carrierWaitTimer--;
            if (carrierWaitTimer == 0) {
                s32 prev = carrierTargetIndex;
                do {
                    carrierTargetIndex = randomU32() & 3;
                } while (carrierTargetIndex == prev);
                if (prev == 0) {
                    carrier->movingRight = 1;
                } else if (prev == 3) {
                    carrier->movingRight = 0;
                } else if (carrierTargetIndex < prev) {
                    carrier->movingRight = 0;
                } else {
                    carrier->movingRight = 1;
                }
                carrierBombTimer = 30;
                carrier->state = 3;
            }
            break;
        case 99:
            if (carrier->unkDC == 0) {
                carrierWaitTimer = 90;
                carrierBombTimer = 30;
                carrier->state = 8;
                carrier->dropMode = 0;
                carrier->dropPending = 1;
            }
            break;
        }
    }

    setObjPosition(carrier->main, &carrier->pos);
    carrier->slotsLeft = slotCountdowns;

    for (i = 0; i < 4; i++) {
        child = NULL;
        switch (i) {
        case 0:
            child = carrier->sub[0];
            break;
        case 1:
            child = carrier->sub[1];
            break;
        case 2:
            child = carrier->sub[2];
            break;
        case 3:
            child = carrier->sub[3];
            break;
        }
        if (child != NULL) {
            childPos.x = carrierTargetX[i];
            childPos.y = carrier->pos.y + 500.0f;
            childPos.z = carrier->pos.z;
            carrierChildOffsets[i + 1].x = child->x - carrier->main->x;
            carrierChildOffsets[i + 1].z = child->z - carrier->main->z;
            setObjPosition(child, &childPos);
        }
    }
}

