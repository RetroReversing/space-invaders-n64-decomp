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
void *spawnEffect(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK soundCommand(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 bombDropCooldown;
extern M2C_UNK unitScale;
extern M2C_UNK onBombHitEvent;

/* Drops a fan of seven bombs from an alien shooter, spaced around its angle, then plays the drop sound. Does nothing while the cooldown runs or once the shooter has dropped 51 bombs. */ void dropBombSpread(void *shooter, M2C_UNK effectArg) {
    M2C_UNK spawnArg;
    f32 offsetX;
    f32 velX;
    s16 angleCos;
    s32 angle;
    s32 bombIndex;
    void *bomb;

    spawnArg = effectArg;
    if (bombDropCooldown > 0) {
        bombDropCooldown -= 1;
        return;
    }
    bombIndex = 0;
    if (M2C_FIELD(shooter, s32 *, 0x100) < 0x33) {
        bombDropCooldown = 0x5A;
        do {
            bomb = spawnEffect(0x11, spawnArg);
            copyVec3ToObjPos(M2C_FIELD(bomb, M2C_UNK **, 0xF0), &unitScale);
            angle = (s32) ((f32) M2C_FIELD(shooter, s16 *, 0x76) + 5462.0f + (f32) ((bombIndex & 0xFF) * 0xDB7));
            offsetX = M2C_FIELD(shooter, f32 *, 0xE4) * sinAngle((s16) angle);
            angleCos = angle + 0x4000;
            setEffectPosition(bomb, M2C_FIELD(shooter, f32 *, 0x28) + offsetX, M2C_FIELD(shooter, f32 *, 0x2C) + (M2C_FIELD(shooter, f32 *, 0xE8) * sinAngle(angleCos)), M2C_FIELD(shooter, f32 *, 0x30));
            velX = sinAngle((s16) angle) * 15.0f;
            setEffectVelocity(bomb, velX, sinAngle(angleCos) * 15.0f, 0.0f);
            setEffectAccel(bomb, 0.0f, 0.0f, 0.0f);
            M2C_FIELD(bomb, M2C_UNK **, 0x9C) = shooter;
            setEffectHandler(bomb, (s32) &onBombHitEvent, (s32) shooter, 1);
            bombIndex += 1;
            M2C_FIELD(shooter, s32 *, 0x100) = (s32) (M2C_FIELD(shooter, s32 *, 0x100) + 1);
            spawnArg = 0;
        } while ((u32) (bombIndex & 0xFF) < 7U);
        soundCommand(0xBC2, 0, 0, 0, 0);
    }
}

