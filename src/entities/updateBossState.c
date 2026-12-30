#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
void spawnBombEffect(void *);
void setEffectPosition(void *, f32, f32, f32);
void setEffectVelocity(void *, f32, f32, f32);
f32 sinAngle(s16);
void setObjMirroredAngle(void *, s16);
void oscillateObject(void *);
void soundCommand(s32, void *, s32, s32, s32);
u8 pickLiveBombTarget(void **);
s16 func_800599E0(f32);
extern s32 bossTimer;
extern s32 gPlayers;
extern s32 dropBombSpread;
extern s32 fireSideShots;

typedef struct {
    void *m0;
    char pad4[0x24];
    f32 m28;
    f32 m2C;
    f32 m30;
    char pad34[0x42];
    s16 m76;
    char pad78[0xA];
    u8 m82;
    char pad83[0x1];
    void *m84;
    char pad88[0x5C];
    f32 mE4;
    f32 mE8;
    char padEC[0x10];
    s32 mFC;
    char pad100[0x24];
    s8 m124;
    s8 m125;
    char pad126[0x2];
    s32 m128;
    char pad12C[0x30];
    void *m15C;
    char pad160[0x34];
    void *m194;
} BossObj;

typedef struct {
    char pad0[0x8];
    f32 m8;
    f32 mC;
} TargetObj;

#define ABS_DIFF(a, b) (((a) - (b)) >= 0 ? ((a) - (b)) : ((b) - (a)))

/* Runs the boss's attack state machine for one frame: rotates it toward its target angle, drops bombs and side shots, aims and fires its bombs, then returns it to rest; finally applies the angle and position and plays the boss sound. */ void updateBossState(BossObj *boss) {
    void *bombTarget;
    s32 diff;
    u16 angleDiff;
    s16 desiredAngle;
    s16 a3, a5, a4;
    f32 dx;
    f32 dy;
    f32 vx;
    f32 vy;

    switch (boss->m82) {
    case 0:
        angleDiff = (u16)(0x4000 - (u16)boss->m76);
        if (angleDiff < 0x1C2) {
            boss->m76 = 0x4000;
            boss->m82 = 1;
            boss->m124 = 0;
        } else {
            boss->m76 -= 0x1C2;
            if ((s32)angleDiff < ABS_DIFF(0x4000, boss->m76)) {
                boss->m76 += 0x384;
            }
        }
        break;
    case 1:
        if (!pickLiveBombTarget(&bombTarget)) {
            boss->m82 = 10;
            bombTarget = &gPlayers;
        } else {
            boss->m82 = 3;
        }
        bossTimer = 0x28A;
        boss->m84 = bombTarget;
        if (boss->mFC >= 2) {
            boss->m15C = &fireSideShots;
            boss->m124 = 0;
        } else {
            if (boss->m76 < 0) {
                boss->m15C = &dropBombSpread;
            }
            boss->m124 = 0;
        }
        break;
    case 3:
        if (boss->m194 != 0) {
            a3 = boss->m76;
            dx = boss->mE4 * sinAngle(a3 + 0x3FFF);
            dy = boss->mE8 * sinAngle(a3 + 0x7FFF);
            setEffectPosition(boss->m194, boss->m28 + dx, boss->m2C + dy, boss->m30);
        }
        if (bossTimer > 0) {
            bossTimer--;
            if (bossTimer == 0x78 && boss->m194 == 0) {
                spawnBombEffect(boss);
            }
            if (bossTimer >= 0x3D || boss->mFC >= 2) {
                oscillateObject(boss);
            }
        } else if (boss->mFC < 2) {
            boss->m82 = 5;
            if (boss->m76 > 0) {
                boss->m128 = 3;
                boss->m125 = 1;
            }
        } else {
            bossTimer = 0x1F4;
        }
        break;
    case 5:
        {
            TargetObj *t = boss->m84;
            desiredAngle = func_800599E0((t->m8 - boss->m28) / (t->mC - boss->m2C));
            desiredAngle = desiredAngle - 0x3FFF;
            angleDiff = (u16)((u16)desiredAngle - (u16)boss->m76);
            if (angleDiff < 0x546) {
                bossTimer = 1;
                boss->m76 = desiredAngle;
                boss->m82 = 4;
            } else {
                boss->m76 -= 0x546;
                if ((s32)angleDiff < ABS_DIFF(desiredAngle, boss->m76)) {
                    boss->m76 += 0xA8C;
                }
                a5 = boss->m76;
                dx = boss->mE4 * sinAngle(a5 + 0x3FFF);
                dy = boss->mE8 * sinAngle(a5 + 0x7FFF);
                setEffectPosition(boss->m194, boss->m28 + dx, boss->m2C + dy, boss->m30);
            }
        }
        break;
    case 4:
        bossTimer--;
        if (bossTimer == 0) {
            a4 = boss->m76;
            vx = sinAngle(a4 + 0x3FFF);
            vx = vx * 37.5f;
            vy = sinAngle(a4 + 0x7FFF);
            vy = vy * 37.5f;
            setEffectVelocity(boss->m194, vx, vy, 0.0f);
            boss->m82 = 8;
            boss->m124 = 0;
            bossTimer = 0x1E;
        }
        break;
    case 8:
        if (bossTimer > 0) {
            bossTimer--;
        } else {
            s16 d = -0x4000 - boss->m76;
            if ((d >= 0 ? d < 0x1C2 : -d < 0x1C2)) {
                boss->m76 = -0x4000;
                boss->m82 = 10;
                boss->m124 = 0;
            } else {
                if (boss->m76 < -0x3FFF) {
                    boss->m76 -= 0x1C2;
                    if (d < ABS_DIFF(0xC002, boss->m76)) {
                        boss->m76 += 0x384;
                    }
                } else {
                    boss->m76 += 0x1C2;
                    if (d < ABS_DIFF(0xC002, boss->m76)) {
                        boss->m76 -= 0x384;
                    }
                }
            }
        }
        break;
    case 10:
        break;
    }
    setObjMirroredAngle(boss->m0, boss->m76);
    setObjPosition(boss->m0, &boss->m28);
    soundCommand(0xFA1, &boss->m28, 0, 0, 0);
}

