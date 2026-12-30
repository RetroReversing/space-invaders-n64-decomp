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

M2C_UNK setObjScale(s32, void *);
M2C_UNK soundCommand(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);
extern f32 D_800B5A4C;
extern f32 D_800B5A50;
extern s32 D_800E5CA8;
extern s32 slotFlashState;

/* Runs one frame of a dying object's flash-and-shrink effect. Offsets: 0xF4 frames left,
 * 0x88 phase (counts up to 35), 0x8C-0x94 scale, 0xE4/0xE8 flash values, 0x82 state.
 * When the timer runs out the object is marked done. */
void updateShrinkFlash(void *effectObj) {
    s32 timer;
    f32 phase;
    f32 scaleX;
    f32 flashA;
    f32 flashB;

    timer = M2C_FIELD(effectObj, s32 *, 0xF4) - 1;
    M2C_FIELD(effectObj, s32 *, 0xF4) = timer;
    if (timer == 0) {
        M2C_FIELD(effectObj, s32 *, 0xFC) = 0;
        M2C_FIELD(effectObj, s32 *, 0x164) = 0x168;
        return;
    }
    D_800E5CA8 = 0xA;
    slotFlashState = 0xA;
    soundCommand(0xBBF, 0, 1, 0, 0);
    phase = M2C_FIELD(effectObj, f32 *, 0x88);
    if (phase < 35.0f) {
        M2C_FIELD(effectObj, f32 *, 0x8C) -= 0.1f;
        M2C_FIELD(effectObj, f32 *, 0x88) = phase + 1.0f;
        M2C_FIELD(effectObj, f32 *, 0x90) -= 0.1f;
        M2C_FIELD(effectObj, f32 *, 0x94) -= 0.1f;
        scaleX = M2C_FIELD(effectObj, f32 *, 0x8C);
        if (scaleX < 0.25f) {
            M2C_FIELD(effectObj, f32 *, 0x8C) = 0.25f;
            M2C_FIELD(effectObj, f32 *, 0x90) = 0.25f;
            M2C_FIELD(effectObj, f32 *, 0x94) = 0.25f;
        } else {
            flashA = (scaleX * 500.0f) / 3.0f;
            D_800B5A4C = flashA;
            flashB = (M2C_FIELD(effectObj, f32 *, 0x90) * 400.0f) / 3.0f;
            M2C_FIELD(effectObj, f32 *, 0xE4) = flashA;
            D_800B5A50 = flashB;
            M2C_FIELD(effectObj, f32 *, 0xE8) = flashB;
        }
        setObjScale(M2C_FIELD(effectObj, s32 *, 0), effectObj + 0x8C);
    }
    M2C_FIELD(effectObj, s8 *, 0x82) = 3;
}

