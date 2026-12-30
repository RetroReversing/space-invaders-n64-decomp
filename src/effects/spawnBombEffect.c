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
f32 sinAngle(s16);                             /* extern */
void *spawnEffect(M2C_UNK);                       /* extern */
M2C_UNK soundCommand(M2C_UNK, void *, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK onBombHitEvent;

/* Drops a bomb effect from the object while its counters are under their limits, aiming it with sin offsets and counting the shot. */ void spawnBombEffect(void *obj) {
    f32 swayX;

    if ((M2C_FIELD(obj, s32 *, 0xFC) < 2) && (M2C_FIELD(obj, s32 *, 0x100) < 0x33)) {
        M2C_FIELD(obj, M2C_UNK **, 0x194) = spawnEffect(0x12);
        swayX = M2C_FIELD(obj, f32 *, 0xE4) * sinAngle((s16) (M2C_FIELD(obj, u16 *, 0x76) + 0x3FFF));
        setEffectPosition(M2C_FIELD(obj, M2C_UNK **, 0x194), M2C_FIELD(obj, f32 *, 0x28) + swayX, M2C_FIELD(obj, f32 *, 0x2C) + (M2C_FIELD(obj, f32 *, 0xE8) * sinAngle((s16) (M2C_FIELD(obj, u16 *, 0x76) + 0x7FFF))), M2C_FIELD(obj, f32 *, 0x30));
        setEffectVelocity(M2C_FIELD(obj, M2C_UNK **, 0x194), 0.0f, 0.0f, 0.0f);
        setEffectAccel(M2C_FIELD(obj, M2C_UNK **, 0x194), 0.0f, 0.0f, 0.0f);
        M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 0x194), M2C_UNK **, 0x9C) = obj;
        setEffectHandler(M2C_FIELD(obj, M2C_UNK **, 0x194), (s32) &onBombHitEvent, (s32) obj, 1);
        M2C_FIELD(obj, s32 *, 0x100) = (s32) (M2C_FIELD(obj, s32 *, 0x100) + 1);
        soundCommand(0xBC2, obj + 0x28, 1, 0, 0);
    }
}

