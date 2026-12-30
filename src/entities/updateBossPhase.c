#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
void spawnBombExplosion(void *);
void spawnStageHitEffect(void *);
void launchBossBomb(s32);
void releaseEffect(void *);
s32 setObjMirroredAngle(void *, s16);
s32 updateBossSequence(void *);
s32 soundCommand(s32, void *, s32, s32, s32);

extern s32 D_8006E5A8;
extern s32 D_800B034C;
extern u8 bonusSlots;
extern u8 D_800B5A84;
extern u8 D_800B5AAC;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Advances the boss through its phase state machine (state byte at +0x82): wind-up, rise, attack timers, then drop and reset; also swings the four limb objects around the boss by its angle at +0x76. */ void updateBossPhase(void *boss) {
    void *temp_s0;
    void *temp_v0;

    if ((u32)(M2C_FIELD(boss, u8 *, 0x82) - 6) >= 2U) {
        D_800B034C--;
        if (D_800B034C == -1) {
            if (bonusSlots != 0) {
                if (M2C_FIELD(boss, s32 *, 0xFC) == 1) {
                    spawnBombExplosion(boss);
                }
            }
            D_800B034C = 0x5A;
        }
    }

    switch (M2C_FIELD(boss, u8 *, 0x82)) {
    case 0:
        M2C_FIELD(boss, u8 *, 0x82) = 6;
        D_800B034C = 0x5A;
        D_8006E5A8 = 0x28;
        break;
    case 6:
        if (updateBossSequence(boss) != 0) {
            M2C_FIELD(boss, u8 *, 0x82) = 0x63;
            soundCommand(0xBC2, NULL, 2, 0, 0);
        }
        break;
    case 0x63:
        M2C_FIELD(boss, s16 *, 0x76) += 0x5B;
        if (M2C_FIELD(boss, s16 *, 0x76) >= -0x1B70) {
            M2C_FIELD(boss, u8 *, 0x82) = 8;
            D_8006E5A8 = 0xB4;
            if (D_800B5A84 != 0) {
                spawnStageHitEffect(boss);
            }
        }
        break;
    case 8:
        if (D_8006E5A8 > 0) {
            if (M2C_FIELD(boss, void **, 0x194) != NULL) {
                if (M2C_FIELD(M2C_FIELD(boss, void **, 0x194), f32 *, 0x3C) < 1300.0f) {
                    M2C_FIELD(M2C_FIELD(boss, void **, 0x194), f32 *, 0x3C) += 47.5f;
                }
            }
            if (D_8006E5A8 == 0xA) {
                temp_v0 = M2C_FIELD(boss, void **, 0x194);
                if (temp_v0 != NULL) {
                    releaseEffect(temp_v0);
                    M2C_FIELD(boss, void **, 0x194) = NULL;
                }
                soundCommand(0xBC2, NULL, 2, 0, 0);
            }
            D_8006E5A8--;
        } else {
            M2C_FIELD(boss, s16 *, 0x76) -= 0x5B;
            if (M2C_FIELD(boss, s16 *, 0x76) < -0x3FFF) {
                M2C_FIELD(boss, u8 *, 0x82) = 7;
            }
        }
        break;
    case 7:
        if (updateBossSequence(boss) != 0) {
            M2C_FIELD(boss, u8 *, 0x82) = 0xC7;
            soundCommand(0xBC2, NULL, 2, 0, 0);
        }
        break;
    case 0xC7:
        M2C_FIELD(boss, s16 *, 0x76) -= 0x5B;
        if (M2C_FIELD(boss, s16 *, 0x76) < -0x63DB) {
            D_8006E5A8 = 0xB4;
            M2C_FIELD(boss, u8 *, 0x82) = 0xC8;
        }
        break;
    case 0xC8:
        D_8006E5A8--;
        if (((D_8006E5A8 == 2) || (D_8006E5A8 == 0x3C) || (D_8006E5A8 == 0x78)) && (D_800B5AAC != 0)) {
            launchBossBomb((s32)boss);
        }
        if (D_8006E5A8 == 0) {
            M2C_FIELD(boss, u8 *, 0x82) = 9;
            D_8006E5A8 = 0xB4;
        }
        break;
    case 9:
        if (D_8006E5A8 > 0) {
            if (D_8006E5A8 == 0xA) {
                temp_v0 = M2C_FIELD(boss, void **, 0x194);
                if (temp_v0 != NULL) {
                    releaseEffect(temp_v0);
                    M2C_FIELD(boss, void **, 0x194) = NULL;
                }
                soundCommand(0xBC2, NULL, 2, 0, 0);
            }
            D_8006E5A8--;
        } else if (D_8006E5A8 == 0) {
            M2C_FIELD(boss, s16 *, 0x76) += 0x5B;
            if (M2C_FIELD(boss, s16 *, 0x76) >= -0x4000) {
                M2C_FIELD(boss, u8 *, 0x82) = 6;
                D_8006E5A8 = 0xB4;
            }
        }
        break;
    }

    temp_s0 = (s8 *)boss + 0x28;
    setObjMirroredAngle(M2C_FIELD(boss, void **, 0), M2C_FIELD(boss, s16 *, 0x76));
    setObjPosition(M2C_FIELD(boss, void **, 4), temp_s0);
    setObjMirroredAngle(M2C_FIELD(boss, void **, 4), M2C_FIELD(boss, s16 *, 0x76));
    setObjPosition(M2C_FIELD(boss, void **, 8), temp_s0);
    setObjMirroredAngle(M2C_FIELD(boss, void **, 8), M2C_FIELD(boss, s16 *, 0x76));
    setObjPosition(M2C_FIELD(boss, void **, 0xC), temp_s0);
    setObjMirroredAngle(M2C_FIELD(boss, void **, 0xC), M2C_FIELD(boss, s16 *, 0x76));
    setObjPosition(M2C_FIELD(boss, void **, 0), temp_s0);
    soundCommand(0xFA1, temp_s0, 0, 0, 0);
}

