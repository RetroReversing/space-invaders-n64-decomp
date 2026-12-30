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
f32 sinAngle(s32);                             /* extern */
void *spawnEffect(M2C_UNK);                       /* extern */
s32 pickLiveBombTarget(void **);                         /* extern */
s16 atan2Angle(f32, f32);                        /* extern */
extern M2C_UNK onBombHitEvent;

typedef struct {
    u8 pad0[0x100];
    s32 unk100;
    u8 pad104[4];
    f32 unk108;
    f32 unk10C;
    f32 unk110;
} Rec_arg0;
typedef struct {
    u8 pad0[8];
    f32 unk8;
    f32 unkC;
} Rec_sp10;
typedef struct {
    u8 pad0[0x4C];
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    u8 pad60[0x3C];
    s32 *unk9C;
} Rec_temp_v0;

/* Aims at a live target and fires two effect shots from the owner's position, each with a phase offset and the bomb-hit callback. */ void fireAimedShotPair(Rec_arg0 *owner) {
    Rec_sp10 *target;
    f32 velX;
    s16 aimAngle;
    s32 i;
    Rec_temp_v0 *shot;

    if (pickLiveBombTarget(&target) & 0xFF) {
        aimAngle = atan2Angle(target->unkC - owner->unk10C, target->unk8 - owner->unk108);
        for (i = 0; i < 2; i++) {
            shot = (Rec_temp_v0 *) spawnEffect(0x17);
            setEffectPosition((void *) shot, owner->unk108, owner->unk10C, owner->unk110);
            shot->unk54 = (f32) owner->unk108;
            shot->unk58 = (f32) owner->unk10C;
            shot->unk5C = (f32) owner->unk110;
            setEffectAccel((void *) shot, 0.0f, 0.0f, 0.0f);
            shot->unk50 = (f32) (i * 0x3FA4);
            shot->unk4C = 12.5f;
            velX = sinAngle((s16) (aimAngle + 0x4000)) * shot->unk4C;
            setEffectVelocity((void *) shot, velX, sinAngle((s32) aimAngle) * shot->unk4C, 0.0f);
            shot->unk9C = (void *) owner;
            setEffectHandler((void *) shot, (s32) &onBombHitEvent, (s32) (void *) owner, 1);
            owner->unk100 += 1;
        }
    }
}

