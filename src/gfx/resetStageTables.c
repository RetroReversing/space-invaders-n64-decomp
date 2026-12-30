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

void clearTextFlagRecords(void); /* matched callee */
M2C_UNK initPrimSlots();                            /* extern */
extern s8 D_800BE920;
extern s8 D_800C2BB8;
extern s8 D_800E32F4;
extern s8 D_800E3AE8;
extern s8 D_800E4D90;
extern s8 D_800E5C98;

/* Resets the stage tables to zero: calls the two setup helpers, then clears each table's entries in turn. */ void resetStageTables(void) {
    s32 i;

    initPrimSlots();
    clearTextFlagRecords();
    for (i = 4; i >= 0; i--) {
        *(s8 *) ((s8 *) &D_800E5C98 + (i * 0x10 - 0x40)) = 0;
    }
    for (i = 0x13; i >= 0; i--) {
        *(s8 *) ((s8 *) &D_800E3AE8 + (i * 0x18 - 0x1C8)) = 0;
    }
    for (i = 0x22; i >= 0; i--) {
        *(s8 *) ((s8 *) &D_800C2BB8 + (i * 0x24 - 0x4C8)) = 0;
    }
    for (i = 9; i >= 0; i--) {
        *(s8 *) ((s8 *) &D_800E4D90 + (i * 0x20 - 0x120)) = 0;
    }
    for (i = 5; i >= 0; i--) {
        *(s8 *) ((s8 *) &D_800E32F4 + (i * 0xC - 0x3C)) = 0;
    }
    for (i = 0xD6; i >= 0; i--) {
        *(s8 *) ((s8 *) &D_800BE920 + (i * 0x58 - 0x4990)) = 0;
    }
}

