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

M2C_UNK soundCommand(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 slotFlashState;

/* Counts the slot's flash timer at +0xF4 down. When it reaches zero, clears the flash flag and resets the state at +0x164; otherwise sets slotFlashState to 10 and plays sound 0xBBF. */ void countDownSlotFlash(void *slot) {
    s32 remaining;

    remaining = M2C_FIELD(slot, s32 *, 0xF4) - 1;
    M2C_FIELD(slot, s32 *, 0xF4) = remaining;
    if (remaining == 0) {
        M2C_FIELD(slot, s32 *, 0xFC) = 0;
        M2C_FIELD(slot, s32 *, 0x164) = 0x168;
        return;
    }
    slotFlashState = 0xA;
    soundCommand(0xBBF, 0, 1, 0, 0);
}

