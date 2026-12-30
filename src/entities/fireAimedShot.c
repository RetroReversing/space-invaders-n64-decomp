#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setEffectPosition(void *, f32, f32, f32);
void setEffectVelocity(void *, f32, f32, f32);
void setEffectAccel(void *, f32, f32, f32);
void setEffectHandler(void *, s32, s32, s32);
f32 sinAngle(s16);
u32 randomU32(void);
void *spawnEffect(s32);
s32 soundCommand(s32, s32, s32, s32, s32);
s16 atan2Angle(f32, f32);
extern s32 onBombHitEvent;

/* Fires an aimed shot: it starts at the top edge at a random x and is aimed at a random x on the bottom edge, at a fixed speed. It counts toward the stage's bomb count and plays the drop sound. */
void fireAimedShot(BombStage *stage)
{
    void *shot;
    f32 startX;
    f32 target[4];
    f32 speed = 20.0f;

    shot = spawnEffect(0x1D);
    startX = (f32) (randomU32() % 24) * 100.0f - 1200.0f;
    *(f32 *) ((s8 *) shot + 8) = -900.0f;
    *(f32 *) ((s8 *) shot + 4) = startX;
    target[0] = (f32) (randomU32() % 24) * 100.0f - 1200.0f;
    target[1] = 900.0f;
    *(f32 *) ((s8 *) shot + 0x50) = atan2Angle(target[1] - *(f32 *) ((s8 *) shot + 8), target[0] - *(f32 *) ((s8 *) shot + 4));
    setEffectPosition(shot, *(f32 *) ((s8 *) shot + 4), *(f32 *) ((s8 *) shot + 8), stage->z);
    setEffectVelocity(shot, sinAngle((s16) (*(f32 *) ((s8 *) shot + 0x50) + 16384.0f)) * speed, sinAngle((s16) (*(f32 *) ((s8 *) shot + 0x50))) * speed, 0.0f);
    setEffectAccel(shot, 0.0f, 0.0f, 0.0f);
    *(void **) ((s8 *) shot + 0x9C) = stage;
    setEffectHandler(shot, (s32) &onBombHitEvent, (s32) stage, 1);
    stage->bombCount += 1;
    soundCommand(0xBC2, 0, 1, 0, 0);
}
