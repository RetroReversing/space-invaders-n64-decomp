#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u16 bossAttackMode;
extern s16 bossSwayDir;
extern s32 meterDisplayValue;
extern u8 twoPlayerMode;
extern u16 bossMoveTime;
extern u16 bossAttackGap;
extern u16 bossBurstGap;
extern f32 D_800B5A4C;

void setObjRotation(void *obj, f32 *rot);
void disableObj(void *obj);
void stopScreenWobble(void);
s32 countEffectsLeft(void);
void setObjVec3(void *arg0, f32 arg1, f32 arg2, f32 arg3);
u32 randomU32(void);
void setObjScale(void *obj, f32 *scale);
void clearEntryInUse(void *obj);
void noopStateHandler(void *obj, s32, s32);
void emptyUpdateHook(void *obj, s32);
void func_800210E8(void *arg0, s32, s32);
void stepInvaderGroup(void *arg0);
void fireAimedBomb(void *arg0);
void fireSideBombs(void *arg0);
void spawnBombBurst(void *arg0);
void fireBombPair(void *arg0);
void *spawnEffectOfType(s32, void *);
void soundCommand(s32, s32, s32, s32, s32);
void addPlayerScore(s32, u32);

typedef struct {
    void *m0;
    char pad4[0x24];
    f32 m28;
    f32 m2C;
    f32 m30;
    f32 m34;
    char pad38[0x8];
    f32 m40;
    char pad44[0x2E];
    s16 m72;
    s16 m74;
    char pad76[0xC];
    u8 m82;
    char pad83[0x5];
    f32 m88;
    f32 m8C;
    f32 m90;
    f32 m94;
    char pad98[0x3C];
    s16 mD4;
    char padD6[0x2];
    u32 mD8;
    s32 mDC;
    char padE0[0x14];
    s32 mF4;
    char padF8[0x4];
    s32 mFC;
    char pad100[0x8];
    f32 m108;
    f32 m10C;
    char pad110[0x14];
    s8 m124;
    s8 m125;
    char pad126[0x2];
    s32 m128;
    char pad12C[0x38];
    s32 m164;
    s32 m168;
    s32 m16C;
    s32 m170;
    s32 m174;
    char pad178[0x18];
    u8 m190;
} Boss;

typedef struct {
    char pad0[0xC];
    f32 x;
} ObjPos;

