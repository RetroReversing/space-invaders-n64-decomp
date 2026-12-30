#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
void enableObj(void *);
void setObjField0F4(void *, s32);
void copyObjectPosition(void *, void *);
s32 setObjMirroredX(void *, s32);
void *createObjOfKind(u32);
s32 emptyUpdateHook(void *, s32);
s32 setTypeFAlienFrame(void *, s32, s32);
s32 resetObjState(void *);
void *findFreeAlienRecord(void);
s32 addFleetMember(s32, void *);
s16 findSpriteId(char *);
void *acquireSpriteObj(s16);
s32 queueSpriteRelease(void *);
s32 releaseObjSlot(void *);
s32 sprintf(char *, const char *, ...);

typedef struct Alien {
    /* 0x00 */ u8 active;
    /* 0x01 */ u8 pad01[3];
    /* 0x04 */ void *model;
    /* 0x08 */ u8 pad08[0xC];
    /* 0x14 */ u8 state;
    /* 0x15 */ u8 type;
    /* 0x16 */ u8 pad16;
    /* 0x17 */ u8 dirty;
    /* 0x18 */ s32 f18;
    /* 0x1C */ u8 pad1C[4];
    /* 0x20 */ f32 w;
    /* 0x24 */ f32 h;
    /* 0x28 */ s32 f28;
    /* 0x2C */ u8 f2C;
    /* 0x2D */ u8 f2D;
    /* 0x2E */ u8 f2E;
    /* 0x2F */ u8 pad2F[4];
    /* 0x33 */ u8 f33;
    /* 0x34 */ u8 f34;
    /* 0x35 */ u8 f35;
    /* 0x36 */ u8 f36;
    /* 0x37 */ u8 pad37;
    /* 0x38 */ s32 groupSlot;
    /* 0x3C */ s32 gridX;
    /* 0x40 */ s32 gridY;
    /* 0x44 */ s32 f44;
    /* 0x48 */ s32 f48;
    /* 0x4C */ s32 f4C;
    /* 0x50 */ s32 f50;
    /* 0x54 */ s32 f54;
    /* 0x58 */ void *cb58;
    /* 0x5C */ void *cb5C;
    /* 0x60 */ void *cb60;
    /* 0x64 */ void *cb64;
    /* 0x68 */ void *cb68;
    /* 0x6C */ void *f6C;
    /* 0x70 */ s32 f70;
    /* 0x74 */ void *f74;
    /* 0x78 */ void *f78;
    /* 0x7C */ s32 f7C;
    /* 0x80 */ s32 f80;
    /* 0x84 */ s32 f84;
    /* 0x88 */ s32 f88;
    /* 0x8C */ s32 f8C;
    /* 0x90 */ u8 pad90[4];
    /* 0x94 */ s32 f94;
    /* 0x98 */ s32 f98;
    /* 0x9C */ s32 f9C;
    /* 0xA0 */ s32 fA0;
    /* 0xA4 */ s32 fA4;
    /* 0xA8 */ s32 fA8;
    /* 0xAC */ u8 fAC;
    /* 0xAD */ u8 fAD;
    /* 0xAE */ u8 fAE;
    /* 0xAF */ u8 fAF;
    /* 0xB0 */ u8 fB0;
    /* 0xB1 */ u8 fB1;
    /* 0xB2 */ u8 fB2;
    /* 0xB3 */ u8 fB3;
    /* 0xB4 */ u8 fB4;
    /* 0xB5 */ u8 fB5;
} Alien;

typedef struct AlienInfo {
    /* 0x00 */ s32 f00;
    /* 0x04 */ s32 f04;
    /* 0x08 */ s32 f08;
    /* 0x0C */ s32 f0C;
    /* 0x10 */ u8 f10;
    /* 0x11 */ u8 f11;
    /* 0x12 */ u8 f12;
    /* 0x13 */ u8 f13;
    /* 0x14 */ u8 f14;
    /* 0x15 */ u8 f15;
    /* 0x16 */ u8 f16;
    /* 0x17 */ u8 pad17;
} AlienInfo;

