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
void copyVec3ToObjPos(void *, void *); /* matched callee */
f32 sinAngle(s16);                             /* extern */
void *spawnEffect(M2C_UNK);                       /* extern */
M2C_UNK soundCommand(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern u8 explosionToggle;
extern M2C_UNK onBombHitEvent;

/* Spawns a ring of explosion effects around a bomb, alternating between two spread patterns each call, and plays the explosion sound. */ void spawnBombExplosion(void *bomb) {
    f32 offsetX;
    f32 velocityX;
    s16 angle;
    s16 velocityAngle;
    s32 i;
    s32 count;
    s32 phaseBase;
    void *effect;

    if (explosionToggle != 0) {
        count = 4;
        explosionToggle = 0;
        phaseBase = 0x2B6E;
    } else {
        count = 5;
        phaseBase = 0x2492;
        explosionToggle = 1;
    }
    i = 0;
    if (count != 0) {
        do {
            effect = spawnEffect(0x15);
            copyVec3ToObjPos(M2C_FIELD(effect, M2C_UNK **, 0xF0), "?\0\0\0?\0\0\0?");
            angle = M2C_FIELD(bomb, u16 *, 0x76) + 0x4000;
            offsetX = sinAngle(angle) * 1200.0f;
            setEffectPosition(effect, M2C_FIELD(bomb, f32 *, 0x28) - offsetX, M2C_FIELD(bomb, f32 *, 0x2C) - (sinAngle((s16) (angle + 0x4000)) * 1200.0f), M2C_FIELD(bomb, f32 *, 0x30));
            velocityAngle = M2C_FIELD(bomb, u16 *, 0x76) + phaseBase + ((i & 0xFF) * 0xDB7);
            velocityX = sinAngle(velocityAngle) * 15.0f;
            setEffectVelocity(effect, velocityX, sinAngle((s16) (velocityAngle + 0x4000)) * 15.0f, 0.0f);
            setEffectAccel(effect, 0.0f, 0.0f, 0.0f);
            M2C_FIELD(effect, M2C_UNK **, 0x9C) = bomb;
            setEffectHandler(effect, (s32) &onBombHitEvent, (s32) bomb, 1);
            i += 1;
            M2C_FIELD(bomb, s32 *, 0x100) = (s32) (M2C_FIELD(bomb, s32 *, 0x100) + 1);
        } while ((i & 0xFF) < count);
    }
    soundCommand(0xBC2, 0, 0, 0, 0);
}

