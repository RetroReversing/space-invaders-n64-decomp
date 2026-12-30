#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void disableObj(void *); /* matched callee */
s32 countEffectsLeft(void); /* matched callee */
void spawnBombHitEffect(void *); /* matched callee */
void setObjVec3(void *, f32, f32, f32); /* matched callee */
u32 randomU32(void);                            /* extern */
void setObjMirroredAngle(void *, s16);                    /* extern */
void clearEntryInUse(void *);                         /* extern */
void emptyUpdateHook(void *, s32);                    /* extern */
void stepInvaderGroup(void *);                         /* extern */
void dropBombSpread(void *);                         /* extern */
void *spawnEffectOfType(s32, void *);                   /* extern */
void soundCommand(s32, s32, s32, s32, s32);        /* extern */
u8 pickLiveBombTarget(void **);                          /* extern */
void addPlayerScore(s32, u32);                       /* extern */

extern s32 meterDisplayValue;
extern f32 D_8006E574;
extern f32 D_8006E578;
extern u8 twoPlayerMode;

#define FIELD(expr, type, off) (*(type *)((s8 *)(expr) + (off)))

/* Per-frame update for one invader group: a countdown intro while unkFC is 0, otherwise side-to-side motion with an edge drop, a random fire timer, and the matching shot logic. */
s32 updateInvaderGroup(void *group) {
    void *target;
    s16 turnRate;
    s16 angle;
    s32 speedInt;
    s32 reload;
    f32 reach;
    f32 dx;

    if (FIELD(group, u8, 0x190) == 1) {
        { void *tmp = FIELD(group, void *, 0); meterDisplayValue = 0; disableObj(tmp); }
        return countEffectsLeft() == 0;
    }
    if (FIELD(group, s32, 0xFC) == 0) {
        FIELD(group, s8, 0x124) = 1;
        if (FIELD(group, s32, 0x164) == 0x168) {
            soundCommand(0xBC1, 0, 1, 0, 0);
            soundCommand(0x3EC, 0, 0, 0, 0);
            setObjVec3(spawnEffectOfType(0xC, FIELD(group, void *, 0)), FIELD(group, f32, 0x28), FIELD(group, f32, 0x2C) - 100.0f, FIELD(group, f32, 0x30));
            soundCommand(0xBB9, 0, 0, 0, 0);
        }
        if (FIELD(group, s32, 0x164) == 0xA0) {
            soundCommand(0xBB9, 0, 0, 0, 0);
        }
        FIELD(group, s32, 0x164)--;
        if (FIELD(group, s32, 0x164) == 0) {
            disableObj(FIELD(group, void *, 0));
            emptyUpdateHook(FIELD(group, void *, 0), 0x808080);
            clearEntryInUse(FIELD(group, void *, 0));
            if (twoPlayerMode == 0) {
                addPlayerScore(1, FIELD(group, u32, 0xD8));
            } else {
                addPlayerScore(1, FIELD(group, u32, 0xD8) >> 1);
                addPlayerScore(2, FIELD(group, u32, 0xD8) >> 1);
            }
            FIELD(group, u8, 0x190) = 1;
        }
    } else {
        switch (FIELD(group, u8, 0x82)) {
        case 0:
            if (FIELD(group, f32, 0x28) != FIELD(group, f32, 0x34) || FIELD(group, f32, 0x2C) != FIELD(group, f32, 0x40)) {
                goto move_enemy;
            }
            { f32 *p = &D_8006E578; *p += 100.0f; FIELD(group, f32, 0x40) = *p; }
            FIELD(group, u8, 0x82) = 1;
            goto check_800;
        case 1:
            if (FIELD(group, f32, 0x28) != FIELD(group, f32, 0x34) || FIELD(group, f32, 0x2C) != FIELD(group, f32, 0x40)) {
move_enemy:
                stepInvaderGroup(group);
                FIELD(group, f32, 0x34) = D_8006E574;
                FIELD(group, f32, 0x40) = D_8006E578;
            } else {
                { f32 *p = &D_8006E574; *p = -*p; FIELD(group, f32, 0x34) = *p; }
                FIELD(group, u8, 0x82) = 0;
            }
check_800:
            if (FIELD(group, f32, 0x2C) > 800.0f) {
                FIELD(group, f32, 0x34) = FIELD(group, f32, 0x28);
                D_8006E578 = -700.0f;
                FIELD(group, f32, 0x40) = -700.0f;
                FIELD(group, u8, 0x82) = 2;
            }
            break;
        case 2:
            if (FIELD(group, f32, 0x28) != FIELD(group, f32, 0x34) || FIELD(group, f32, 0x2C) != FIELD(group, f32, 0x40)) {
                speedInt = (s32)FIELD(group, f32, 0x88);
                turnRate = speedInt * 0x2D8;
                stepInvaderGroup(group);
                if (turnRate > 0x1000) {
                    turnRate = 0x1000;
                }
                if (turnRate < -0x1000) {
                    turnRate = -0x1000;
                }
                angle = FIELD(group, s16, 0x76) - turnRate;
                FIELD(group, s16, 0x76) = angle;
                setObjMirroredAngle(FIELD(group, void *, 0), angle);
            } else {
                { f32 *p = &D_8006E574; *p = -*p; FIELD(group, f32, 0x34) = *p; }
                FIELD(group, u8, 0x82) = 0;
                FIELD(group, s16, 0x76) = -0x4000;
                setObjMirroredAngle(FIELD(group, void *, 0), -0x4000);
            }
            break;
        case 3:
            FIELD(group, f32, 0x34) = FIELD(group, f32, 0x28);
            D_8006E578 = -700.0f;
            FIELD(group, f32, 0x40) = -700.0f;
            FIELD(group, u8, 0x82) = 2;
            stepInvaderGroup(group);
            dropBombSpread(group);
            break;
        }
        FIELD(group, s32, 0x168) -= 1;
        if (pickLiveBombTarget(&target) && (randomU32() % 100) < 30) {
            dx = FIELD(group, f32, 0x28) - FIELD(target, f32, 8);
            reach = FIELD(group, f32, 0x88) / 2.0f;
            if (((dx < 0.0f) ? -dx : dx) < reach) {
                spawnBombHitEffect(group);
            }
        }
        if (FIELD(group, s32, 0x168) < 0) {
            spawnBombHitEffect(group);
            reload = (s32)(35.0f - FIELD(group, f32, 0x88));
            FIELD(group, s32, 0x168) = reload;
            if (reload < 20) {
                FIELD(group, s32, 0x168) = 20;
            }
        }
    }
    return 0;
}

