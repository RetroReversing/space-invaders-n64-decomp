#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
u32 randomU32(void);
void *acquireSpriteObj(s16);
void queueSpriteRelease(void *);

typedef struct {
    u8 pad0[0x14];
    f32 unk14;
    f32 unk18;
    u8 pad1C[0x20];
    f32 unk3C;
} UnkObj;

typedef struct {
    u8 pad0[1];
    u8 unk1;
    u8 pad2[0x66];
    s32 unk68;
    u8 pad6C[2];
    s16 unk6E[7];
    UnkObj *unk7C[4];
} UnkArg;

/* For each effect id in owner's list, looks up the effect object and resets it. Unless owner->unk1 is set, gives each effect a random scale of about 1.7 to 2.3 and a random starting rotation of 0 to 359 degrees. */ void spawnJitteredEffects(UnkArg *owner) {
    s32 effectIndex;
    f32 jitterScale;

    for (effectIndex = 0; effectIndex < owner->unk68; effectIndex++) {
        owner->unk7C[effectIndex] = acquireSpriteObj(owner->unk6E[effectIndex * 2]);
        queueSpriteRelease(owner->unk7C[effectIndex]);
        if (owner->unk7C[effectIndex] != NULL && owner->unk1 == 0) {
            jitterScale = (f32)(s16)((randomU32() % 100) - 0x1E) / 100.0f + 2.0f;
            owner->unk7C[effectIndex]->unk14 = jitterScale;
            owner->unk7C[effectIndex]->unk18 = jitterScale;
            owner->unk7C[effectIndex]->unk3C += (f32)(randomU32() % 360);
        }
    }
}

