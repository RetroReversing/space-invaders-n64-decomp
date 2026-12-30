#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0xC];
    Vec3f pos;
} Obj;

typedef struct {
    Obj *objs[5];       /* 0x00 */
    u8 pad14[0x14];     /* 0x14 */
    Vec3f sfxPos;       /* 0x28 */
    f32 targetX[3];     /* 0x34 */
    f32 targetY[3];     /* 0x40 */
    f32 targetZ[3];     /* 0x4C */
    u8 pad58[0x18];     /* 0x58 */
    s16 phase;          /* 0x70 */
    u8 pad72[0x6];      /* 0x72 */
    s16 angles[3];      /* 0x78 */
    u8 pad7E[0x4];      /* 0x7E */
    u8 state;           /* 0x82 */
    u8 pad83[0x5];      /* 0x83 */
    f32 step;           /* 0x88 */
    u8 pad8C[0x4C];     /* 0x8C */
    u32 bonusScore;     /* 0xD8 */
    u8 padDC[0x14];     /* 0xDC */
    s32 timer;          /* 0xF0 */
    s32 activeCount;    /* 0xF4 */
    u8 padF8[0x4];      /* 0xF8 */
    s32 mode;           /* 0xFC */
    u8 pad100[0x24];    /* 0x100 */
    s8 finished;        /* 0x124 */
    u8 pad125[0x43];    /* 0x125 */
    s32 fireTimer;      /* 0x168 */
    u8 pad16C[0x10];    /* 0x16C */
    s32 dyingTimers[5]; /* 0x17C */
    u8 forceFinish;     /* 0x190 */
} BossGroup;

typedef struct {
    s32 countdown;
    u8 pad4[0x24];
} SlotCountdown;

void addPlayerScore(s32, s32);
void disableObj(Obj *);
void fireSlotBombs(BossGroup *);
void clearEntryInUse(Obj *);
s32 emptyUpdateHook(Obj *, s32);
s32 sumSlotCountdowns(void);
s32 countEffectsLeft(void);
s16 degreesToAngle(s32);
void setObjMirroredAngle(Obj *, s16);
f32 sinAngle(s16);
void stepInvaderGroup(BossGroup *);
s32 tickDyingSlot(BossGroup *, Obj *, s32 *, Vec3f *);

extern s16 formationAngle;
typedef struct {
    f32 unk0;
    u8 pad4[0x20];
    f32 unk24;
    f32 unk28;
    u8 pad2C[0x20];
    f32 unk4C;
    f32 unk50;
} UnkB5A48;
extern UnkB5A48 D_800B5A48;
extern s32 meterDisplayValue;
extern s32 slotCountdownCount;
extern SlotCountdown slotCountdowns[];
extern u8 twoPlayerMode;

