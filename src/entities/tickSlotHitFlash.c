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

M2C_UNK emptyUpdateHook(s32, M2C_UNK);                /* extern */
M2C_UNK soundCommand(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 D_800E5CA8;
extern s32 slotFlashState;

/* Counts a slot's hit-flash timer down; while it runs, flashes the slot and plays the hit sound at 10 and 20 ticks, and when it expires marks the slot as finished. */ void tickSlotHitFlash(void *obj) {
    s32 timer;
    s32 timerNow;

    timer = M2C_FIELD(obj, s32 *, 0xF4) - 1;
    M2C_FIELD(obj, s32 *, 0xF4) = timer;
    if (timer <= 0) {
        M2C_FIELD(obj, s32 *, 0xFC) = 0;
        M2C_FIELD(obj, s8 *, 0x124) = 1;
        return;
    }
    emptyUpdateHook(M2C_FIELD(obj, s32 *, 0), 0xFFFFFF);
    D_800E5CA8 = 0xA;
    slotFlashState = 0xA;
    soundCommand(0xBBF, 0, 1, 0, 0);
    timerNow = M2C_FIELD(obj, s32 *, 0xF4);
    if ((((timerNow == 0xA) | (timerNow == 0x14)) != 0) && ((u32) (M2C_FIELD(obj, u8 *, 0x82) - 0x64) >= 2U)) {
        M2C_FIELD(obj, u8 *, 0x82) = 0x63U;
    }
}

