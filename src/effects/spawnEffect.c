#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct SpawnEffect {
    /* 0x00 */ u8 active;
    /* 0x01 */ u8 type;
    /* 0x02 */ char pad02[0x36];
    /* 0x38 */ f32 width;
    /* 0x3C */ f32 height;
    /* 0x40 */ u8 unk40;
    /* 0x41 */ char pad41[0x3];
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ char pad4C[0x14];
    /* 0x60 */ u8 unk60;
    /* 0x61 */ u8 unk61;
    /* 0x62 */ char pad62[0x1A];
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ char pad80[0x8];
    /* 0x88 */ void (*init)(struct SpawnEffect *);
    /* 0x8C */ void *update;
    /* 0x90 */ void *draw;
    /* 0x94 */ char pad94[0x8];
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ char padA0[0x18];
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ char padBC[0x20];
    /* 0xDC */ s32 unkDC;
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ s32 unkE4;
    /* 0xE8 */ s32 unkE8;
    /* 0xEC */ char padEC[0x14];
    /* 0x100 */ s32 unk100;
    /* 0x104 */ char pad104[0x4];
    /* 0x108 */ u8 unk108;
    /* 0x109 */ u8 unk109;
    /* 0x10A */ u8 unk10A;
    /* 0x10B */ char pad10B[0x1];
    /* 0x10C */ s32 unk10C;
    /* 0x110 */ s32 unk110;
} SpawnEffect;

SpawnEffect *findFreeEffectSlot(void);
void initEffectPart(SpawnEffect *);
void updateDigitCycle(void);
void releaseEffectHandle(void);
void spawnEffectParts(SpawnEffect *);
void applyPartOffsets(void);
void releaseEffectParts(void);
void initPowerupEffect(SpawnEffect *);
void applyEffectPartOffsets(void);
void releaseEffectPartsCallback(void);
void attachSmokeTrail(SpawnEffect *);
void resetEffectObject(void);
void initSpawnedEffect(SpawnEffect *);
void updateHomingEffect(void);
void initEffectObj(SpawnEffect *);
void updateSpinningEffect(void);
void destroyObjWithEffect(void);
void initEntryObjEffect(SpawnEffect *);
void initDefaultEffectObj(SpawnEffect *);
void initGrowAndSpinEffect(SpawnEffect *);
void growAndSpinEffect(void);
void initEffectEntry(SpawnEffect *);
void growEffectObj(void);
void releaseEffectObj(void);
void readyEffectQuads(SpawnEffect *);
void drawEffectQuads(void);
void clearEffectQuads(void);
void readyEffectQuadPair(SpawnEffect *);
void updateSplitBeamQuads(void);
void releaseEffectQuads(void);
void updateEffectSound(void);
void steerHomingObject(void);
void updateOrbitEffect(void);
void stepEffectParts(void);
void updateEffectParts(void);
void stepSpiralEffect(void);
void setEffectGroupPosition(SpawnEffect *, f32, f32, f32);
void setEffectPartOffsets(SpawnEffect *, f32, f32, f32);
s16 findSpriteId(const char *);

extern u8 soundsDisabled;
extern s32 activeEffectCount;
extern s32 activeFlaggedEffectCount;

