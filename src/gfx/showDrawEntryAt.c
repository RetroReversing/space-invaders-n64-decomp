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

/* Marks entry index of owner's 0x38-byte entry table (starting at +0x28) as shown and copies three u16 position values from pos into it. */ void showDrawEntryAt(void *owner, s32 index, void *pos) {
    void *entry;

    entry = M2C_FIELD(owner, s32 *, 0xBC);
    entry += (((index & 0xFF) * 0x38) + 0x28);
    M2C_FIELD(entry, u16 *, 0) = (u16) (M2C_FIELD(entry, u16 *, 0) | 8);
    M2C_FIELD(entry, u16 *, 0x10) = (u16) M2C_FIELD(pos, u16 *, 0);
    M2C_FIELD(entry, u16 *, 0x12) = (u16) M2C_FIELD(pos, u16 *, 2);
    M2C_FIELD(entry, u16 *, 0x14) = (u16) M2C_FIELD(pos, u16 *, 4);
}

