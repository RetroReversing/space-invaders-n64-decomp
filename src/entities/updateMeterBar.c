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

void clearPendingFlagA(void); /* matched callee */
M2C_UNK buildMeterQuad(s32, s32, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 allocPrimSlot();                                /* extern */
extern s32 meterDisplayValue;
extern s32 D_8006E618;
extern s32 D_8006E61C;

/* Eases the on-screen meter toward owner's value (scaled to 300) and draws its quads while the owner is alive. */ void updateMeterBar(void *owner) {
    s32 targetValue;

    targetValue = (s32) (M2C_FIELD(owner, s32 *, 0xF4) * 0x12C) / (s32) M2C_FIELD(owner, s32 *, 0xF8);
    if (targetValue < meterDisplayValue) {
        meterDisplayValue -= 1;
    }
    if (meterDisplayValue < targetValue) {
        meterDisplayValue += 1;
    }
    clearPendingFlagA();
    if (M2C_FIELD(owner, s32 *, 0xF4) > 0) {
        buildMeterQuad(allocPrimSlot(), D_8006E618, 0x28, (0x190 - meterDisplayValue) & 0xFFFF, 0x28, 0x190, 8);
        buildMeterQuad(allocPrimSlot(), D_8006E61C, 0x23, 0x5A, 0x23, 0x192, 2);
        buildMeterQuad(allocPrimSlot(), D_8006E61C, 0x19, 0x192, 0x37, 0x192, 2);
        buildMeterQuad(allocPrimSlot(), D_8006E61C, 0x19, 0x5A, 0x37, 0x5A, 2);
        return;
    }
    meterDisplayValue = 0;
}