/* Per-frame boss update: when dying it waits out the explosion and awards score; otherwise it runs the boss's attack state machine and tilts it. Returns 1 when the boss is gone. */ s32 updateBoss(void *arg0) {
    Boss *boss = (Boss *)arg0;
    f32 rot[3];

    if (boss->m190 == 1) {
        meterDisplayValue = 0;
        disableObj(boss->m0);
        if (countEffectsLeft() == 0) {
            stopScreenWobble();
            return 1;
        }
        return 0;
    }
    if (boss->mFC == 0) {
        boss->m124 = 1;
        if (boss->m164 == 0x168) {
            boss->m128 = 0;
            boss->m125 = 1;
            soundCommand(0xBC1, 0, 1, 0, 0);
            soundCommand(0x3EC, 0, 0, 0, 0);
            soundCommand(0xBB9, 0, 0, 0, 0);
            setObjVec3(spawnEffectOfType(0xC, boss->m0), boss->m28, boss->m2C - 100.0f, boss->m30);
        }
        func_800210E8(boss, 0, 1);
        if (boss->m164 == 0xA0) {
            soundCommand(0xBB9, 0, 0, 0, 0);
        }
        boss->m164--;
        if (boss->m164 == 0) {
            disableObj(boss->m0);
            emptyUpdateHook(boss->m0, 0x808080);
            clearEntryInUse(boss->m0);
            if (twoPlayerMode == 0) {
                addPlayerScore(1, boss->mD8);
            } else {
                addPlayerScore(1, boss->mD8 >> 1);
                addPlayerScore(2, boss->mD8 >> 1);
            }
            boss->m190 = 1;
        }
    } else {
        noopStateHandler(boss->m0, 0, 0xFFFFFF);
        switch (boss->m82) {
        case 0:
            boss->m74 = 0x4000;
            boss->m82 = 2;
            boss->m128 = 4;
            boss->m125 = 1;
            bossMoveTime = 0x12C;
            boss->m168 = 0x12C;
            bossAttackGap = 0x3C;
            boss->m16C = 0x3C;
            boss->m170 = 0x78;
            boss->m40 = 0.0f;
            boss->m72 = 0;
            boss->m174 = 0xF0;
            bossAttackMode = 0;
            boss->m88 = 20.0f;
            boss->m34 = -1000.0f;
            break;
        case 1:
            do { D_800B5A4C = 100.0f; } while (0);
            { f32 x = boss->m28;
            f32 tx = boss->m34;
            if ((x != tx) || (boss->m2C != boss->m40)) {
                stepInvaderGroup(boss);
            } else {
                boss->m82 = 2;
                boss->m34 = -tx;
            } }
            boss->m168--;
            if (boss->m168 < 0) {
                boss->m82 = 3;
            }
            break;
        case 2:
            do { D_800B5A4C = 10.0f; } while (0);
            if (boss->m72 < boss->m74) {
                boss->m72 += 0x38E;
                if (boss->m72 > boss->m74) {
                    boss->m72 = boss->m74;
                    boss->m82 = 1;
                    boss->m74 = -boss->m74;
                }
            } else {
                boss->m72 -= 0x38E;
                if (boss->m72 < boss->m74) {
                    boss->m72 = boss->m74;
                    boss->m82 = 1;
                    boss->m74 = -boss->m74;
                }
            }
            rot[0] = rot[2] = 0.0f;
            rot[1] = (f32)boss->m72;
            setObjRotation(boss->m0, rot);
            boss->m168--;
            if (boss->m168 < 0) {
                boss->m82 = 3;
            }
            break;
        case 3:
            boss->m124 = 1;
            boss->m8C -= 0.075f;
            boss->m72 += 0xAAA;
            boss->m90 -= 0.075f;
            boss->m94 -= 0.075f;
            if (boss->m8C < 0.0f) {
                boss->m8C = 0.0f;
                boss->m90 = 0.0f;
                boss->m94 = 0.0f;
                boss->m82 = 4;
                boss->m28 = ((ObjPos *)boss->m0)->x = (s16)((randomU32() % 2000) - 1000);
            }
            setObjScale(boss->m0, &boss->m8C);
            rot[0] = rot[2] = 0.0f;
            rot[1] = (f32)boss->m72;
            setObjRotation(boss->m0, rot);
            break;
        case 4:
            boss->m8C += 0.075f;
            boss->m72 -= 0xAAA;
            boss->m90 += 0.075f;
            boss->m94 += 0.075f;
            if (boss->m8C > 2.0f) {
                boss->m8C = 2.0f;
                boss->m90 = 2.0f;
                boss->m94 = 2.0f;
                boss->m72 = 0;
                if (boss->mF4 >= 0x1A) {
                    boss->m82 = 5;
                } else if (boss->mF4 >= 0x15) {
                    boss->m82 = 0x34;
                } else if (boss->mF4 >= 0x10) {
                    boss->m82 = 0x35;
                } else {
                    boss->m82 = 0x36;
                }
                boss->m128 = 1;
                soundCommand(0xBC2, 0, 1, 0, 0);
                boss->m125 = 1;
                boss->m124 = 0;
            }
            setObjScale(boss->m0, &boss->m8C);
            rot[0] = rot[2] = 0.0f;
            rot[1] = (f32)boss->m72;
            setObjRotation(boss->m0, rot);
            boss->m168 = bossMoveTime;
            break;
        case 5:
            do { boss->m16C = 0; D_800B5A4C = 400.0f; } while (0);
            { s32 dc = boss->mDC;
            bossAttackMode = 0;
            if (dc == 0) {
                boss->m108 = boss->m28 + 295.0f;
                boss->m10C = boss->m2C - 1260.0f;
                fireAimedBomb(boss);
                boss->m128 = 3;
                boss->m125 = 1;
                boss->m82 = 0x33;
            } }
            break;
        case 0x33:
            do { D_800B5A4C = 400.0f; } while (0);
            if (boss->mDC == 0) {
                boss->m128 = 4;
                boss->m125 = 1;
                if (randomU32() & 1) {
                    boss->m34 = 1000.0f;
                    boss->m74 = -0x4000;
                } else {
                    boss->m34 = -1000.0f;
                    boss->m74 = 0x4000;
                }
                boss->m82 = 0xA;
            }
            break;
        case 0x34:
            boss->m82 = 7;
            boss->m125 = 1;
            boss->m124 = 0;
            bossAttackGap = 0x78;
            boss->m16C = 0x78;
            bossAttackMode = 1;
            boss->m170 = 0x12C;
            bossBurstGap = 0x3C;
            boss->m128 = 0;
            boss->m174 = 0x3C;
            break;
        case 0x35:
            boss->m82 = 8;
            boss->m125 = 1;
            boss->m124 = 0;
            bossAttackGap = 0x78;
            boss->m16C = 0x78;
            bossAttackMode = 1;
            boss->m170 = 0x12C;
            bossBurstGap = 0x14;
            boss->m128 = 0;
            boss->m174 = 0x14;
            break;
        case 0x36:
            boss->m82 = 9;
            boss->m125 = 1;
            boss->m124 = 0;
            bossAttackGap = 0x78;
            boss->m16C = 0x78;
            bossAttackMode = 1;
            boss->m170 = 0x258;
            bossBurstGap = 0x14;
            boss->m128 = 0;
            boss->m174 = 0x14;
            boss->mD4 = 0x4000;
            break;
        case 6:
            bossMoveTime -= 0x14;
            if (bossMoveTime < 2) {
                bossMoveTime = 2;
            }
            boss->m168 = bossMoveTime;
            boss->m128 = 4;
            boss->m125 = 1;
            boss->m82 = 3;
            break;
        case 7:
            boss->m170--;
            if (boss->m170 == -1) {
                boss->m82 = 0xA;
            } else {
                boss->m174--;
                if (boss->m174 == -1) {
                    spawnBombBurst(boss);
                    boss->m174 = bossBurstGap;
                }
            }
            break;
        case 8:
            boss->m170--;
            if (boss->m170 == -1) {
                boss->m82 = 0xA;
            } else {
                boss->m174--;
                if (boss->m174 == -1) {
                    fireBombPair(boss);
                    boss->m174 = bossBurstGap;
                }
            }
            break;
        case 9:
            boss->m170--;
            if (boss->m170 != -1) {
                boss->m174--;
                if (boss->m174 == -1) {
                    if (boss->mD4 > 0x6000) {
                        bossSwayDir = -bossSwayDir;
                    }
                    if (boss->mD4 < 0x2000) {
                        bossSwayDir = -bossSwayDir;
                    }
                    boss->mD4 += bossSwayDir;
                    fireSideBombs(boss);
                    boss->m174 = bossBurstGap;
                }
            } else {
                boss->m82 = 0xA;
            }
            break;
        case 0xA:
            if (boss->m16C == 0) {
                if (randomU32() & 1) {
                    boss->m34 = 1000.0f;
                    boss->m74 = -0x4000;
                } else {
                    boss->m34 = -1000.0f;
                    boss->m74 = 0x4000;
                }
                boss->m128 = 4;
                boss->m125 = 1;
                boss->m124 = 0;
                boss->m82 = 2;
                bossAttackMode = 0;
            }
            break;
        case 0x15:
            do { D_800B5A4C = 10.0f; } while (0);
            if (boss->m72 < 0) {
                boss->m72 += 0x38E;
                if (boss->m72 > 0) {
                    boss->m128 = 4;
                    boss->m125 = 1;
                    boss->m72 = 0;
                    boss->m124 = 0;
                    boss->m82 = 3;
                }
            } else {
                boss->m72 -= 0x38E;
                if (boss->m72 < 0) {
                    boss->m128 = 4;
                    boss->m125 = 1;
                    boss->m72 = 0;
                    boss->m124 = 0;
                    boss->m82 = 3;
                }
            }
            rot[0] = rot[2] = 0.0f;
            rot[1] = (f32)boss->m72;
            setObjRotation(boss->m0, rot);
            break;
        }
        switch (bossAttackMode) {
        case 0:
            break;
        case 1:
            do { D_800B5A4C = 400.0f; } while (0);
            boss->m16C--;
            if (boss->m16C == -1) {
                soundCommand(0xBC2, 0, 1, 0, 0);
                boss->m125 = 1;
                boss->m128 = 1;
                bossAttackMode = 2;
                boss->m16C = bossAttackGap;
            }
            if (boss->mDC == 0) {
                boss->m128 = 0;
                boss->m125 = 1;
            }
            break;
        case 2:
        default:
            do { D_800B5A4C = 400.0f; } while (0);
            if (boss->mDC == 0) {
                boss->m108 = boss->m28 + 295.0f;
                boss->m10C = boss->m2C - 1260.0f;
                fireAimedBomb(boss);
                boss->m128 = 3;
                boss->m125 = 1;
                bossAttackMode = 1;
            }
            break;
        }
    }
    return 0;
}

