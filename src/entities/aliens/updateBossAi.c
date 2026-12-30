#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
void disableObj(void *);
s32 countEffectsLeft(void);
void setObjVec3(void *, f32, f32, f32);
void setObjMirroredAngle(void *, s16);
void clearEntryInUse(void *);
void emptyUpdateHook(void *, s32);
s32 sumSlotCountdowns(void *);
void noopBossHook(void *, s32, void *);
void homeTowardTarget(void *);
void aimSegmentChain(void *);
void layoutSegmentChain(void *);
void initRadialOffsets(void *);
void updateSegmentChain(void *);
void updateBouncingGroup(void *);
void *spawnEffectOfType(s32, void *);
void soundCommand(s32, s32, s32, s32, s32);
u8 pickLiveBombTarget(void **);
void addPlayerScore(s32, u32);

extern s32 meterDisplayValue;
extern s32 bossReturnState;
extern s32 bossAttackStep;
extern u8 twoPlayerMode;
extern f32 D_800B5A6C;
extern f32 D_800B5A70;
extern f32 D_800B5A94;
extern f32 D_800B5A98;
extern f32 D_800B5ABC;
extern f32 D_800B5AC0;
extern f32 D_800B5AE4;
extern f32 D_800B5AE8;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

extern Vec3f D_80098E34;

typedef struct {
    u8 pad0[0x8];
    f32 x;
    f32 y;
} BombTarget;

typedef struct {
    u8 pad0[0xC];
    f32 x;
    f32 y;
    f32 z;
} Obj;

typedef struct {
    Obj *parts[5];
    u8 pad14[0x14];
    f32 x;
    f32 y;
    f32 z;
    f32 targetX;
    u8 pad38[0x8];
    f32 targetY;
    u8 pad44[0x32];
    s16 angle0;
    s16 angle1;
    s16 angle2;
    s16 angle3;
    s16 angle4;
    s16 angle5;
    u8 state;
    u8 pad83[0x5];
    f32 speed;
    u8 pad8C[0x48];
    s16 unkD4;
    u8 padD6[0x2];
    u32 score;
    u8 padDC[0x18];
    s32 unkF4;
    u8 padF8[0x4];
    s32 hp;
    u8 pad100[0x24];
    s8 hitFlag;
    s8 unk125;
    u8 pad126[0x2];
    s32 unk128;
    u8 pad12C[0x38];
    s32 deathTimer;
    s32 timer;
    u8 pad16C[0x24];
    u8 dead;
} Boss;

#define FABS(x) (((x) < 0.0f) ? -(x) : (x))
#define IN_RANGE(a, b) (FABS((a) - (b)) < 80.0f)