extern char D_8006E538[];
extern u8 soundsDisabled;
extern char D_800B02A0[];
extern char D_800B4F60[];
extern char D_800B4F9C[];
extern char D_800B5468[];
extern char D_800B5490[];
extern char D_800BECD0[];
extern char D_800BF8C0[];
extern char D_800BFE48[];
extern char D_800C00F8[];
extern char D_800DA168[];
extern char D_800E3B38[];
extern char D_800E43C0[];
extern char D_800E5B50[];
extern AlienInfo fileEntries[];
extern u8 alienCountByType[];
extern char D_800E6510[];
extern Alien ***alienGrid;
extern s32 D_800E68E4;
extern char D_800E6ED8[];
extern s32 D_800E7690;
extern char D_800E76B8[];

extern s32 updateObjectState;
extern s32 updateRiseFallCycle;
extern s32 checkAlienGroundHit;
extern s32 updateAlienDeath;
extern s32 updateFormationEntity;
extern s32 updateUfo;
extern s32 updateObjDrift;
extern s32 attachObjEffect;
extern s32 playObjEffect;
extern s32 spawnHitSpark;
extern s32 spawnObjSlotEffect;
extern s32 spawnAttachedEffect5;
extern s32 trackObjEffect;
extern s32 spawnObjEffect;
extern s32 spawnObjSlotEffectType9;
extern s32 spawnRisingEffect;
extern s32 spawnAttachedEffect;
extern s32 spawnOwnedEffect;
extern s32 spawnAttachedEffectAlt;
extern s32 launchAlienAttack;
extern s32 advanceTypeFAlienFrame;
extern s32 spawnDebrisBurst;
extern s32 startAlienDeath;
extern s32 spawnAdjacentEntities;
extern s32 alienNoopCallback;

