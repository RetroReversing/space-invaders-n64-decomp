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
f32 sinAngle(s16);                             /* extern */
void *spawnEffect(M2C_UNK);                       /* extern */
u8 pickLiveBombTarget(void **);                          /* extern */
s16 atan2Angle(f32, f32);                        /* extern */
extern M2C_UNK onBombHitEvent;

/* Aims at the nearest live bomb target and fires one bomb from the shooter, faster at higher levels. */ void fireAimedBomb(void *shooter) {
    void *target;
    f32 velX;
    f32 bombSpeed;
    s16 aimAngle;
    s32 level;
    void *bomb;

    aimAngle = 0;
    if (pickLiveBombTarget(&target)) {
        aimAngle = atan2Angle(M2C_FIELD(target, f32 *, 0xC) - M2C_FIELD(shooter, f32 *, 0x10C), M2C_FIELD(target, f32 *, 8) - M2C_FIELD(shooter, f32 *, 0x108));
    }
    level = M2C_FIELD(shooter, s32 *, 0xF4) / 10;
    switch (level) {
    case 1:
        bomb = spawnEffect(0x1A);
        bombSpeed = 40.0f;
        break;
    case 2:
    default:
        bomb = spawnEffect(0x1B);
        bombSpeed = 50.0f;
        break;
    case 0:
        bomb = spawnEffect(0x1C);
        bombSpeed = 30.0f;
        break;
    }
    M2C_FIELD(bomb, f32 *, 0x50) = 16384.0f;
    setEffectPosition(bomb, M2C_FIELD(shooter, f32 *, 0x108), M2C_FIELD(shooter, f32 *, 0x10C), M2C_FIELD(shooter, f32 *, 0x30));
    velX = sinAngle((s16) (aimAngle + 0x4000)) * bombSpeed;
    setEffectVelocity(bomb, velX, sinAngle(aimAngle) * bombSpeed, 0.0f);
    setEffectAccel(bomb, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(bomb, M2C_UNK **, 0x9C) = shooter;
    setEffectHandler(bomb, (s32) &onBombHitEvent, (s32) shooter, 1);
    M2C_FIELD(shooter, s32 *, 0x100) = (s32) (M2C_FIELD(shooter, s32 *, 0x100) + 1);
}

