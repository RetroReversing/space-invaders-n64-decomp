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

void releaseEffect(void *); /* matched callee */
void setEffectPosition(void *, f32, f32, f32); /* matched callee */
void setEffectVelocity(void *, f32, f32, f32); /* matched callee */
void setEffectAccel(void *, f32, f32, f32); /* matched callee */
void setEffectHandler(void *, s32, s32, s32); /* matched callee */
void *spawnEffect(M2C_UNK);                       /* extern */
extern M2C_UNK handleObjSlotEvent;

/* Same as spawnAttachedEffect, but spawns effect 13 instead of 11; the effect goes into the first free slot at 0x94, 0x98 or 0x9C. */ /* Same as spawnAttachedEffect, but spawns effect 13 and uses a different scale; the effect goes into the first free slot at 0x94, 0x98 or 0x9C. */ void spawnAttachedEffectAlt(void *obj) {
    void *effect;

    if (M2C_FIELD(obj, s32 *, 0x70) == 0) {
        effect = spawnEffect(0xD);
        setEffectPosition(effect, M2C_FIELD(obj, f32 *, 8), M2C_FIELD(obj, f32 *, 0xC) + M2C_FIELD(obj, f32 *, 0x24), M2C_FIELD(obj, f32 *, 0x10));
        setEffectVelocity(effect, 0.0f, (f32) M2C_FIELD(obj, u32 *, 0xA4), 0.0f);
        setEffectAccel(effect, 0.0f, 0.0f, 0.0f);
        M2C_FIELD(effect, M2C_UNK **, 0x9C) = obj;
        if (M2C_FIELD(obj, M2C_UNK **, 0x94) == NULL) {
            setEffectHandler(effect, (s32) &handleObjSlotEvent, (s32) obj, 1);
            M2C_FIELD(obj, M2C_UNK **, 0x94) = effect;
            return;
        }
        if (M2C_FIELD(obj, M2C_UNK **, 0x98) == NULL) {
            setEffectHandler(effect, (s32) &handleObjSlotEvent, (s32) obj, 2);
            M2C_FIELD(obj, M2C_UNK **, 0x98) = effect;
            return;
        }
        if (M2C_FIELD(obj, M2C_UNK **, 0x9C) == NULL) {
            setEffectHandler(effect, (s32) &handleObjSlotEvent, (s32) obj, 3);
            M2C_FIELD(obj, M2C_UNK **, 0x9C) = effect;
            return;
        }
        releaseEffect(effect);
    }
}