/* Advances the boss formation state machine for one frame: moves the three slot objects, fires bombs, and when all slots are gone awards the bonus score. */ s32 updateBossFormation(BossGroup *boss) {
    Obj *objs[3];
    s32 i;
    s32 activeSlots;
    s16 angle;
    Obj *slotObj;

    boss->activeCount = sumSlotCountdowns();
    objs[0] = boss->objs[0];
    objs[1] = boss->objs[1];
    objs[2] = boss->objs[2];
    boss->step = 7.5f;

    if (boss->forceFinish != 0) {
        boss->state = 0xA;
        boss->mode = 0;
        meterDisplayValue = 0;
        disableObj(boss->objs[0]);
        disableObj(boss->objs[1]);
        disableObj(boss->objs[2]);
    }

    boss->fireTimer--;
    if (boss->fireTimer < 0x3C && boss->mode != 1 && boss->forceFinish != 1) {
        fireSlotBombs(boss);
        if (boss->fireTimer < 0) {
            boss->fireTimer = 0x78;
        }
    } else {
        if (boss->mode < 3) {
            activeSlots = 0;
            if (boss->mode == 1) {
                fireSlotBombs(boss);
            }
            for (i = 0; i < slotCountdownCount; i++) {
                if (slotCountdowns[i].countdown > 0) {
                    activeSlots++;
                    if (activeSlots & 1) {
                        boss->angles[i] = sinAngle(boss->phase) * 5461.0f;
                    } else {
                        boss->angles[i] = sinAngle(-boss->phase) * 5461.0f;
                    }
                }
            }
            boss->phase += 0x666;
        }

        switch (boss->state) {
        case 0x63:
            formationAngle = 0;
            boss->angles[0] = 0;
            boss->angles[1] = 0;
            boss->angles[2] = 0;
            boss->state = 0;
            break;

        case 0xA:
            boss->activeCount = 0;
            boss->finished = 1;
            if (countEffectsLeft() == 0) {
                disableObj(boss->objs[0]);
                emptyUpdateHook(boss->objs[0], 0x808080);
                clearEntryInUse(boss->objs[0]);
                disableObj(boss->objs[1]);
                emptyUpdateHook(boss->objs[1], 0x808080);
                clearEntryInUse(boss->objs[1]);
                disableObj(boss->objs[2]);
                emptyUpdateHook(boss->objs[2], 0x808080);
                clearEntryInUse(boss->objs[2]);
                if (twoPlayerMode == 0) {
                    addPlayerScore(1, boss->bonusScore);
                } else {
                    addPlayerScore(1, boss->bonusScore >> 1);
                    addPlayerScore(2, boss->bonusScore >> 1);
                }
                return 1;
            }
            return 0;

        case 0:
            boss->state = 3;
            boss->targetX[0] = 0.0f;
            boss->timer = 0x12C;
            boss->targetY[0] = -700.0f;
            boss->targetX[1] = -900.0f;
            boss->targetY[1] = 150.0f;
            boss->targetX[2] = 900.0f;
            boss->targetY[2] = 150.0f;
            break;

        case 3:
            if (--boss->timer > 0) {
                if (boss->sfxPos.y == -700.0f) {
                    boss->targetY[0] = 150.0f;
                }
                if (boss->sfxPos.y == 150.0f) {
                    boss->targetY[0] = -700.0f;
                }
                if (boss->objs[1]->pos.y == -700.0f) {
                    boss->targetY[1] = 150.0f;
                }
                if (boss->objs[1]->pos.y == 150.0f) {
                    boss->targetY[1] = -700.0f;
                }
                if (boss->objs[2]->pos.y == -700.0f) {
                    boss->targetY[2] = 150.0f;
                }
                if (boss->objs[2]->pos.y == 150.0f) {
                    boss->targetY[2] = -700.0f;
                }
            } else {
                boss->state = 1;
                boss->targetX[0] = 0.0f;
                boss->timer = 0x3C;
                boss->targetY[0] = -425.0f;
                boss->targetX[1] = -900.0f;
                boss->targetY[1] = -425.0f;
                boss->targetX[2] = 900.0f;
                boss->targetY[2] = -425.0f;
            }
            break;

        case 1:
            if (--boss->timer <= 0) {
                boss->targetX[0] = 0.0f;
                boss->targetY[0] = -425.0f;
                boss->targetX[1] = -900.0f;
                boss->targetY[1] = 150.0f;
                boss->targetX[2] = 900.0f;
                boss->targetY[2] = -700.0f;
                if (boss->mode == 3) {
                    boss->state = 5;
                } else {
                    boss->state = 6;
                }
                boss->timer = 0x12C;
            }
            break;

        case 5:
            if (--boss->timer > 0) {
                if (boss->objs[1]->pos.y == -700.0f) {
                    boss->targetY[1] = 150.0f;
                }
                if (boss->objs[1]->pos.y == 150.0f) {
                    boss->targetY[1] = -700.0f;
                }
                if (boss->objs[2]->pos.y == -700.0f) {
                    boss->targetY[2] = 150.0f;
                }
                if (boss->objs[2]->pos.y == 150.0f) {
                    boss->targetY[2] = -700.0f;
                }
            } else {
                boss->state = 6;
                boss->targetX[0] = 0.0f;
                boss->timer = 0x3C;
                boss->targetY[0] = -425.0f;
                boss->targetX[1] = -900.0f;
                boss->targetY[1] = -425.0f;
                boss->targetX[2] = 900.0f;
                boss->targetY[2] = -425.0f;
            }
            break;

        case 6:
            if (--boss->timer <= 0) {
                angle = degreesToAngle(formationAngle);
                boss->targetX[0] = sinAngle(angle + 0x4000) * 350.0f;
                boss->targetY[0] = sinAngle(angle) * 350.0f + -425.0f;
                angle = degreesToAngle(formationAngle + 0x78);
                boss->targetX[1] = sinAngle(angle + 0x4000) * 350.0f;
                boss->targetY[1] = sinAngle(angle) * 350.0f + -425.0f;
                angle = degreesToAngle(formationAngle - 0x78);
                boss->targetX[2] = sinAngle(angle + 0x4000) * 350.0f;
                boss->targetY[2] = sinAngle(angle) * 350.0f + -425.0f;
                boss->state = 7;
                boss->timer = 0x4B0;
            }
            break;

        case 7:
            if (--boss->timer > 0) {
                angle = degreesToAngle(formationAngle);
                formationAngle++;
                boss->targetX[0] = sinAngle(angle + 0x4000) * 350.0f;
                boss->targetY[0] = sinAngle(angle) * 350.0f + -425.0f;
                angle = degreesToAngle(formationAngle + 0x78);
                boss->targetX[1] = sinAngle(angle + 0x4000) * 350.0f;
                boss->targetY[1] = sinAngle(angle) * 350.0f + -425.0f;
                angle = degreesToAngle(formationAngle - 0x78);
                boss->targetX[2] = sinAngle(angle + 0x4000) * 350.0f;
                boss->targetY[2] = sinAngle(angle) * 350.0f + -425.0f;
            } else {
                boss->targetX[0] = 0.0f;
                boss->targetY[0] = -425.0f;
                boss->targetX[1] = -900.0f;
                boss->targetY[1] = -700.0f;
                boss->targetX[2] = 900.0f;
                boss->targetY[2] = -700.0f;
                if (boss->mode == 3) {
                    boss->state = 8;
                } else {
                    boss->state = 6;
                }
                boss->timer = 0x3C;
            }
            break;

        case 8:
            if (--boss->timer <= 0) {
                boss->state = 0;
                boss->timer = 0x12C;
            }
            break;
        }

        stepInvaderGroup(boss);
    }

    D_800B5A48.unk0 = 100.0f;
    D_800B5A48.unk24 = boss->objs[1]->pos.x - boss->objs[0]->pos.x;
    D_800B5A48.unk28 = (boss->objs[1]->pos.y - boss->objs[0]->pos.y) + 100.0f;
    D_800B5A48.unk4C = boss->objs[2]->pos.x - boss->objs[0]->pos.x;
    D_800B5A48.unk50 = (boss->objs[2]->pos.y - boss->objs[0]->pos.y) + 100.0f;

    for (i = 0; i < slotCountdownCount; i++) {
        slotObj = NULL;
        switch (i) {
        case 0:
            slotObj = boss->objs[0];
            break;
        case 1:
            slotObj = boss->objs[1];
            break;
        case 2:
            slotObj = boss->objs[2];
            break;
        case 3:
            slotObj = boss->objs[3];
            break;
        case 4:
            slotObj = boss->objs[4];
            break;
        }
        if (slotCountdowns[i].countdown == 0 && boss->dyingTimers[i] >= 0) {
            tickDyingSlot(boss, slotObj, &boss->dyingTimers[i], &slotObj->pos);
        }
    }

    setObjMirroredAngle(boss->objs[0], boss->angles[0] - 0x4000);
    setObjMirroredAngle(boss->objs[1], boss->angles[1] - 0x4000);
    setObjMirroredAngle(boss->objs[2], boss->angles[2] - 0x4000);
    return 0;
}

