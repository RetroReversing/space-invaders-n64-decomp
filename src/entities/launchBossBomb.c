#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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
s32 pickLiveBombTarget(void **);                         /* extern */
extern M2C_UNK onBombHitEvent;

/* Picks a live bomb target and launches a bomb effect at it, falling in from a fixed start point; bombs launched by the boss are counted at +0x100. */ void launchBossBomb(s32 boss) {
    void *target;
    void *bombEffect;

    target = NULL;
    if (pickLiveBombTarget(&target) & 0xFF) {
        bombEffect = spawnEffect(0x18);
        M2C_FIELD(bombEffect, M2C_UNK **, 0xA0) = target;
        M2C_FIELD(bombEffect, f32 *, 0xA8) = (f32) M2C_FIELD(target, f32 *, 8);
        M2C_FIELD(bombEffect, f32 *, 0xAC) = (f32) M2C_FIELD(target, f32 *, 0xC);
        setEffectPosition(bombEffect, -125.0f, -200.0f, -150.0f);
        setEffectAccel(bombEffect, 0.0f, 0.0f, 0.0f);
        setEffectVelocity(bombEffect, 0.0f, 0.1f, 0.0f);
        M2C_FIELD(bombEffect, s32 *, 0x9C) = boss;
        M2C_FIELD(bombEffect, f32 *, 0x4C) = 0.005f;
        M2C_FIELD(bombEffect, f32 *, 0x50) = 364.0f;
        setEffectHandler(bombEffect, (s32) &onBombHitEvent, boss, 1);
        M2C_FIELD(boss, s32 *, 0x100) = (s32) (M2C_FIELD(boss, s32 *, 0x100) + 1);
        soundCommand(0xBC2, 0, 1, 0, 0);
    }
}

