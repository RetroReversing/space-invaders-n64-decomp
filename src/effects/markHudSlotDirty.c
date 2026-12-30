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

M2C_UNK setSlotPosition();                            /* extern */
extern s8 hudSlot5Dirty;
extern s8 hudSlot6Dirty;
extern s8 hudSlot7Dirty;
extern s8 hudSlot8Dirty;
extern s8 hudSlot9Dirty;
extern s8 hudSlot10Dirty;

/* Flags HUD slots 5-10 as dirty so they are redrawn next frame; other slot numbers are ignored. */ void markHudSlotDirty(s32 slot) {
    setSlotPosition();
    switch (slot) {
    case 5:
        hudSlot5Dirty = 1;
        return;
    case 6:
        hudSlot6Dirty = 1;
        return;
    case 7:
        hudSlot7Dirty = 1;
        return;
    case 8:
        hudSlot8Dirty = 1;
        return;
    case 9:
        hudSlot9Dirty = 1;
        return;
    case 10:
        hudSlot10Dirty = 1;
        /* fallthrough */
    default:
        return;
    }
}

