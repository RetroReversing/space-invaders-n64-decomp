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
M2C_UNK attachObjEffect();                            /* extern */
void *spawnEffect(M2C_UNK);                       /* extern */
s32 soundCommand(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK handleObjSlotEvent;

/* Keeps a follow effect above the object: spawns one on first call, otherwise moves the existing effect to the object's position. */ void trackObjEffect(void *obj) {
    void *effect;
    void *newEffect;

    if ((u32) (M2C_FIELD(obj, u8 *, 0x14) - 3) < 6U) {
        attachObjEffect();
        return;
    }
    effect = M2C_FIELD(obj, M2C_UNK **, 0x94);
    if (effect == NULL) {
        newEffect = spawnEffect(3);
        setEffectPosition(newEffect, M2C_FIELD(obj, f32 *, 8), M2C_FIELD(obj, f32 *, 0xC) + M2C_FIELD(obj, f32 *, 0x24) + 150.0f, M2C_FIELD(obj, f32 *, 0x10));
        setEffectVelocity(newEffect, 0.0f, 0.0f, 0.0f);
        setEffectAccel(newEffect, 0.0f, 0.0f, 0.0f);
        setEffectHandler(newEffect, (s32) &handleObjSlotEvent, (s32) obj, 1);
        M2C_FIELD(obj, M2C_UNK **, 0x94) = newEffect;
        M2C_FIELD(obj, s32 *, 0x18) = soundCommand(0xBC2, 0, 3, 0, 0);
        M2C_FIELD(newEffect, M2C_UNK **, 0x9C) = obj;
        return;
    }
    setEffectPosition(effect, M2C_FIELD(obj, f32 *, 8), M2C_FIELD(obj, f32 *, 0xC) + M2C_FIELD(obj, f32 *, 0x24) + 150.0f, M2C_FIELD(obj, f32 *, 0x10));
}