/* Runs the boss state machine for one frame: handles death and its effects, steers toward the current target, picks a live bomb target to attack, and updates the offsets between the boss parts. */ s32 updateBossAi(Boss *boss) {
    Vec3f pos;
    Vec3f v;
    BombTarget *target;

    boss->unkF4 = sumSlotCountdowns(boss);
    boss->hitFlag = 0;
    if (boss->dead == 1) {
        meterDisplayValue = 0;
        disableObj(boss->parts[0]);
        disableObj(boss->parts[1]);
        disableObj(boss->parts[2]);
        disableObj(boss->parts[3]);
        disableObj(boss->parts[4]);
        return countEffectsLeft() == 0;
    }
    if (boss->hp == 0) {
        boss->hitFlag = 1;
        if (boss->deathTimer == 0x168) {
            soundCommand(0xBC1, 0, 1, 0, 0);
            soundCommand(0x3EC, 0, 0, 0, 0);
            soundCommand(0xBB9, 0, 0, 0, 0);
            setObjVec3(spawnEffectOfType(0xC, boss->parts[0]), boss->x, boss->y, boss->z);
            setObjVec3(spawnEffectOfType(0xC, boss->parts[1]), boss->parts[1]->x, boss->parts[1]->y, boss->parts[1]->z);
            setObjVec3(spawnEffectOfType(0xC, boss->parts[2]), boss->parts[2]->x, boss->parts[2]->y, boss->parts[2]->z);
            setObjVec3(spawnEffectOfType(0xC, boss->parts[3]), boss->parts[3]->x, boss->parts[3]->y, boss->parts[3]->z);
            setObjVec3(spawnEffectOfType(0xC, boss->parts[4]), boss->parts[4]->x, boss->parts[4]->y, boss->parts[4]->z);
        }
        if (boss->deathTimer == 0xA0) {
            soundCommand(0xBB9, 0, 0, 0, 0);
        }
        boss->deathTimer--;
        if (boss->deathTimer == 0) {
            disableObj(boss->parts[0]);
            disableObj(boss->parts[1]);
            disableObj(boss->parts[2]);
            disableObj(boss->parts[3]);
            disableObj(boss->parts[4]);
            emptyUpdateHook(boss->parts[0], 0x808080);
            emptyUpdateHook(boss->parts[1], 0x808080);
            emptyUpdateHook(boss->parts[2], 0x808080);
            emptyUpdateHook(boss->parts[3], 0x808080);
            emptyUpdateHook(boss->parts[4], 0x808080);
            clearEntryInUse(boss->parts[0]);
            clearEntryInUse(boss->parts[1]);
            clearEntryInUse(boss->parts[2]);
            clearEntryInUse(boss->parts[3]);
            clearEntryInUse(boss->parts[4]);
            if (twoPlayerMode == 0) {
                addPlayerScore(1, boss->score);
            } else {
                addPlayerScore(1, boss->score >> 1);
                addPlayerScore(2, boss->score >> 1);
            }
            boss->dead = 1;
        }
        return 0;
    }

    boss->timer--;
    switch (boss->state) {
    case 99:
        v.x = 16384.0f;
        v.y = -16384.0f;
        v.z = 0.0f;
        pos.x = boss->x;
        pos.y = boss->y;
        pos.z = boss->z;
        boss->targetX = 600.0f;
        boss->targetY = -600.0f;
        boss->speed = 20.0f;
        boss->unkD4 = 0x16C;
        boss->angle0 = 0;
        setObjMirroredAngle(boss->parts[0], 0);
        setObjPosition(boss->parts[0], &pos);
        boss->angle1 = 0;
        pos.x += 350.0f;
        setObjMirroredAngle(boss->parts[1], boss->angle0);
        setObjPosition(boss->parts[1], &pos);
        boss->angle2 = 0;
        pos.x += 350.0f;
        setObjMirroredAngle(boss->parts[2], boss->angle0);
        setObjPosition(boss->parts[2], &pos);
        boss->angle3 = 0;
        pos.x += 350.0f;
        setObjMirroredAngle(boss->parts[3], boss->angle0);
        setObjPosition(boss->parts[3], &pos);
        boss->angle4 = 0;
        pos.x += 350.0f;
        setObjMirroredAngle(boss->parts[4], boss->angle0);
        setObjPosition(boss->parts[4], &pos);
        boss->angle5 = 0;
        boss->state = 0;
        boss->timer = 0x168;
        break;
    case 0:
        boss->targetX = -1000.0f;
        boss->targetY = -600.0f;
        homeTowardTarget(boss);
        aimSegmentChain(boss);
        if (IN_RANGE(boss->x, boss->targetX) && IN_RANGE(boss->y, boss->targetY)) {
            boss->state = 1;
        }
        if (boss->timer == 0) {
            v = D_80098E34;
            if (boss->y > 100.0f) {
                boss->state = 0;
                boss->timer = 0x78;
            } else {
                boss->state = 4;
                bossReturnState = 1;
                boss->timer = 0x3C;
                boss->unk128 = 0;
                boss->unk125 = 1;
                noopBossHook(boss->parts[0], 0x3C, &v);
                soundCommand(0xBC2, 0, 3, 0, 0);
                if (pickLiveBombTarget((void **)&target)) {
                    boss->targetX = target->x;
                    boss->targetY = target->y - 0.0f;
                } else {
                    boss->targetX = 0.0f;
                    boss->targetY = 0.0f;
                }
            }
        }
        break;
    case 1:
        boss->targetX = 1000.0f;
        boss->targetY = 400.0f;
        homeTowardTarget(boss);
        aimSegmentChain(boss);
        if (IN_RANGE(boss->x, boss->targetX) && IN_RANGE(boss->y, boss->targetY)) {
            boss->state = 0;
        }
        if (boss->timer == 0) {
            Vec3f v = D_80098E34;
            if (boss->y > 100.0f) {
                boss->state = 0;
                boss->timer = 0x78;
            } else {
                boss->state = 4;
                boss->timer = 0x3C;
                bossReturnState = 0;
                boss->unk128 = 0;
                boss->unk125 = 1;
                noopBossHook(boss->parts[0], 0x3C, &v);
                soundCommand(0xBC2, 0, 3, 0, 0);
                if (pickLiveBombTarget((void **)&target)) {
                    boss->targetX = target->x;
                    boss->targetY = target->y - 0.0f;
                } else {
                    boss->targetX = 0.0f;
                    boss->targetY = 0.0f;
                }
            }
        }
        break;
    case 2:
        boss->targetX = 1000.0f;
        boss->targetY = 400.0f;
        homeTowardTarget(boss);
        aimSegmentChain(boss);
        if (IN_RANGE(boss->x, boss->targetX) && IN_RANGE(boss->y, boss->targetY)) {
            boss->state = 3;
        }
        if (boss->timer == 0) {
            Vec3f v = D_80098E34;
            if (boss->y > 100.0f) {
                boss->state = 0;
                boss->timer = 0x78;
            } else {
                boss->state = 4;
                bossReturnState = 3;
                boss->timer = 0x3C;
                boss->unk128 = 0;
                boss->unk125 = 1;
                noopBossHook(boss->parts[0], 0x3C, &v);
                soundCommand(0xBC2, 0, 3, 0, 0);
                if (pickLiveBombTarget((void **)&target)) {
                    boss->targetX = target->x;
                    boss->targetY = target->y - 0.0f;
                } else {
                    boss->targetX = 0.0f;
                    boss->targetY = 0.0f;
                }
            }
        }
        break;
    case 3:
        boss->targetX = -1000.0f;
        boss->targetY = 400.0f;
        homeTowardTarget(boss);
        aimSegmentChain(boss);
        if (IN_RANGE(boss->x, boss->targetX) && IN_RANGE(boss->y, boss->targetY)) {
            boss->state = 0;
        }
        if (boss->timer == 0) {
            Vec3f v = D_80098E34;
            if (boss->y > 100.0f) {
                boss->state = 0;
                boss->timer = 0x78;
            } else {
                boss->state = 4;
                boss->timer = 0x3C;
                bossReturnState = 0;
                boss->unk128 = 0;
                boss->unk125 = 1;
                noopBossHook(boss->parts[0], 0x3C, &v);
                soundCommand(0xBC2, 0, 3, 0, 0);
                if (pickLiveBombTarget((void **)&target)) {
                    boss->targetX = target->x;
                    boss->targetY = target->y - 0.0f;
                } else {
                    boss->targetX = 0.0f;
                    boss->targetY = 0.0f;
                }
            }
        }
        break;
    case 4:
        if (boss->timer == 0) {
            boss->state = 41;
            boss->unk128 = 2;
            boss->unk125 = 1;
        }
        break;
    case 41:
        switch (bossAttackStep) {
        case 0:
            homeTowardTarget(boss);
            aimSegmentChain(boss);
            boss->state = 5;
            bossAttackStep++;
            break;
        case 1:
            boss->state = 8;
            boss->targetY = 0.0f;
            boss->targetX = 1000.0f;
            layoutSegmentChain(boss);
            bossAttackStep++;
            break;
        case 2:
            homeTowardTarget(boss);
            aimSegmentChain(boss);
            boss->state = 5;
            bossAttackStep++;
            break;
        default:
            boss->state = 6;
            boss->targetY = 0.0f;
            boss->targetX = 1000.0f;
            initRadialOffsets(boss);
            bossAttackStep = 0;
            break;
        }
        boss->timer = 0x1E0;
        break;
    case 5:
        boss->speed = 27.5f;
        homeTowardTarget(boss);
        aimSegmentChain(boss);
        if ((IN_RANGE(boss->x, boss->targetX) && IN_RANGE(boss->y, boss->targetY)) || boss->timer == 0) {
            boss->timer = 0xF0;
            boss->state = bossReturnState;
            boss->speed = 20.0f;
        }
        break;
    case 6:
        if (boss->timer == 0) {
            boss->state = 7;
            boss->timer = 0xF0;
            boss->speed = 13.75f;
            updateSegmentChain(boss);
        } else {
            if (!(IN_RANGE(boss->x, boss->targetX) && IN_RANGE(boss->y, boss->targetY))) {
                homeTowardTarget(boss);
            } else {
                boss->targetX = -boss->targetX;
            }
            boss->unkD4 = 0x2D8;
            boss->speed = 13.75f;
            updateBouncingGroup(boss);
        }
        break;
    case 7:
        if (boss->timer != 0) {
            updateSegmentChain(boss);
        } else {
            boss->timer = 0xF0;
            boss->unkD4 = 0x16C;
            boss->state = bossReturnState;
            boss->speed = 20.0f;
        }
        break;
    case 8:
        if (boss->timer == 0) {
            boss->state = 7;
            boss->timer = 0xF0;
            boss->speed = 13.75f;
            updateSegmentChain(boss);
        } else {
            if (!(IN_RANGE(boss->x, boss->targetX) && IN_RANGE(boss->y, boss->targetY))) {
                homeTowardTarget(boss);
            } else {
                boss->targetX = -boss->targetX;
            }
            boss->unkD4 = 0x5B0;
            boss->speed = 27.5f;
            updateBouncingGroup(boss);
        }
        break;
    }

    D_800B5A6C = (*(f32 *)((s8 *)*(void **)((s8 *)boss + 4) + 0xC)) - (*(f32 *)((s8 *)*(void **)((s8 *)boss + 0) + 0xC));
    D_800B5A70 = (*(f32 *)((s8 *)*(void **)((s8 *)boss + 4) + 0x10)) - (*(f32 *)((s8 *)*(void **)((s8 *)boss + 0) + 0x10));
    D_800B5A94 = (*(f32 *)((s8 *)*(void **)((s8 *)boss + 8) + 0xC)) - (*(f32 *)((s8 *)*(void **)((s8 *)boss + 0) + 0xC));
    D_800B5A98 = (*(f32 *)((s8 *)*(void **)((s8 *)boss + 8) + 0x10)) - (*(f32 *)((s8 *)*(void **)((s8 *)boss + 0) + 0x10));
    D_800B5ABC = (*(f32 *)((s8 *)*(void **)((s8 *)boss + 12) + 0xC)) - (*(f32 *)((s8 *)*(void **)((s8 *)boss + 0) + 0xC));
    D_800B5AC0 = (*(f32 *)((s8 *)*(void **)((s8 *)boss + 12) + 0x10)) - (*(f32 *)((s8 *)*(void **)((s8 *)boss + 0) + 0x10));
    D_800B5AE4 = (*(f32 *)((s8 *)*(void **)((s8 *)boss + 16) + 0xC)) - (*(f32 *)((s8 *)*(void **)((s8 *)boss + 0) + 0xC));
    D_800B5AE8 = (*(f32 *)((s8 *)*(void **)((s8 *)boss + 16) + 0x10)) - (*(f32 *)((s8 *)*(void **)((s8 *)boss + 0) + 0x10));
    return 0;
}

