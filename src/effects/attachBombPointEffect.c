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

void detachEffectFromOwner(void *); /* matched callee */
void releaseEffect(void *); /* matched callee */
void setEffectPosition(void *, f32, f32, f32); /* matched callee */
void setEffectVelocity(void *, f32, f32, f32); /* matched callee */
void setEffectAccel(void *, f32, f32, f32); /* matched callee */
void setEffectHandler(void *, s32, s32, s32); /* matched callee */
void *spawnEffect(M2C_UNK);                       /* extern */
extern M2C_UNK handleObjSlotEvent;

/* Spawns a bomb-point effect at obj's position, moving at owner's Y speed, and attaches it to owner's first free effect slot. Releases it when all three slots are full. */
void attachBombPointEffect(void *obj) {
    void *owner;
    void *effect;

    owner = M2C_FIELD(obj, M2C_UNK **, 0x9C);
    effect = spawnEffect(6);
    setEffectPosition(effect, M2C_FIELD(obj, f32 *, 4), M2C_FIELD(obj, f32 *, 8), M2C_FIELD(obj, f32 *, 0xC));
    setEffectVelocity(effect, 0.0f, (f32) M2C_FIELD(owner, u32 *, 0xA4), 0.0f);
    setEffectAccel(effect, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(obj, M2C_UNK **, 0x9C) = owner;
    detachEffectFromOwner(obj);
    if (M2C_FIELD(owner, M2C_UNK **, 0x94) == NULL) {
        setEffectHandler(effect, (s32) &handleObjSlotEvent, (s32) owner, 1);
        M2C_FIELD(owner, M2C_UNK **, 0x94) = effect;
        return;
    }
    if (M2C_FIELD(owner, M2C_UNK **, 0x98) == NULL) {
        setEffectHandler(effect, (s32) &handleObjSlotEvent, (s32) owner, 2);
        M2C_FIELD(owner, M2C_UNK **, 0x98) = effect;
        return;
    }
    if (M2C_FIELD(owner, M2C_UNK **, 0x9C) == NULL) {
        setEffectHandler(effect, (s32) &handleObjSlotEvent, (s32) owner, 3);
        M2C_FIELD(owner, M2C_UNK **, 0x9C) = effect;
        return;
    }
    releaseEffect(effect);
}

