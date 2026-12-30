#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct EventData {
    u32 mask;       /* 0x00 */
    void *alien;    /* 0x04 */
    u32 unk08;      /* 0x08 */
    void *ufo;      /* 0x0C */
    void *boss;     /* 0x10 */
    void *other;    /* 0x14 */
    u32 unk18;      /* 0x18 */
    void *bunker;   /* 0x1C */
} EventData;

typedef struct EffectObj {
    u8 active;      /* 0x00 */
    u8 type;        /* 0x01 */
    u8 pad02[2];
    f32 x;          /* 0x04 */
    f32 y;          /* 0x08 */
    f32 z;          /* 0x0C */
    u8 pad10[0x84];
    s32 unk94;      /* 0x94 */
    u8 pad98[8];
    void *target;   /* 0xA0 */
} EffectObj;

typedef struct AlienObj {
    u8 active;      /* 0x00 */
    u8 pad01[3];
    s32 id;         /* 0x04 */
    f32 x;          /* 0x08 */
    f32 y;          /* 0x0C */
    f32 z;          /* 0x10 */
    u8 kind;        /* 0x14 */
    u8 subkind;     /* 0x15 */
    u8 pad16[0x12];
    s32 unk28;      /* 0x28 */
    u8 unk2C;       /* 0x2C */
    u8 pad2D[0x3B];
    s32 unk68;      /* 0x68 */
    u8 pad6C[4];
    s32 unk70;      /* 0x70 */
    u8 pad74[0x2C];
    s32 score;      /* 0xA0 */
} AlienObj;

typedef struct BossObj {
    s32 id;         /* 0x00 */
    u8 pad04[0x24];
    f32 x;          /* 0x28 */
    f32 y;          /* 0x2C */
    f32 z;          /* 0x30 */
} BossObj;

typedef struct CountdownSlot {
    u8 pad00[4];
    f32 x;          /* 0x04 */
    f32 y;          /* 0x08 */
    u8 pad0C[0x11];
    u8 active;      /* 0x1D */
    u8 pad1E[0x0A];
} CountdownSlot;

typedef struct PlayerObj {
    u8 pad00[0x28];
    s32 playerIdx;  /* 0x28 */
    u8 pad2C[0x20];
    EffectObj *shot;/* 0x4C */
    u8 pad50[4];
    s32 shotCount;  /* 0x54 */
    u8 pad58[0x2D];
    u8 unk85;       /* 0x85 */
    u8 unk86;       /* 0x86 */
    u8 unk87;       /* 0x87 */
    u32 score;      /* 0x88 */
} PlayerObj;

void addPlayerScore(s32, s32);
void attachBombPointEffect(void *);
void detachEffectFromOwner(void *);
void drawScoreDigits(u32);
void explodeAlien(void *);
void clearEntryInUse(void *);
void initBunkerDeath(void *);
void runObjCallback(void *);
s32 getBonusEffectIndex(s32);
void releaseEffectRef(void *);
void updateShrinkingObj(void *);
void setObjVec3(void *, f32, f32, f32);
void drawPlayer2ScoreDigits(u32);
void markHudSlotDirty(s32, s32, s32);
void setEffectField40(void *, s8);
void setEffectTimer(void *, s32);
void spawnObjTextBox(void *);
void func_800413F0(s32, s8);
void deactivateUfo(void *);
void advanceUfoCycle(void);
s32 isObjSlotIdActive(s32);
void *spawnEffectOfType();
void releaseEntryInUse(s32);
void handleObjEvent(void *arg0, void *arg1, u32 arg2, void **arg3);
void soundCommand(s32, s32, s32, s32, s32);
s32 randomU32(void);
void releaseEffect(void *);
void setEffectAccel(void *, f32, f32, f32);
void setEffectHandler(void *, void (*)(void *, void *, u32, void **), void *, void *);
void setEffectPosition(void *, f32, f32, f32);
void setEffectVelocity(void *, f32, f32, f32);
void *spawnEffect(s32);
void stepObjPhase(void *, s32);
void tickDyingEffect(void *, s32);
void updateHudSlot(s32, s32, s32, s32 *);

