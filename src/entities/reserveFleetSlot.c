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

extern M2C_UNK fleetSlots;
extern M2C_UNK D_800BE9A0;

/* Reserves one member in fleet slot slotIndex (0-3) if the slot is not already active: bumps its count and returns 1, else returns 0. */ s32 reserveFleetSlot(s32 slotIndex) {
    s32 slotOffset;

    if (slotIndex < 4) {
        slotOffset = slotIndex * 0xA0;
        if (*((u8 *)((s8 *)&fleetSlots + slotOffset)) != 1) {
            *((M2C_UNK *)((s8 *)&D_800BE9A0 + slotOffset)) = *((M2C_UNK *)((s8 *)&D_800BE9A0 + slotOffset)) + 1;
            return 1;
        }
    }
    return 0;
}

