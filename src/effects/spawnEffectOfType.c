#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s16 unk0;
    s16 pad2;
    s32 unk4;
} Slot8;

typedef struct Effect {
    u8 unk0;
    u8 type;
    u8 unk2;
    u8 pad3;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 pad1C[4];
    f32 unk20;
    f32 unk24;
    s32 unk28;
    u8 pad2C[4];
    s32 unk30;
    u8 pad34[4];
    s32 unk38;
    s32 unk3C;
    void (*init)(struct Effect *, void *);
    void *update;
    void *draw;
    s32 unk4C;
    u8 pad50[4];
    s32 unk54;
    u8 pad58[0x10];
    s32 unk68;
    s32 unk6C;
    u8 pad70[0x1C];
    Slot8 *slot;
    s32 slotIdx;
} Effect;

Effect *allocEffect(void);
s32 allocEffectSlot(void);
void startEffectSound(Effect *, void *);
void tickDigitSlotAnim(void);
void releaseEffectSprite(void);
void spawnJitteredEffects(Effect *, void *);
void setupEffectSprites(Effect *, void *);
void syncChildPositions(void);
void releaseTypedEffectParts(void);
void initEffectSlot(Effect *, void *);
void func_80033864(void);
void finishSlotEffect(void);
void releaseEntryCallback(void);
void releaseEntryInUse(void);
s16 findSpriteId(char *);

extern u8 soundsDisabled;
extern s32 effectSpawnCount;
extern Slot8 effectSlots[];

