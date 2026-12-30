#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setEffectPosition(void *, f32, f32, f32);
void setEffectVelocity(void *, f32, f32, f32);
void setEffectAccel(void *, f32, f32, f32);
void setEffectHandler(void *, s32, s32, s32);
f32 sinAngle(s16);
void *spawnEffect(s32);
s32 soundCommand(s32, s32, s32, s32, s32);
extern s32 onBombHitEvent;

typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x44];
    f32 unk50;
    u8 pad54[0x48];
    void *unk9C;
} UnkObj;

typedef struct {
    u8 pad0[0x28];
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    u8 pad34[0xCC];
    s32 unk100;
} Arg0;

/* Spawns a burst of eight effect particles around a bomb source (four arms, two sides each), gives them velocities, links them to onBombHitEvent, and plays the burst sound. */ void spawnBombBurst(Arg0 *source) {
    UnkObj *particle;
    f32 velX;
    f32 velY;
    f32 speed = 25.0f;
    s16 baseAngle;
    s16 ang2;
    s16 angle;
    s32 arm;
    s32 side;

    baseAngle = 0x4000;
    for (arm = 0; arm < 4; arm++, baseAngle += 0xAAA) {
        for (side = 0; side < 2; side++) {
            particle = spawnEffect(0x1F);
            if (side == 0) {
                particle->unk50 = baseAngle;
                particle->unk4 = source->unk28 - 100.0f;
                angle = baseAngle;
            } else {
                particle->unk50 = (s16)(-0x8000 - baseAngle);
                particle->unk4 = source->unk28 + 100.0f;
                angle = -0x8000 - baseAngle;
            }
            particle->unk50 = -(particle->unk50 - 16384.0f);
            velX = sinAngle((s16)(angle + 0x4000)) * speed;
            velY = sinAngle(angle) * speed;
            particle->unk8 = source->unk2C + -450.0f;
            setEffectPosition(particle, particle->unk4, particle->unk8, source->unk30 - 50.0f);
            setEffectVelocity(particle, velX, velY, 0.0f);
            setEffectAccel(particle, 0.0f, 0.0f, 0.0f);
            particle->unk9C = source;
            setEffectHandler(particle, (s32)&onBombHitEvent, (s32)source, 1);
            source->unk100++;
        }
    }
    soundCommand(0xBC2, 0, 0, 0, 0);
}

