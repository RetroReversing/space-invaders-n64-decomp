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
extern M2C_UNK D_8006E5DC;
extern M2C_UNK onBombHitEvent;

/* Fires three bombs from owner evenly spaced around a ring, each with the same bomb-hit callback; bomb count is kept in owner->unk100. */ /* Fires three bombs from owner spread around a ring at random-offset angles, each with the same bomb-hit callback; bomb count is kept in owner->unk100. */ void fireBombRing(void *owner, M2C_UNK arg1) {
    M2C_UNK var_a1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    u16 angle;
    s16 temp_s0_2;
    s32 shot;
    void *bomb;

    var_a1 = arg1;
    shot = 0;
    do {
        bomb = spawnEffect(0x11, var_a1);
        copyVec3ToObjPos(M2C_FIELD(bomb, M2C_UNK **, 0xF0), &D_8006E5DC);
        angle = M2C_FIELD(owner, u16 *, 0x76) + (((shot & 0xFF) * 0x1B6E) + 0x1556);
        temp_fs0 = M2C_FIELD(owner, f32 *, 0xE4) * sinAngle(angle);
        temp_s0_2 = angle + 0x4000;
        setEffectPosition(bomb, M2C_FIELD(owner, f32 *, 0x28) + temp_fs0, M2C_FIELD(owner, f32 *, 0x2C) + (M2C_FIELD(owner, f32 *, 0xE8) * sinAngle(temp_s0_2)), M2C_FIELD(owner, f32 *, 0x30));
        temp_fs0_2 = sinAngle(angle) * 10.0f;
        setEffectVelocity(bomb, temp_fs0_2, sinAngle(temp_s0_2) * 10.0f, 0.0f);
        setEffectAccel(bomb, 0.0f, 0.0f, 0.0f);
        M2C_FIELD(bomb, M2C_UNK **, 0x9C) = owner;
        setEffectHandler(bomb, (s32) &onBombHitEvent, (s32) owner, 1);
        shot += 1;
        M2C_FIELD(owner, s32 *, 0x100) = (s32) (M2C_FIELD(owner, s32 *, 0x100) + 1);
        var_a1 = 0;
    } while ((u32) (shot & 0xFF) < 3U);
    soundCommand(0xBC2, 0, 1, 0, 0);
}

