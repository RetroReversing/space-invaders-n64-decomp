#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void setEffectPosition(void *, f32, f32, f32); /* matched callee */
void setEffectVelocity(void *, f32, f32, f32); /* matched callee */
void setEffectAccel(void *, f32, f32, f32); /* matched callee */
void setEffectHandler(void *, s32, s32, s32); /* matched callee */
void *spawnEffect(M2C_UNK);                       /* extern */
M2C_UNK soundCommand(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK onBombHitEvent;

/* Spawns the bomb-hit effect at the bomb stage's position, starts it moving up, hooks up onBombHitEvent as its callback, counts the hit in stage->bombCount and plays the hit sound. */
void spawnBombHitEffect(BombStage *stage) {
    void *effect;

    effect = spawnEffect(0x1E);
    setEffectPosition(effect, stage->x, stage->y, stage->z);
    M2C_FIELD(effect, f32 *, 0x4C) = 10.0f;
    setEffectAccel(effect, 0.0f, 0.0f, 0.0f);
    setEffectVelocity(effect, 0.0f, M2C_FIELD(effect, f32 *, 0x4C), 0.0f);
    M2C_FIELD(effect, f32 *, 0x50) = 0.0f;
    M2C_FIELD(effect, M2C_UNK **, 0x9C) = (M2C_UNK *)stage;
    setEffectHandler(effect, (s32) &onBombHitEvent, (s32) stage, 1);
    stage->bombCount = (s32) (stage->bombCount + 1);
    soundCommand(0xBC2, 0, 0, 0, 0);
}