extern u8 ufoCycleIndex;
extern s32 playerFireCooldown;
extern s32 D_8006FEA8;
extern s32 D_8006FEAC;
extern s32 D_8006FEB0;
extern s32 D_8006FEB4;
extern s32 D_8006FEB8;
extern s32 D_8006FEBC;
extern s32 D_8006FEC0;
extern s32 D_8006FED0[];
extern u8 D_80070421;
extern u8 ufoCycleTable[];
extern s32 D_800BFF74;
extern s32 D_800C0230;
extern s32 D_800D8FC8;
extern s32 D_800DA308;
extern s32 D_800E62A4[];
extern CountdownSlot countdownSlots[];
extern s32 slotCountdownCount;
extern u8 soundsDisabled;

/* Event callback for a player shot: spawns the hit effects for the target (alien, boss, UFO, bunker, or effect) and awards score or releases the shot. */ void handleShotHit(EventData *event_in, PlayerObj *player_in, u32 kind, EffectObj **effectPtr) {
    EffectObj **shotSlot;
    EffectObj *effect;
    AlienObj *alien;
    BossObj *boss;
    AlienObj *ufo;
    CountdownSlot *slot;
    f32 screenPos[2];
    Vec3 bossPos;
    Vec3 unusedPos;
    f32 speed;
    f32 x;
    f32 limit;
    s32 i;
    s32 bonus;
    s32 jitterX;
    s32 jitterY;
    u8 idx;
    s32 phaseTag;
    u8 otype;
    u8 t;

    EventData *event;
    PlayerObj *player;
    player = player_in;
    event = event_in;
    slot = NULL;
    unusedPos.x = 0.0f;
    unusedPos.y = 0.0f;
    unusedPos.z = 5000.0f;

    switch (kind) {
    case 0x0:
    case 0x2F:
    case 0x34:
    case 0x35:
    case 0x37:
    case 0x38:
    case 0x3D:
    case 0x3E:
    case 0x3F:
    case 0x41:
    case 0x42:
        shotSlot = effectPtr;
        break;
    default:
        shotSlot = &player->shot;
        break;
    }

    switch (event->mask) {
    case 0x800:
        (&slotCountdownCount)[player->playerIdx]++;
        boss = event->boss;
        {
            s32 j;
            for (j = 0; j < slotCountdownCount; j++) {
                if (countdownSlots[j].active != 0) {
                    slot = &countdownSlots[j];
                    break;
                }
            }
        }
        do {
        if (slot != NULL) {
            bossPos.x = boss->x + slot->x;
            bossPos.y = boss->y + slot->y;
        } else {
            bossPos.x = boss->x;
            bossPos.y = boss->y;
        }
        bossPos.z = boss->z;
        } while (0);
        switch (kind) {
        case 0x0:
        case 0x3F:
            setObjVec3(spawnEffectOfType(0, boss->id, slot), (*shotSlot)->x, (*shotSlot)->y, (*shotSlot)->z);
            releaseEffect(*shotSlot);
            if (kind != 0x3F) {
                if (player->shotCount != 0) {
                    player->shotCount--;
                }
            }
            break;
        case 0x41:
        case 0x42:
            setObjVec3(spawnEffectOfType(0, boss->id, slot), bossPos.x, bossPos.y, bossPos.z);
            releaseEffect(*shotSlot);
            break;
        case 0x2D:
        case 0x2E:
        case 0x2F:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x3A:
        case 0x3B:
        case 0x3C:
        case 0x3D:
        case 0x3E:
            setObjVec3(spawnEffectOfType(5, 0, slot), bossPos.x, bossPos.y, bossPos.z);
            break;
        case 0x30:
            setObjVec3(spawnEffectOfType(0, 0, slot), bossPos.x, bossPos.y, bossPos.z);
            for (i = 0; i < 8; i++) {
                effect = spawnEffect(0x31);
                setEffectPosition(effect, bossPos.x, bossPos.y, bossPos.z);
                setEffectAccel(effect, 0.0f, 0.0f, 0.0f);
                setEffectHandler(effect, handleShotHit, player, (void *)0x31);
                setEffectField40(effect, 1);
                setEffectTimer(effect, 0xA);
                speed = (f32)D_800D8FC8 / 2.0f;
                switch (i) {
                case 0:
                    setEffectVelocity(effect, -speed, -speed, 0.0f);
                    break;
                case 1:
                    setEffectVelocity(effect, 0.0f, -speed, 0.0f);
                    break;
                case 2:
                    setEffectVelocity(effect, speed, -speed, 0.0f);
                    break;
                case 3:
                    setEffectVelocity(effect, -speed, 0.0f, 0.0f);
                    break;
                case 4:
                    setEffectVelocity(effect, speed, 0.0f, 0.0f);
                    break;
                case 5:
                    setEffectVelocity(effect, -speed, speed, 0.0f);
                    break;
                case 6:
                    setEffectVelocity(effect, 0.0f, speed, 0.0f);
                    break;
                case 7:
                    setEffectVelocity(effect, speed, speed, 0.0f);
                    break;
                }
            }
            releaseEffect(*shotSlot);
            *shotSlot = NULL;
            break;
        case 0x31:
            setObjVec3(spawnEffectOfType(0, 0, slot), bossPos.x, bossPos.y, bossPos.z);
            break;
        }
        runObjCallback(boss);
        break;
    case 0x1:
    case 0x2:
        alien = event->alien;
        if ((alien->active != 0) &&
            ((alien->kind != 0x12) || (!(alien->z < -400.0f) && !(alien->z > 1200.0f))) &&
            ((alien->subkind != 9) || (alien->unk70 != 1))) {
            (&slotCountdownCount)[player->playerIdx]++;
            D_800E62A4[player->playerIdx]++;
            if (alien->subkind == 0xB) {
                switch (kind) {
                case 0x2D:
                case 0x2E:
                case 0x2F:
                case 0x32:
                case 0x33:
                case 0x34:
                case 0x35:
                case 0x3A:
                    alien->unk68 = 0;
                    break;
                }
            }
            explodeAlien(alien);
            switch (kind) {
            case 0x0:
            case 0x3F:
                setObjVec3(spawnEffectOfType(0, alien->id), alien->x, alien->y, alien->z);
                releaseEffect(*shotSlot);
                if (kind != 0x3F) {
                    if (player->shotCount != 0) {
                        player->shotCount--;
                    }
                }
                if (soundsDisabled != 0) {
                    playerFireCooldown = 0xA;
                }
                break;
            case 0x41:
            case 0x42:
                setObjVec3(spawnEffectOfType(0, alien->id), alien->x, alien->y, alien->z);
                releaseEffect(*shotSlot);
                break;
            case 0x38:
                if (alien == (*shotSlot)->target) {
                    setObjVec3(spawnEffectOfType(0, alien->id), alien->x, alien->y, alien->z);
                    releaseEffect(*shotSlot);
                }
                break;
            case 0x32:
                if (alien->kind != 0x13) {
                    setObjVec3(spawnEffectOfType(5, 0), alien->x, alien->y, alien->z);
                } else {
                    setObjVec3(spawnEffectOfType(5, alien->id), alien->x, alien->y, alien->z);
                }
                releaseEffect(*shotSlot);
                *shotSlot = NULL;
                effect = spawnEffect(0x34);
                setEffectPosition(effect, alien->x, alien->y, alien->z);
                setEffectAccel(effect, 0.0f, 0.0f, 0.0f);
                setEffectHandler(effect, handleShotHit, player, (void *)0x34);
                setEffectVelocity(effect, (f32)-D_800D8FC8, 0.0f, 0.0f);
                break;
            case 0x33:
                if (alien->kind != 0x13) {
                    setObjVec3(spawnEffectOfType(5, 0), alien->x, alien->y, alien->z);
                } else {
                    setObjVec3(spawnEffectOfType(5, alien->id), alien->x, alien->y, alien->z);
                }
                releaseEffect(*shotSlot);
                *shotSlot = NULL;
                effect = spawnEffect(0x35);
                setEffectPosition(effect, alien->x, alien->y, alien->z);
                setEffectAccel(effect, 0.0f, 0.0f, 0.0f);
                setEffectHandler(effect, handleShotHit, player, (void *)0x35);
                setEffectVelocity(effect, (f32)D_800D8FC8, 0.0f, 0.0f);
                break;
            case 0x34:
            case 0x35:
                if (alien->kind != 0x13) {
                    setObjVec3(spawnEffectOfType(5, 0), alien->x, alien->y, alien->z);
                } else {
                    setObjVec3(spawnEffectOfType(5, alien->id), alien->x, alien->y, alien->z);
                }
                break;
            case 0x36:
                if (alien->kind != 0x13) {
                    setObjVec3(spawnEffectOfType(5, 0), alien->x, alien->y, alien->z);
                } else {
                    setObjVec3(spawnEffectOfType(5, alien->id), alien->x, alien->y, alien->z);
                }
                releaseEffect(*shotSlot);
                *shotSlot = NULL;
                effect = spawnEffect(0x37);
                setEffectPosition(effect, alien->x, alien->y, alien->z);
                setEffectHandler(effect, handleShotHit, player, (void *)0x37);
                setEffectAccel(effect, 0.0f, 0.0f, 0.0f);
                setEffectVelocity(effect, (f32)((f64)(u32)(randomU32() & 3) * 1.5 + (-2.5)), -2.0f, 0.0f);
                break;
            case 0x37:
                if (alien->kind != 0x13) {
                    setObjVec3(spawnEffectOfType(5, 0), alien->x, alien->y, alien->z);
                } else {
                    setObjVec3(spawnEffectOfType(5, alien->id), alien->x, alien->y, alien->z);
                }
                break;
            case 0x2D:
            case 0x2F:
            case 0x3A:
            case 0x3B:
            case 0x3E:
                if (alien->kind != 0x13) {
                    setObjVec3(spawnEffectOfType(5, 0), alien->x, alien->y, alien->z);
                } else if (alien->subkind == 0xD) {
                    setObjVec3(spawnEffectOfType(5, 0), alien->x, alien->y, alien->z);
                } else {
                    setObjVec3(spawnEffectOfType(5, alien->id), alien->x, alien->y, alien->z);
                }
                break;
            case 0x3D:
                if (alien->kind != 0x13) {
                    setObjVec3(spawnEffectOfType(5, 0), alien->x, alien->y, alien->z);
                } else {
                    setObjVec3(spawnEffectOfType(5, alien->id), alien->x, alien->y, alien->z);
                }
                releaseEffect(*shotSlot);
                break;
            case 0x30:
                setObjVec3(spawnEffectOfType(0, 0), alien->x, alien->y, alien->z);
                for (i = 0; i < 8; i++) {
                    effect = spawnEffect(0x31);
                    setEffectPosition(effect, alien->x, alien->y, alien->z);
                    setEffectAccel(effect, 0.0f, 0.0f, 0.0f);
                    setEffectHandler(effect, handleShotHit, player, (void *)0x31);
                    setEffectField40(effect, 1);
                    setEffectTimer(effect, 0xA);
                    speed = (f32)D_800D8FC8 / 2.0f;
                    switch (i) {
                    case 0:
                        setEffectVelocity(effect, -speed, -speed, 0.0f);
                        break;
                    case 1:
                        setEffectVelocity(effect, 0.0f, -speed, 0.0f);
                        break;
                    case 2:
                        setEffectVelocity(effect, speed, -speed, 0.0f);
                        break;
                    case 3:
                        setEffectVelocity(effect, -speed, 0.0f, 0.0f);
                        break;
                    case 4:
                        setEffectVelocity(effect, speed, 0.0f, 0.0f);
                        break;
                    case 5:
                        setEffectVelocity(effect, -speed, speed, 0.0f);
                        break;
                    case 6:
                        setEffectVelocity(effect, 0.0f, speed, 0.0f);
                        break;
                    case 7:
                        setEffectVelocity(effect, speed, speed, 0.0f);
                        break;
                    }
                }
                releaseEffect(*shotSlot);
                *shotSlot = NULL;
                break;
            case 0x31:
                setObjVec3(spawnEffectOfType(0, 0), alien->x, alien->y, alien->z);
                break;
            case 0x3C:
                setObjVec3(spawnEffectOfType(0, 0), alien->x, alien->y, alien->z);
                for (i = 0; i < 8; i++) {
                    effect = spawnEffect(0x31);
                    setEffectPosition(effect, alien->x, alien->y, alien->z);
                    setEffectAccel(effect, 0.0f, 0.0f, 0.0f);
                    setEffectHandler(effect, handleShotHit, player, (void *)0x31);
                    setEffectField40(effect, 1);
                    setEffectTimer(effect, 0x19);
                    speed = (f32)D_800D8FC8 / 2.0f;
                    switch (i) {
                    case 0:
                        setEffectVelocity(effect, 2.0f * -speed, 0.0f, 0.0f);
                        break;
                    case 1:
                        setEffectVelocity(effect, -speed, 0.0f, 0.0f);
                        break;
                    case 2:
                        setEffectVelocity(effect, 2.0f * speed, 0.0f, 0.0f);
                        break;
                    case 3:
                        setEffectVelocity(effect, speed, 0.0f, 0.0f);
                        break;
                    case 4:
                        setEffectVelocity(effect, -speed, -speed, 0.0f);
                        break;
                    case 5:
                        setEffectVelocity(effect, 0.0f, -speed, 0.0f);
                        break;
                    case 6:
                        setEffectVelocity(effect, speed, -speed, 0.0f);
                        break;
                    case 7:
                        setEffectVelocity(effect, 0.0f, 2.0f * -speed, 0.0f);
                        break;
                    }
                }
                releaseEffect(*shotSlot);
                *shotSlot = NULL;
                break;
            case 0x2E:
                setObjVec3(spawnEffectOfType(0, 0), alien->x, alien->y, alien->z);
                effect = spawnEffect(0x2F);
                setEffectPosition(effect, alien->x, alien->y, alien->z);
                speed = -(f32)D_800D8FC8;
                setEffectVelocity(effect, speed * 1.333333f, speed, 0.0f);
                setEffectAccel(effect, 0.0f, 0.0f, 0.0f);
                setEffectHandler(effect, handleShotHit, player, (void *)0x2F);
                effect = spawnEffect(0x2F);
                setEffectPosition(effect, alien->x, alien->y, alien->z);
                speed = (f32)D_800D8FC8;
                setEffectVelocity(effect, speed * 1.333333f, -speed, 0.0f);
                setEffectAccel(effect, 0.0f, 0.0f, 0.0f);
                setEffectHandler(effect, handleShotHit, player, (void *)0x2F);
                releaseEffect(*shotSlot);
                *shotSlot = NULL;
                break;
            }
            addPlayerScore(player->playerIdx, alien->score);
            if (((alien->subkind != 5) || (alien->unk70 == 1)) && (alien->unk28 != 1)) {
                phaseTag = alien->unk2C;
                if (player->unk86 == phaseTag) {
                    stepObjPhase(player, phaseTag);
                } else if (player->unk87 != 4) {
                    player->unk86 = phaseTag;
                    player->unk87 = 0;
                    stepObjPhase(player, phaseTag);
                }
            }
            if ((alien->kind == 0x13) && !(isObjSlotIdActive(alien->id) & 0xFF)) {
                clearEntryInUse((void *)alien->id);
            }
        }
        break;

    case 0x20:
        switch (kind) {
        case 0x0:
            if (soundsDisabled != 0) {
                setObjVec3(spawnEffectOfType(0xA, 0), (*shotSlot)->x, (*shotSlot)->y, (*shotSlot)->z);
                playerFireCooldown = 0xA;
            }
            releaseEffect(*shotSlot);
            if (player->shotCount != 0) {
                player->shotCount--;
            }
            break;
        case 0x2F:
        case 0x37:
        case 0x3D:
        case 0x3F:
        case 0x41:
        case 0x42:
            releaseEffect(*shotSlot);
            break;
        case 0x2D:
        case 0x2E:
        case 0x30:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x3A:
        case 0x3C:
            releaseEffect(*shotSlot);
            *shotSlot = NULL;
            break;
        }
        break;

    case 0x10:
        if (kind != 0x38) {
            if (kind >= 0x39U) {
                if (kind == 0x42) {
                    setObjVec3(spawnEffectOfType(1, 0), (*shotSlot)->x, (*shotSlot)->y, (*shotSlot)->z);
                }
            }
            releaseEffect(*shotSlot);
        }
        break;

    case 0x100:
        switch (kind) {
        case 0x0:
        case 0x41:
        case 0x42:
            t = ((EffectObj *)event->other)->type;
            if (((t == 1) || (t == 2)) ||
                ((t == 4) || (t == 5)) ||
                ((t == 6) || (t == 7)) ||
                ((t == 8) || (t == 9)) ||
                ((t == 0xA) || (t == 0xB)) ||
                ((t == 0xC) || (t == 0xD)) ||
                ((t == 0xE) || (t == 0xF)) ||
                ((t == 0x10) || (t == 0x12)) ||
                ((t == 0x11) || (t == 0x13)) ||
                ((t == 0x14) || (t == 0x15)) ||
                ((t == 0x16) || (t == 0x18)) ||
                ((t == 0x17) || (t == 0x1E)) ||
                ((t == 0x1D) || (t == 0x1B)) ||
                ((t == 0x1A) || (t == 0x1C)) ||
                (t == 3)) {
                setObjVec3(spawnEffectOfType(3, 0), (*shotSlot)->x, (*shotSlot)->y, (*shotSlot)->z);
                releaseEffect(*shotSlot);
                if (kind == 0) {
                    if (player->shotCount != 0) {
                        player->shotCount--;
                    }
                    if (soundsDisabled != 0) {
                        playerFireCooldown = 0xA;
                    }
                }
                switch (((EffectObj *)event->other)->type) {
                case 19:
                case 22:
                case 24:
                case 30:
                    releaseEffectRef(event->other);
                    break;
                case 16:
                    releaseEffectRef(event->other);
                    bonus = getBonusEffectIndex(D_8006FEA8);
                    if (bonus != 0) {
                        effect = spawnEffect(D_8006FED0[bonus]);
                        effect->unk94 = bonus;
                        setEffectPosition(effect, ((EffectObj *)event->other)->x, ((EffectObj *)event->other)->y, ((EffectObj *)event->other)->z);
                        setEffectVelocity(effect, 0.0f, 20.0f, 0.0f);
                        setEffectAccel(effect, 0.0f, 0.0f, 0.0f);
                        setEffectHandler(effect, handleObjEvent, player, effect);
                    }
                    break;
                case 5:
                    attachBombPointEffect(event->other);
                    break;
                case 29:
                    updateShrinkingObj(event->other);
                    break;
                case 1:
                case 6:
                case 8:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                    detachEffectFromOwner(event->other);
                    break;
                }
            }
            break;
        case 0x2D:
        case 0x30:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3A:
        case 0x3B:
        case 0x3D:
        case 0x3E:
            otype = ((EffectObj *)event->other)->type;
            if (((otype == 1) || (otype == 2)) ||
                ((otype == 4) || (otype == 5)) ||
                ((otype == 6) || (otype == 0x10)) ||
                ((otype == 8) || (otype == 9)) ||
                ((otype == 0xA) || (otype == 0xB)) ||
                ((otype == 0xC) || (otype == 0xD)) ||
                ((otype == 0xE) || (otype == 0x13)) ||
                (otype == 3)) {
                detachEffectFromOwner(event->other);
            }
            break;
        }
        if (((kind == 0x34) && (((EffectObj *)event->other)->type == 0x35)) || ((kind == 0x35) && (((EffectObj *)event->other)->type == 0x34))) {
            for (i = 0; i < 7; i++) {
                jitterX = (s32)(f32)((randomU32() & 0x100) - 0x80);
                jitterY = (s32)(f32)((randomU32() & 0x100) - 0x80);
                if (i & 1) {
                    soundCommand(0xBBB, 0, 0, 0, 0);
                }
                setObjVec3(spawnEffectOfType(0, 0), (*shotSlot)->x + (f32)jitterX, (*shotSlot)->y + (f32)jitterY, (*shotSlot)->z);
            }
            releaseEffect(*shotSlot);
            releaseEffect(event->other);
        }
        break;

    case 0x40:
    case 0x80:
        switch (kind) {
        case 0x0:
            if (player->shotCount != 0) {
                player->shotCount--;
            }
            releaseEffect(*shotSlot);
            break;
        case 0x2E:
        case 0x2F:
        case 0x34:
        case 0x35:
        case 0x37:
        case 0x3C:
        case 0x3D:
        case 0x41:
        case 0x42:
            releaseEffect(*shotSlot);
            break;
        case 0x38:
        case 0x3A:
            break;
        default:
            releaseEffect(*shotSlot);
            *shotSlot = NULL;
            break;
        }
        break;

    case 0x8:
        if (kind == 0x38) {
            break;
        }
        (&slotCountdownCount)[player->playerIdx]++;
        ufo = event->ufo;
        setObjVec3(spawnEffectOfType(9, ufo->id), ufo->x, ufo->y, ufo->z);
        if (soundsDisabled != 0) {
            releaseEntryInUse(ufo->id);
            soundCommand(0xBBF, 0, 1, 0, 0);
        }
        screenPos[0] = (f32)(((f64)ufo->x + 1450.0) / 4.53125);
        screenPos[1] = (f32)(((f64)ufo->y + 1190.0) / 4.95);
        switch (D_800BFF74) {
        case 0:
            if (soundsDisabled != 0) {
                updateHudSlot(7, (s32)screenPos[0], (s32)screenPos[1], &D_8006FEAC);
                addPlayerScore(player->playerIdx, 0x32);
            } else {
                markHudSlotDirty(7, (s32)screenPos[0], (s32)screenPos[1]);
                addPlayerScore(player->playerIdx, 0xFA);
            }
            break;
        case 1:
            if (soundsDisabled != 0) {
                updateHudSlot(8, (s32)screenPos[0], (s32)screenPos[1], &D_8006FEB0);
                addPlayerScore(player->playerIdx, 0x64);
            } else {
                markHudSlotDirty(8, (s32)screenPos[0], (s32)screenPos[1]);
                addPlayerScore(player->playerIdx, 0x1F4);
            }
            break;
        case 2:
            if (soundsDisabled != 0) {
                updateHudSlot(5, (s32)screenPos[0], (s32)screenPos[1], &D_8006FEB4);
                addPlayerScore(player->playerIdx, 0x12C);
            } else {
                markHudSlotDirty(5, (s32)screenPos[0], (s32)screenPos[1]);
                addPlayerScore(player->playerIdx, 0x3E8);
            }
            break;
        case 3:
            if (soundsDisabled != 0) {
                updateHudSlot(5, (s32)screenPos[0], (s32)screenPos[1], &D_8006FEB8);
                addPlayerScore(player->playerIdx, 0x12C);
            } else {
                markHudSlotDirty(9, (s32)screenPos[0], (s32)screenPos[1]);
                addPlayerScore(player->playerIdx, 0x7D0);
            }
            break;
        case 4:
            if (soundsDisabled != 0) {
                updateHudSlot(5, (s32)screenPos[0], (s32)screenPos[1], &D_8006FEBC);
                addPlayerScore(player->playerIdx, 0x12C);
            } else {
                markHudSlotDirty(6, (s32)screenPos[0], (s32)screenPos[1]);
                player->unk85++;
                func_800413F0(player->playerIdx, player->unk85);
            }
            break;
        default:
            if (soundsDisabled != 0) {
                updateHudSlot(5, (s32)screenPos[0], (s32)screenPos[1], &D_8006FEC0);
                addPlayerScore(player->playerIdx, 0x12C);
            } else {
                markHudSlotDirty(0xA, (s32)screenPos[0], (s32)screenPos[1]);
                addPlayerScore(player->playerIdx, 0x9C4);
            }
            break;
        }
        if (player->playerIdx == 1) {
            drawScoreDigits(player->score);
        } else {
            drawPlayer2ScoreDigits(player->score);
        }
        D_800BFF74++;
        if ((D_80070421 == 0) && (soundsDisabled == 0)) {
            idx = ufoCycleTable[ufoCycleIndex];
            if (idx != 0) {
                effect = spawnEffect(D_8006FED0[idx]);
                setEffectTimer(effect, 0xF0);
                effect->unk94 = idx;
                x = ufo->x;
                if (x < (f32)D_800DA308) {
                    x = (f32)D_800DA308;
                } else if (x > (f32)D_800C0230) {
                    x = (f32)D_800C0230;
                }
                setEffectPosition(effect, x, ufo->y, ufo->z);
                setEffectVelocity(effect, 0.0f, 12.5f, 0.0f);
                setEffectHandler(effect, handleObjEvent, player, effect);
                spawnObjTextBox(effect);
                advanceUfoCycle();
            }
        }
        soundCommand(0xBBB, 0, 0, 0, 0);
        deactivateUfo(ufo);
        if (kind != 0x3E) {
            releaseEffect(*shotSlot);
        }
        if (kind == 0) {
            if (player->shotCount != 0) {
                player->shotCount--;
            }
            if (soundsDisabled != 0) {
                playerFireCooldown = 0xA;
            }
        } else if (kind != 0x41 && kind != 0x42 && kind != 0x2F &&
                   kind != 0x37 && kind != 0x3E && kind != 0x3F &&
                   kind != 0x34 && kind != 0x35 && kind != 0x3D) {
            *shotSlot = NULL;
        }
        break;

    case 0x400:
        switch (kind) {
        case 0x2D:
        case 0x2E:
        case 0x2F:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3A:
        case 0x3C:
        case 0x3D:
        case 0x3E:
        case 0x3F:
        case 0x41:
        case 0x42:
            tickDyingEffect(event->bunker, 0x63);
            break;
        default:
            if (soundsDisabled == 0) {
                initBunkerDeath(event->bunker);
            }
            tickDyingEffect(event->bunker, 1);
            releaseEffect(*shotSlot);
            if (kind != 0) {
                *shotSlot = NULL;
            } else {
                if (player->shotCount != 0) {
                    player->shotCount--;
                }
                if (soundsDisabled != 0) {
                    playerFireCooldown = 0xA;
                }
            }
            break;
        }
        break;

    }
}

