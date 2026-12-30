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

void setStageSlot(s32, s32, s32); /* matched callee */
M2C_UNK clearHudGroup(M2C_UNK);                     /* extern */

/* Resets a state block: sets bytes 0x86 and 0x87 to 0xFF and 0, and clears the word at 0x44. Then it calls clearHudGroup for each slot ID in the range for the mode at 0x28 (0x18 to 0x24 for mode 2, 0xB to 0x17 otherwise). Finally it calls setStageSlot with the mode and the two bytes. */ void resetStageSlots(void *state) {
    M2C_UNK lastId;

    M2C_FIELD(state, u8 *, 0x86) = 0xFFU;
    M2C_FIELD(state, u8 *, 0x87) = 0U;
    M2C_FIELD(state, s32 *, 0x44) = 0;
    if (M2C_FIELD(state, s32 *, 0x28) == 2) {
        clearHudGroup(0x18);
        clearHudGroup(0x19);
        clearHudGroup(0x1A);
        clearHudGroup(0x1B);
        clearHudGroup(0x1C);
        clearHudGroup(0x1D);
        clearHudGroup(0x1E);
        clearHudGroup(0x1F);
        clearHudGroup(0x20);
        clearHudGroup(0x21);
        clearHudGroup(0x22);
        clearHudGroup(0x23);
        lastId = 0x24;
    } else {
        clearHudGroup(0xB);
        clearHudGroup(0xC);
        clearHudGroup(0xD);
        clearHudGroup(0xE);
        clearHudGroup(0xF);
        clearHudGroup(0x10);
        clearHudGroup(0x11);
        clearHudGroup(0x12);
        clearHudGroup(0x13);
        clearHudGroup(0x14);
        clearHudGroup(0x15);
        clearHudGroup(0x16);
        lastId = 0x17;
    }
    clearHudGroup(lastId);
    setStageSlot(M2C_FIELD(state, s32 *, 0x28), (s32) M2C_FIELD(state, u8 *, 0x87), (s32) M2C_FIELD(state, u8 *, 0x86));
}

