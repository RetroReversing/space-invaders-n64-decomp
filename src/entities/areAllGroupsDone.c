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

extern M2C_UNK gPlayers;
extern s32 D_800E3434;

/* Returns 1 when the number of active player entries (state 1, 0xC0 bytes each, up to 4) with a nonzero flag at +0x74 equals D_800E3434. */ s32 areAllGroupsDone(void) {
    M2C_UNK *slot;
    s32 i;
    s32 doneCount;

    doneCount = 0;
    i = 0;
    slot = &gPlayers;
    do {
        if (M2C_FIELD(slot, u8 *, i * 0xC0) == 1) {
            doneCount += M2C_FIELD(slot, u8 *, 0x74 + i * 0xC0) != 0;
        }
        i += 1;
    } while (i < 4);
    return D_800E3434 == doneCount;
}

