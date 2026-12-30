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

extern char fleetSlots[];
extern f32 marchTimer;
extern f32 D_800DA218;

/* Returns how far fleet slot slotIdx has marched, scaled by marchTimer and capped at the constant limit; 0 if the slot is out of range or inactive. */ f32 getFleetSlotMarch(s32 slotIdx) {
    void *slot;

    if ((slotIdx >= 4) || (slot = (slotIdx * 0xA0) + fleetSlots, ((*(u8 *)((s8 *)slot + 0)) == 0))) {
        return 0.0f;
    }
    return (D_800DA218 < (*(f32 *)((s8 *)slot + 0x14)) * marchTimer) ? D_800DA218 : (*(f32 *)((s8 *)slot + 0x14)) * marchTimer;
}

