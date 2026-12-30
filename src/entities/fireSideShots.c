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
void copyVec3ToObjPos(void *, void *); /* matched callee */
f32 sinAngle(s16);                             /* extern */
void *spawnEffect(M2C_UNK);                       /* extern */
M2C_UNK soundCommand(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_8006E5E8;
extern u8 bonusSlots;
extern u8 D_800B5A84;
extern M2C_UNK onBombHitEvent;

/* Fires a shot from each enabled side of the owner at the right point in its firing cycle, aimed by a direction index that steps through four values. */ void fireSideShots(void *owner) {
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fv1;
    s16 angle;
    s16 aimAngle;
    s32 temp_a0;
    s32 temp_v0_2;
    u8 side;
    void *temp_v0;

    temp_a0 = M2C_FIELD(owner, s32 *, 0x12C);
    if (temp_a0 != 0 && temp_a0 != 30 && temp_a0 != 60 && temp_a0 != 90) {
        return;
    }
    for (side = 0; side < 2; side++) {
        if (side == 0) {
            if (D_800B5A84 != 1) {
                continue;
            }
            angle = M2C_FIELD(owner, u16 *, 0x76) - 0x1FFD;
            soundCommand(0xBC2, 0, 0, 0, 0);
        } else {
            if (bonusSlots != 1) {
                continue;
            }
            angle = M2C_FIELD(owner, u16 *, 0x76) - 0x5FFF;
            soundCommand(0xBC2, 0, 0, 0, 0);
        }
        temp_v0 = spawnEffect(0x11);
        M2C_FIELD(temp_v0, f32 *, 0x3C) = 100.0f;
        copyVec3ToObjPos(M2C_FIELD(temp_v0, M2C_UNK **, 0xF0), "?");
        temp_fs0 = sinAngle(angle) * 25.0f;
        temp_fv1 = sinAngle((s16) (angle + 0x4000)) * 25.0f;
        if (side == 0) {
            setEffectPosition(temp_v0, M2C_FIELD(owner, f32 *, 0x28) + 250.0f + temp_fs0, M2C_FIELD(owner, f32 *, 0x2C) + 100.0f + temp_fv1, 0.0f);
        } else {
            setEffectPosition(temp_v0, M2C_FIELD(owner, f32 *, 0x28) - 250.0f + temp_fs0, M2C_FIELD(owner, f32 *, 0x2C) + 100.0f + temp_fv1, 0.0f);
        }
        if (side == 0) {
            switch (D_8006E5E8) {
            case 1:
                aimAngle = 0x1528;
                break;
            case 3:
                aimAngle = -0x1528;
                break;
            default:
                aimAngle = 0;
                break;
            }
        } else {
            switch (D_8006E5E8) {
            case 1:
                aimAngle = -0x1528;
                break;
            case 3:
                aimAngle = 0x1528;
                break;
            default:
                aimAngle = 0;
                break;
            }
        }
        temp_fs0_2 = sinAngle(aimAngle) * 10.0f;
        setEffectVelocity(temp_v0, temp_fs0_2, sinAngle((s16) (aimAngle + 0x4000)) * 10.0f, 0.0f);
        setEffectAccel(temp_v0, 0.0f, 0.0f, 0.0f);
        M2C_FIELD(temp_v0, M2C_UNK **, 0x9C) = owner;
        setEffectHandler(temp_v0, (s32) &onBombHitEvent, (s32) owner, 1);
        M2C_FIELD(owner, s32 *, 0x100) += 1;
    }
    temp_v0_2 = D_8006E5E8 + 1;
    D_8006E5E8 = temp_v0_2;
    if (temp_v0_2 >= 4) {
        D_8006E5E8 = 0;
    }
}