/* Takes a free effect slot for the given effect type and sets its size, init/update/draw callbacks and sprite ids. Types with sounds on use the sprite-part path; with sounds off, the digit-cycle path. */ SpawnEffect *spawnEffect(u8 type) {
    SpawnEffect *effect;

    effect = findFreeEffectSlot();
    if (effect == NULL) {
        return NULL;
    }

    effect->type = type;
    effect->active = 1;
    effect->unk40 = 0;
    effect->unk7C = 0;
    effect->unk44 = 0;
    effect->unk61 = 1;
    effect->unk48 = 0;
    effect->unk110 = 0;
    effect->unk9C = 0;
    effect->unk100 = 0;

    switch (effect->type) {
    case 0x0:
    case 0x3F:
        if (soundsDisabled) {
            effect->init = initEffectPart;
            effect->update = updateDigitCycle;
            effect->draw = releaseEffectHandle;
            effect->unkB8 = 1;
            effect->unk60 = 0;
            effect->width = 2.0f;
            effect->height = 32.0f;
        } else {
            effect->init = spawnEffectParts;
            effect->update = applyPartOffsets;
            effect->draw = releaseEffectParts;
            effect->unk60 = 0;
            effect->unkDC = 2;
            effect->width = 16.0f;
            effect->height = 39.0f;
            effect->unkE0 = findSpriteId("tankmissile");
            effect->unkE4 = findSpriteId("missileexhaust");
        }
        break;
    case 0x1:
        if (soundsDisabled) {
            effect->init = initEffectPart;
            effect->update = updateDigitCycle;
            effect->draw = releaseEffectHandle;
            effect->unkB8 = 4;
            effect->unk60 = 0;
            effect->width = 8.0f;
            effect->height = 16.0f;
        } else {
            effect->init = spawnEffectParts;
            effect->update = applyPartOffsets;
            effect->draw = releaseEffectParts;
            effect->unk60 = 0;
            effect->unkDC = 1;
            effect->width = 23.0f;
            effect->height = 47.0f;
            effect->unkE0 = findSpriteId("aliena_shot");
        }
        break;
    case 0x2:
        if (soundsDisabled) {
            effect->init = initEffectPart;
            effect->update = updateDigitCycle;
            effect->draw = releaseEffectHandle;
            effect->unkB8 = 2;
            effect->unk60 = 0;
            effect->width = 8.0f;
            effect->height = 16.0f;
        } else {
            effect->init = spawnEffectParts;
            effect->update = applyPartOffsets;
            effect->draw = releaseEffectParts;
            effect->unk60 = 0;
            effect->unkDC = 1;
            effect->width = 22.0f;
            effect->height = 47.0f;
            effect->unkE0 = findSpriteId("alienb_laser");
        }
        break;
    case 0x3:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 16.0f;
        effect->height = 111.0f;
        effect->unkE0 = findSpriteId("alienfx_freezer");
        break;
    case 0x4:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk100 = 1;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 18.0f;
        effect->height = 35.0f;
        effect->unkE0 = findSpriteId("aliensplitter_splitterbomb");
        break;
    case 0x5:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 3;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("layeredbombpoint");
        effect->unkE4 = findSpriteId("layeredbombbubble");
        effect->unkE8 = findSpriteId("layeredbombbubble2");
        break;
    case 0x6:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("layeredbombpoint");
        break;
    case 0x7:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 2;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("angler1");
        effect->unkE4 = findSpriteId("angler2");
        break;
    case 0x8:
        if (soundsDisabled) {
            effect->init = initEffectPart;
            effect->update = updateDigitCycle;
            effect->draw = releaseEffectHandle;
            effect->unkB8 = 3;
            effect->unk60 = 0;
            effect->width = 8.0f;
            effect->height = 16.0f;
        } else {
            effect->init = spawnEffectParts;
            effect->update = applyPartOffsets;
            effect->draw = releaseEffectParts;
            effect->unk60 = 0;
            effect->unkDC = 2;
            effect->width = 23.0f;
            effect->height = 47.0f;
            effect->unkE0 = findSpriteId("commonyellowbomb1");
            effect->unkE4 = findSpriteId("commonyellowbomb2");
        }
        break;
    case 0x9:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 2;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("commongreenbomb1");
        effect->unkE4 = findSpriteId("commongreenbomb2");
        break;
    case 0xA:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("bursterbomb");
        break;
    case 0xB:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 2;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("shifter01");
        effect->unkE4 = findSpriteId("shifter02");
        break;
    case 0xC:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("blockerbomb");
        break;
    case 0xD:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 2;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("fireball01");
        effect->unkE4 = findSpriteId("fireball02");
        break;
    case 0xE:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("bossplutofx_radiantbullet");
        break;
    case 0x16:
        effect->init = spawnEffectParts;
        effect->update = steerHomingObject;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 2;
        effect->width = 22.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("commongreenbomb1");
        effect->unkE4 = findSpriteId("commongreenbomb2");
        break;
    case 0x17:
        effect->init = spawnEffectParts;
        effect->update = updateOrbitEffect;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 2;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("redyellowglow");
        effect->unkE4 = findSpriteId("shellboss_center");
        break;
    case 0xF:
        effect->init = spawnEffectParts;
        effect->update = stepEffectParts;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("shellboss_burst");
        break;
    case 0x1F:
        effect->init = spawnEffectParts;
        effect->update = updateEffectParts;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("effect_finalboss_eyeshot");
        break;
    case 0x10:
        effect->init = spawnEffectParts;
        effect->update = stepEffectParts;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 2;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("layeredbombbubble");
        effect->unkE4 = findSpriteId("layeredbombbubble2");
        break;
    case 0x11:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("bossplutofx_radiantbullet");
        break;
    case 0x12:
        effect->init = initEffectEntry;
        effect->update = growEffectObj;
        effect->draw = releaseEffectObj;
        effect->unk60 = 0;
        effect->width = 200.0f;
        effect->height = 200.0f;
        break;
    case 0x18:
        effect->init = initSpawnedEffect;
        effect->update = updateHomingEffect;
        effect->draw = destroyObjWithEffect;
        effect->unk60 = 0;
        effect->width = 100.0f;
        effect->height = 100.0f;
        break;
    case 0x1A:
        effect->init = initEffectObj;
        effect->update = updateSpinningEffect;
        effect->draw = destroyObjWithEffect;
        effect->unk60 = 0;
        effect->width = 100.0f;
        effect->height = 600.0f;
        break;
    case 0x1B:
        effect->init = initEntryObjEffect;
        effect->update = updateSpinningEffect;
        effect->draw = destroyObjWithEffect;
        effect->unk60 = 0;
        effect->width = 40.0f;
        effect->height = 40.0f;
        break;
    case 0x1C:
        effect->init = initDefaultEffectObj;
        effect->update = updateSpinningEffect;
        effect->draw = destroyObjWithEffect;
        effect->unk60 = 0;
        effect->width = 200.0f;
        effect->height = 1000.0f;
        break;
    case 0x1D:
        effect->init = initGrowAndSpinEffect;
        effect->update = growAndSpinEffect;
        effect->draw = destroyObjWithEffect;
        effect->unk60 = 0;
        effect->width = 150.0f;
        effect->height = 150.0f;
        break;
    case 0x13:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 2;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("shellboss_burst");
        effect->unkE4 = findSpriteId("shellboss_center");
        break;
    case 0x14:
        effect->init = readyEffectQuads;
        effect->update = drawEffectQuads;
        effect->draw = clearEffectQuads;
        effect->unk60 = 0;
        effect->width = 72.0f;
        effect->height = 20.0f;
        break;
    case 0x19:
        effect->init = spawnEffectParts;
        effect->update = updateEffectParts;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("bosseffect_pulse_laser");
        break;
    case 0x1E:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("bigalienbomb");
        break;
    case 0x15:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 3;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("diagonalballs1");
        effect->unkE4 = findSpriteId("diagonalballs2");
        effect->unkE8 = findSpriteId("redyellowglow");
        break;
    case 0x2D:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk48 = 4;
        effect->unk60 = 0;
        effect->unkDC = 2;
        effect->width = 26.0f;
        effect->height = 52.0f;
        effect->unkE0 = findSpriteId("missile_vburst");
        effect->unkE4 = findSpriteId("missileexhaust");
        break;
    case 0x2E:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk48 = 4;
        effect->unk60 = 0;
        effect->unkDC = 2;
        effect->width = 26.0f;
        effect->height = 52.0f;
        effect->unkE0 = findSpriteId("missile_fdoom");
        effect->unkE4 = findSpriteId("missileexhaust");
        break;
    case 0x2F:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk48 = 4;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 12.0f;
        effect->height = 28.0f;
        effect->unkE0 = findSpriteId("lethaleffect_3x3_boomerang");
        break;
    case 0x30:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk48 = 4;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 26.0f;
        effect->height = 34.0f;
        effect->unkE0 = findSpriteId("lethaleffect_3x3_ball");
        break;
    case 0x31:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk48 = 4;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 10.0f;
        effect->height = 8.0f;
        effect->unkE0 = findSpriteId("lethaleffect_3x3_boomerang");
        break;
    case 0x32:
    case 0x33:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk48 = 4;
        effect->unk60 = 0;
        effect->unkDC = 2;
        effect->width = 26.0f;
        effect->height = 52.0f;
        effect->unkE0 = findSpriteId("missile_hburst");
        effect->unkE4 = findSpriteId("missileexhaust");
        break;
    case 0x34:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk48 = 4;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 26.0f;
        effect->height = 52.0f;
        effect->unkE0 = findSpriteId("lethaleffect_hburst_left");
        break;
    case 0x35:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk48 = 4;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 26.0f;
        effect->height = 52.0f;
        effect->unkE0 = findSpriteId("lethaleffect_hburst_left");
        break;
    case 0x36:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk48 = 4;
        effect->unk60 = 0;
        effect->unkDC = 2;
        effect->width = 100.0f;
        effect->height = 100.0f;
        effect->unkE0 = findSpriteId("missile_fdoom");
        effect->unkE4 = findSpriteId("missileexhaust");
        break;
    case 0x37:
        effect->init = spawnEffectParts;
        effect->update = updateEffectSound;
        effect->draw = releaseEffectParts;
        effect->unk48 = 4;
        effect->unk60 = 0;
        effect->unkDC = 3;
        effect->width = 200.0f;
        effect->height = 200.0f;
        effect->unkE0 = findSpriteId("lethaleffect_fdoom_ball");
        effect->unkE4 = findSpriteId("lethaleffect_fdoom_ball02");
        effect->unkE8 = findSpriteId("lethaleffect_fdoom_ball03");
        effect->unk10C = 0xFA2;
        break;
    case 0x38:
        effect->init = attachSmokeTrail;
        effect->update = applyPartOffsets;
        effect->draw = resetEffectObject;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 26.0f;
        effect->height = 52.0f;
        effect->unkE0 = findSpriteId("missile_homey");
        break;
    case 0x39:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 26.0f;
        effect->height = 52.0f;
        effect->unkE0 = findSpriteId("powerup_timestop");
        break;
    case 0x3A:
        effect->init = attachSmokeTrail;
        effect->update = applyPartOffsets;
        effect->draw = resetEffectObject;
        effect->unk48 = 4;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 26.0f;
        effect->height = 52.0f;
        effect->unkE0 = findSpriteId("missile_vburst");
        break;
    case 0x41:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 16.0f;
        effect->height = 39.0f;
        effect->unkE0 = findSpriteId("tankmissile");
        break;
    case 0x42:
        effect->init = initEffectPart;
        effect->update = updateDigitCycle;
        effect->draw = releaseEffectHandle;
        effect->unkB8 = 0;
        effect->unk60 = 0;
        effect->width = 12.0f;
        effect->height = 9.0f;
        break;
    case 0x3B:
        effect->init = spawnEffectParts;
        effect->update = stepSpiralEffect;
        effect->draw = releaseEffectParts;
        effect->unk48 = 4;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 56.0f;
        effect->height = 56.0f;
        effect->unkE0 = findSpriteId("bigboomerang");
        break;
    case 0x3C:
        effect->init = attachSmokeTrail;
        effect->update = applyPartOffsets;
        effect->draw = resetEffectObject;
        effect->unk48 = 4;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 26.0f;
        effect->height = 52.0f;
        effect->unkE0 = findSpriteId("missile_homey");
        break;
    case 0x3D:
        effect->init = spawnEffectParts;
        effect->update = applyPartOffsets;
        effect->draw = releaseEffectParts;
        effect->unk48 = 4;
        effect->unk60 = 0;
        effect->unkDC = 1;
        effect->width = 23.0f;
        effect->height = 47.0f;
        effect->unkE0 = findSpriteId("tankradialbomb");
        break;
    case 0x3E:
        effect->init = readyEffectQuadPair;
        effect->update = updateSplitBeamQuads;
        effect->draw = releaseEffectQuads;
        effect->unk60 = 0;
        effect->width = 40.0f;
        effect->height = 50.0f;
        break;
    case 0x46:
        effect->init = initPowerupEffect;
        effect->update = applyEffectPartOffsets;
        effect->draw = releaseEffectPartsCallback;
        effect->unk108 = 0x3C;
        effect->unk109 = 0x6E;
        effect->unk10A = 0x73;
        effect->unk60 = 1;
        effect->unkDC = 1;
        effect->width = 34.0f;
        effect->height = 33.0f;
        effect->unkE0 = findSpriteId("powerupmulti");
        break;
    case 0x47:
        effect->init = initPowerupEffect;
        effect->update = applyEffectPartOffsets;
        effect->draw = releaseEffectPartsCallback;
        effect->unk108 = 0xAA;
        effect->unk109 = 0x50;
        effect->unk10A = 0x5A;
        effect->unk60 = 1;
        effect->unkDC = 1;
        effect->width = 34.0f;
        effect->height = 33.0f;
        effect->unkE0 = findSpriteId("powerupicon");
        break;
    case 0x48:
        effect->init = initPowerupEffect;
        effect->update = applyEffectPartOffsets;
        effect->draw = releaseEffectPartsCallback;
        effect->unk108 = 0xB4;
        effect->unk109 = 0x73;
        effect->unk10A = 0x32;
        effect->unk60 = 1;
        effect->unkDC = 1;
        effect->width = 34.0f;
        effect->height = 33.0f;
        effect->unkE0 = findSpriteId("powerupicon");
        break;
    case 0x49:
        effect->init = initPowerupEffect;
        effect->update = applyEffectPartOffsets;
        effect->draw = releaseEffectPartsCallback;
        effect->unk60 = 1;
        effect->unkDC = 1;
        effect->width = 34.0f;
        effect->height = 33.0f;
        effect->unkE0 = findSpriteId("powerupicon");
        break;
    case 0x4A:
        effect->init = initPowerupEffect;
        effect->update = applyEffectPartOffsets;
        effect->draw = releaseEffectPartsCallback;
        effect->unk108 = 0x7D;
        effect->unk109 = 0x37;
        effect->unk10A = 0xA0;
        effect->unk60 = 1;
        effect->unkDC = 2;
        effect->width = 34.0f;
        effect->height = 33.0f;
        effect->unkE0 = findSpriteId("powerupshieldglow");
        effect->unkE4 = findSpriteId("tankmissile");
        break;
    case 0x4B:
        effect->init = initPowerupEffect;
        effect->update = applyEffectPartOffsets;
        effect->draw = releaseEffectPartsCallback;
        effect->unk108 = 0x7D;
        effect->unk109 = 0x37;
        effect->unk10A = 0xA0;
        effect->unk60 = 1;
        effect->unkDC = 2;
        effect->width = 34.0f;
        effect->height = 33.0f;
        effect->unkE0 = findSpriteId("powerupshieldglow");
        effect->unkE4 = findSpriteId("tankmissile");
        break;
    case 0x4D:
        effect->init = initPowerupEffect;
        effect->update = applyEffectPartOffsets;
        effect->draw = releaseEffectPartsCallback;
        effect->unk108 = 0x55;
        effect->unk109 = 0x82;
        effect->unk10A = 0x3C;
        effect->unk60 = 1;
        effect->unkDC = 1;
        effect->width = 34.0f;
        effect->height = 33.0f;
        effect->unkE0 = findSpriteId("powerupicon");
        break;
    case 0x4E:
        effect->init = initPowerupEffect;
        effect->update = applyEffectPartOffsets;
        effect->draw = releaseEffectPartsCallback;
        effect->unk108 = 0x55;
        effect->unk109 = 0x82;
        effect->unk10A = 0x3C;
        effect->unk60 = 1;
        effect->unkDC = 2;
        effect->width = 34.0f;
        effect->height = 33.0f;
        effect->unkE0 = findSpriteId("powerupshieldglow");
        effect->unkE4 = findSpriteId("powerupbonus");
        break;
    case 0x4F:
        effect->init = initPowerupEffect;
        effect->update = applyEffectPartOffsets;
        effect->draw = releaseEffectPartsCallback;
        effect->unk108 = 0x7D;
        effect->unk109 = 0x37;
        effect->unk10A = 0xA0;
        effect->unk60 = 1;
        effect->unkDC = 1;
        effect->width = 34.0f;
        effect->height = 33.0f;
        effect->unkE0 = findSpriteId("powerupshield");
        break;
    case 0x50:
        effect->init = initPowerupEffect;
        effect->update = applyEffectPartOffsets;
        effect->draw = releaseEffectPartsCallback;
        effect->unk108 = 0x55;
        effect->unk109 = 0x82;
        effect->unk10A = 0x3C;
        effect->unk60 = 1;
        effect->unkDC = 1;
        effect->width = 34.0f;
        effect->height = 33.0f;
        effect->unkE0 = findSpriteId("powerupbonus");
        break;
    case 0x4C:
    case 0x51:
        effect->init = initPowerupEffect;
        effect->update = applyEffectPartOffsets;
        effect->draw = releaseEffectPartsCallback;
        effect->unk108 = 0x55;
        effect->unk109 = 0x82;
        effect->unk10A = 0x3C;
        effect->unk60 = 1;
        effect->unkDC = 2;
        effect->width = 34.0f;
        effect->height = 33.0f;
        effect->unkE0 = findSpriteId("powerupbonusglow");
        effect->unkE4 = findSpriteId("tankmissile");
        break;
    }

    effect->init(effect);
    activeEffectCount++;
    if (effect->unk60 != 0) {
        activeFlaggedEffectCount++;
    }

    switch (effect->type) {
    case 0x2D:
        setEffectGroupPosition(effect, 0.0f, 180.0f, 0.0f);
        break;
    case 0x34:
        setEffectGroupPosition(effect, 0.0f, 180.0f, 90.0f);
        setEffectPartOffsets(effect, 0.5f, 1.0f, 1.0f);
        break;
    case 0x35:
        setEffectGroupPosition(effect, 0.0f, 180.0f, 270.0f);
        setEffectPartOffsets(effect, 0.5f, 1.0f, 1.0f);
        break;
    }

    return effect;
}