/* Allocates an effect of the given type (0-12) and sets its init/update/draw callbacks, sizes and sound. Sound-enabled types take a slot from effectSlots and an effect name; with sounds disabled, the quiet fallback callbacks are used. param is stored as the effect's argument and passed to init. */
Effect *spawnEffectOfType(s32 effectType, s32 param) {
    void *initArg = NULL;
    Effect *effect = allocEffect();

    if (effect == NULL) {
        return NULL;
    }

    effect->type = effectType;
    effect->unk0 = 1;
    effect->unk2 = 0;
    effect->unk28 = 0;
    effect->unk30 = 0;
    effect->unk4C = param;
    effect->unk10 = 0;
    effect->unk14 = 0;
    effect->unk18 = 0;
    effect->unk38 = 0;
    effect->unk3C = 0;

    switch (effect->type) {
    case 0:
        if (soundsDisabled) {
            effect->init = startEffectSound;
            effect->update = tickDigitSlotAnim;
            effect->draw = releaseEffectSprite;
            effect->unk54 = 1;
            effect->unk20 = 39.0f;
            effect->unk24 = 39.0f;
        } else {
            effect->init = spawnJitteredEffects;
            effect->update = syncChildPositions;
            effect->draw = releaseTypedEffectParts;
            effect->unk68 = 1;
            effect->unk20 = 90.0f;
            effect->unk24 = 88.0f;
            effect->unk6C = findSpriteId("smokeyflame");
        }
        break;
    case 9:
        if (soundsDisabled) {
            effect->init = startEffectSound;
            effect->update = tickDigitSlotAnim;
            effect->draw = releaseEffectSprite;
            effect->unk54 = 3;
            effect->unk20 = 39.0f;
            effect->unk24 = 39.0f;
        } else {
            effect->init = initEffectSlot;
            effect->update = func_80033864;
            effect->draw = finishSlotEffect;
            effect->slotIdx = allocEffectSlot();
            effect->slot = &effectSlots[effect->slotIdx];
            effect->slot->unk4 = param;
            effect->slot->unk0 = 0;
            initArg = releaseEntryInUse;
        }
        break;
    case 12:
        effect->init = initEffectSlot;
        effect->update = func_80033864;
        effect->draw = finishSlotEffect;
        effect->slotIdx = allocEffectSlot();
        effect->slot = &effectSlots[effect->slotIdx];
        effect->slot->unk4 = param;
        effect->slot->unk0 = 3;
        initArg = NULL;
        break;
    case 1:
        if (soundsDisabled) {
            effect->init = startEffectSound;
            effect->update = tickDigitSlotAnim;
            effect->draw = releaseEffectSprite;
            effect->unk54 = 5;
            effect->unk20 = 39.0f;
            effect->unk24 = 39.0f;
        } else {
            effect->init = spawnJitteredEffects;
            effect->update = syncChildPositions;
            effect->draw = releaseTypedEffectParts;
            effect->unk68 = 1;
            effect->unk20 = 65.0f;
            effect->unk24 = 48.0f;
            effect->unk6C = findSpriteId("groundhit");
        }
        break;
    case 11:
        effect->init = spawnJitteredEffects;
        effect->update = syncChildPositions;
        effect->draw = releaseTypedEffectParts;
        effect->unk68 = 1;
        effect->unk20 = 65.0f;
        effect->unk24 = 48.0f;
        effect->unk6C = findSpriteId("bosseffect_pulse_groundhit");
        break;
    case 2:
        if (soundsDisabled) {
            effect->init = startEffectSound;
            effect->update = tickDigitSlotAnim;
            effect->draw = releaseEffectSprite;
            effect->unk54 = 2;
            effect->unk2 = 4;
            effect->unk20 = 39.0f;
            effect->unk24 = 39.0f;
        } else {
            effect->init = initEffectSlot;
            effect->update = func_80033864;
            effect->draw = finishSlotEffect;
            effect->unk20 = 121.0f;
            effect->unk24 = 115.0f;
            effect->slotIdx = allocEffectSlot();
            effect->slot = &effectSlots[effect->slotIdx];
            effect->slot->unk4 = param;
            effect->slot->unk0 = 1;
        }
        break;
    case 3:
        if (soundsDisabled) {
            effect->init = startEffectSound;
            effect->update = tickDigitSlotAnim;
            effect->draw = releaseEffectSprite;
            effect->unk54 = 6;
            effect->unk20 = 39.0f;
            effect->unk24 = 39.0f;
        } else {
            effect->init = startEffectSound;
            effect->update = tickDigitSlotAnim;
            effect->draw = releaseEffectSprite;
            effect->unk54 = 0;
            effect->unk20 = 39.0f;
            effect->unk24 = 39.0f;
        }
        break;
    case 4:
        effect->init = spawnJitteredEffects;
        effect->update = syncChildPositions;
        effect->draw = releaseTypedEffectParts;
        effect->unk68 = 1;
        effect->unk20 = 123.0f;
        effect->unk24 = 102.0f;
        effect->unk6C = findSpriteId("blucloud");
        break;
    case 5:
        effect->init = setupEffectSprites;
        effect->update = syncChildPositions;
        effect->draw = releaseTypedEffectParts;
        effect->unk68 = 1;
        effect->unk20 = 122.0f;
        effect->unk24 = 112.0f;
        effect->unk6C = findSpriteId("vburst");
        initArg = releaseEntryCallback;
        break;
    case 6:
        effect->init = spawnJitteredEffects;
        effect->update = syncChildPositions;
        effect->draw = releaseTypedEffectParts;
        effect->unk68 = 1;
        effect->unk20 = 55.0f;
        effect->unk24 = 30.0f;
        effect->unk6C = findSpriteId("RingBlow10");
        break;
    case 7:
        effect->init = initEffectSlot;
        effect->update = func_80033864;
        effect->draw = finishSlotEffect;
        effect->unk20 = 90.0f;
        effect->unk24 = 88.0f;
        effect->slotIdx = allocEffectSlot();
        effect->slot = &effectSlots[effect->slotIdx];
        effect->slot->unk4 = param;
        effect->slot->unk0 = 0;
        break;
    case 8:
        effect->init = initEffectSlot;
        effect->update = func_80033864;
        effect->draw = finishSlotEffect;
        effect->unk20 = 90.0f;
        effect->unk24 = 88.0f;
        break;
    case 10:
        if (soundsDisabled) {
            effect->init = startEffectSound;
            effect->update = tickDigitSlotAnim;
            effect->draw = releaseEffectSprite;
            effect->unk54 = 4;
            effect->unk20 = 39.0f;
            effect->unk24 = 39.0f;
        }
        break;
    }

    effect->init(effect, initArg);
    effectSpawnCount++;
    return effect;
}