/* Creates an alien of the given type at a grid cell, sets its type-specific sprite, size and effect callbacks, and joins it to a fleet group. */ s32 spawnAlienAtGrid(u8 col, u8 row, u8 type, s32 groupSlot) {
    Alien *alien;
    void *model;

    if (alienGrid[row][col] != NULL) {
        return 0;
    }

    alien = findFreeAlienRecord();
    if (alien == NULL) {
        sprintf(D_800B02A0, "Unable to find free alien");
        return 0;
    }

    model = createObjOfKind(type);
    alien->model = model;
    if (model == NULL) {
        return 0;
    }

    resetObjState(model);
    setObjMirroredX(alien->model, -0x4000);
    alienCountByType[type]++;
    alienGrid[row][col] = alien;

    alien->active = 1;
    alien->dirty = 1;
    alien->f18 = -1;
    alien->state = 0;
    alien->type = type;
    alien->groupSlot = groupSlot;
    alien->f70 = 0;
    alien->f74 = NULL;
    alien->f78 = NULL;
    alien->f7C = 0;
    alien->f80 = 0;
    alien->f84 = 0;
    alien->f88 = 0;
    alien->f8C = 0;
    alien->f94 = 0;
    alien->f98 = 0;
    alien->f9C = 0;
    alien->f44 = 0;
    alien->f48 = 0;
    alien->f4C = 0;
    alien->f50 = 0;
    alien->f54 = 0;

    switch (type) {
    case 0:
        alien->cb58 = &updateObjectState;
        alien->cb60 = &updateFormationEntity;
        alien->cb5C = NULL;
        alien->cb68 = NULL;
        alien->f6C = D_800B5468;
        alien->w = 80.0f;
        alien->h = 80.0f;
        if (soundsDisabled != 0) {
            alien->fA0 = 0x1E;
            alien->f6C = D_800B4F9C;
            alien->w = 40.0f;
            alien->h = 40.0f;
        }
        alien->f2C = 1;
        alien->f2D = 1;
        alien->f2E = 1;
        alien->f28 = 0;
        alien->f33 = 0;
        alien->f34 = 0;
        alien->f35 = 0;
        alien->f36 = 0x5A;
        break;
    case 1:
        alien->cb58 = &updateObjectState;
        alien->cb60 = &updateFormationEntity;
        alien->cb5C = NULL;
        alien->cb68 = NULL;
        alien->f6C = D_800E6ED8;
        alien->w = 80.0f;
        alien->h = 80.0f;
        if (soundsDisabled != 0) {
            alien->fA0 = 0x14;
            alien->f6C = D_800B4F9C;
            alien->w = 60.0f;
            alien->h = 40.0f;
        }
        alien->f2C = 2;
        alien->f2D = 2;
        alien->f2E = 2;
        alien->f28 = 0;
        alien->f33 = 0;
        alien->f34 = 0;
        alien->f35 = 0;
        alien->f36 = 0x5A;
        break;
    case 2:
        alien->cb58 = &updateObjectState;
        alien->cb60 = &updateFormationEntity;
        alien->cb5C = NULL;
        alien->cb68 = NULL;
        alien->f6C = D_800DA168;
        alien->w = 80.0f;
        alien->h = 80.0f;
        if (soundsDisabled != 0) {
            alien->fA0 = 0xA;
            alien->f6C = D_800B4F9C;
            alien->w = 60.0f;
            alien->h = 40.0f;
        }
        alien->f2C = 4;
        alien->f2D = 4;
        alien->f2E = 4;
        alien->f28 = 0;
        alien->f33 = 0;
        alien->f34 = 0;
        alien->f35 = 0;
        alien->f36 = 0x5A;
        break;
    case 3:
        alien->cb58 = &updateObjectState;
        alien->cb60 = &updateFormationEntity;
        alien->f6C = D_800BECD0;
        alien->f2C = 3;
        alien->f2D = 3;
        alien->f2E = 3;
        alien->cb5C = NULL;
        alien->cb68 = NULL;
        alien->f28 = 0;
        alien->f33 = 0;
        alien->f34 = 0;
        alien->f35 = 0;
        alien->f36 = 0x5A;
        alien->w = 80.0f;
        alien->h = 80.0f;
        break;
    case 4:
        alien->cb58 = &updateObjectState;
        alien->cb60 = &updateFormationEntity;
        alien->cb5C = NULL;
        alien->cb68 = NULL;
        alien->f6C = D_800B4F60;
        alien->w = 106.0f;
        alien->h = 60.0f;
        if (soundsDisabled != 0) {
            alien->f6C = D_800B4F9C;
        }
        alien->f28 = 1;
        alien->f2C = 0xFF;
        alien->f2D = 0xFF;
        alien->f2E = 0xFF;
        alien->f33 = 0;
        alien->f34 = 0;
        alien->f35 = 0;
        alien->f36 = 0x5A;
        break;
    case 5:
        alien->cb58 = &updateObjectState;
        alien->cb60 = &updateFormationEntity;
        alien->cb68 = &advanceTypeFAlienFrame;
        alien->f6C = D_800BF8C0;
        alien->f2C = 5;
        alien->f2D = 5;
        alien->f2E = 5;
        alien->cb5C = NULL;
        alien->f28 = 0;
        alien->f33 = 0;
        alien->f34 = 0;
        alien->f35 = 0;
        alien->f36 = 0x5A;
        alien->w = 117.0f;
        alien->h = 79.0f;
        setTypeFAlienFrame(alien->model, 0, 0);
        break;
    case 6:
        alien->cb58 = &updateObjectState;
        alien->cb60 = &updateUfo;
        alien->f6C = D_800E43C0;
        alien->f2C = 8;
        alien->f2D = 8;
        alien->f2E = 8;
        alien->cb5C = NULL;
        alien->cb68 = NULL;
        alien->f28 = 0;
        alien->f33 = 0;
        alien->f34 = 0;
        alien->f35 = 0;
        alien->f36 = 0x5A;
        alien->w = 93.0f;
        alien->h = 87.0f;
        break;
    case 7:
        alien->cb58 = &updateObjectState;
        alien->cb60 = &updateFormationEntity;
        alien->cb68 = &launchAlienAttack;
        alien->f6C = D_800DA168;
        alien->f2C = 0xB;
        alien->f2D = 0xB;
        alien->f2E = 0xB;
        alien->cb5C = NULL;
        alien->f28 = 0;
        alien->f33 = 0;
        alien->f34 = 0;
        alien->f35 = 0;
        alien->f36 = 0x5A;
        alien->w = 82.0f;
        alien->h = 79.0f;
        break;
    case 8:
        alien->cb58 = &updateObjectState;
        alien->cb60 = &updateFormationEntity;
        alien->f6C = D_800BFE48;
        alien->f2C = 0xB;
        alien->f2D = 0xB;
        alien->f2E = 0xB;
        alien->cb5C = NULL;
        alien->cb68 = NULL;
        alien->f28 = 0;
        alien->f33 = 0;
        alien->f34 = 0;
        alien->f35 = 0;
        alien->f36 = 0x5A;
        alien->w = 52.0f;
        alien->h = 73.0f;
        break;
    case 9:
        alien->cb58 = &updateObjectState;
        alien->cb5C = &updateRiseFallCycle;
        alien->cb60 = &updateFormationEntity;
        alien->cb68 = NULL;
        alien->f6C = D_800B5490;
        alien->f2C = 0xD;
        alien->f2D = 0xD;
        alien->f2E = 0xD;
        alien->f28 = 0;
        alien->f33 = 0;
        alien->f34 = 0;
        alien->f35 = 0;
        alien->f36 = 0x5A;
        alien->w = 52.0f;
        alien->h = 73.0f;
        break;
    case 10:
        alien->cb58 = &updateObjectState;
        alien->cb5C = &checkAlienGroundHit;
        alien->cb60 = &updateObjDrift;
        alien->cb68 = &startAlienDeath;
        alien->f6C = D_800C00F8;
        alien->f2C = 0xA;
        alien->f2D = 0xA;
        alien->f2E = 0xA;
        alien->f28 = 0;
        alien->f33 = 0;
        alien->f34 = 0;
        alien->f35 = 0;
        alien->f36 = 0x5A;
        alien->w = 52.0f;
        alien->h = 73.0f;
        break;
    case 11:
        alien->cb58 = &updateObjectState;
        alien->cb60 = &updateFormationEntity;
        alien->cb68 = &spawnDebrisBurst;
        alien->f6C = D_800E5B50;
        alien->f2C = 9;
        alien->f2D = 9;
        alien->f2E = 9;
        alien->cb5C = NULL;
        alien->f28 = 0;
        alien->f33 = 0;
        alien->f34 = 0;
        alien->f35 = 0;
        alien->f36 = 0x5A;
        alien->w = 52.0f;
        alien->h = 73.0f;
        break;
    case 12:
        alien->cb58 = &updateObjectState;
        alien->cb60 = &updateFormationEntity;
        alien->f6C = D_800E3B38;
        alien->f2C = 7;
        alien->f2D = 7;
        alien->f2E = 7;
        alien->cb5C = NULL;
        alien->cb68 = NULL;
        alien->f28 = 0;
        alien->f33 = 0;
        alien->f34 = 0;
        alien->f35 = 0;
        alien->f36 = 0x5A;
        alien->w = 52.0f;
        alien->h = 73.0f;
        break;
    case 13:
        alien->cb58 = &updateObjectState;
        alien->cb60 = &updateFormationEntity;
        alien->cb68 = &spawnAdjacentEntities;
        alien->f6C = D_800E76B8;
        alien->f2C = 6;
        alien->f2D = 6;
        alien->f2E = 6;
        alien->cb5C = NULL;
        alien->f28 = 0;
        alien->f33 = 0;
        alien->f34 = 0;
        alien->f35 = 0;
        alien->f36 = 0x5A;
        alien->w = 52.0f;
        alien->h = 73.0f;
        break;
    case 14:
        alien->cb58 = &updateObjectState;
        alien->cb60 = &updateFormationEntity;
        alien->f6C = D_800E6510;
        alien->f2C = 0xC;
        alien->f2D = 0xC;
        alien->f2E = 0xC;
        alien->cb5C = NULL;
        alien->cb68 = NULL;
        alien->f28 = 0;
        alien->f33 = 0;
        alien->f34 = 0;
        alien->f35 = 0;
        alien->f36 = 0x5A;
        alien->w = 52.0f;
        alien->h = 73.0f;
        break;
    case 15:
        alien->cb5C = &updateAlienDeath;
        alien->cb68 = &alienNoopCallback;
        alien->f28 = 1;
        alien->f2C = 0xFF;
        alien->f2D = 0xFF;
        alien->f2E = 0xFF;
        alien->f36 = 0x5A;
        alien->cb58 = NULL;
        alien->cb60 = NULL;
        alien->f6C = NULL;
        alien->f33 = 0;
        alien->f34 = 0;
        alien->f35 = 0;
        alien->f70 = 0x3C;
        alien->w = 52.0f;
        alien->h = 73.0f;
        alien->f74 = acquireSpriteObj(findSpriteId("blocker_fire01"));
        alien->f78 = acquireSpriteObj(findSpriteId("blocker_fire02"));
        copyObjectPosition(alien->f74, D_8006E538);
        copyObjectPosition(alien->f78, D_8006E538);
        queueSpriteRelease(alien->f74);
        queueSpriteRelease(alien->f78);
        break;
    default:
        alienGrid[row][col] = NULL;
        alien->active = 0;
        return 0;
    }

    switch (fileEntries[type].f04) {
    case 0:
        alien->cb64 = NULL;
        break;
    case 2:
        alien->cb64 = &playObjEffect;
        break;
    case 3:
        alien->cb64 = &spawnHitSpark;
        break;
    case 4:
        alien->cb64 = &spawnObjEffect;
        break;
    case 5:
        alien->cb64 = &trackObjEffect;
        break;
    case 6:
        alien->cb64 = &spawnObjSlotEffect;
        break;
    case 7:
        alien->cb64 = &spawnObjSlotEffectType9;
        break;
    case 8:
        alien->cb64 = &spawnAttachedEffect5;
        break;
    case 9:
        alien->cb64 = &spawnRisingEffect;
        break;
    case 10:
        alien->cb64 = &spawnAttachedEffect;
        break;
    case 11:
        alien->cb64 = &spawnOwnedEffect;
        break;
    case 12:
        alien->cb64 = &spawnAttachedEffectAlt;
        break;
    default:
        alien->cb64 = &attachObjEffect;
        break;
    }

    if (soundsDisabled == 0) {
        alien->fA0 = fileEntries[type].f00;
    }
    alien->fA4 = fileEntries[type].f08;
    alien->fA8 = fileEntries[type].f0C;
    alien->fAC = fileEntries[type].f10;
    alien->fAD = fileEntries[type].f11;
    alien->fAE = fileEntries[type].f12;
    alien->fAF = fileEntries[type].f13;
    alien->fB0 = fileEntries[type].f14;
    alien->fB1 = 0;
    alien->fB2 = 0xE;
    alien->fB3 = fileEntries[type].f15;
    alien->fB4 = 0;
    alien->fB5 = fileEntries[type].f16;

    if (groupSlot != -1) {
        addFleetMember(groupSlot, alien);
        alien->gridX = col;
        alien->gridY = row;
    }

    setObjPosition(alien->model, D_8006E538);
    releaseObjSlot(alien->model);
    resetObjState(alien->model);
    enableObj(alien->model);
    setObjField0F4(alien->model, alien->f2C);
    if (soundsDisabled != 0) {
        emptyUpdateHook(alien->model, -1);
    }
    D_800E7690++;
    D_800E68E4++;
    return 1;
}

