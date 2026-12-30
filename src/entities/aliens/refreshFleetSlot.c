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

s32 updateFleetBounds();
s32 mergeFleetSlotBounds();
extern char fleetSlots[];

/* Refreshes one of the four fleet slots (0xA0 bytes each) if it is in use: updates its bounds, or merges them when its flag at 0x2D is set. */ void refreshFleetSlot(s32 slot) {
    void *entry;

    if ((slot < 4) && (entry = (slot * 0xA0) + fleetSlots, (M2C_FIELD(entry, u8 *, 0) != 0))) {
        if (M2C_FIELD(entry, u8 *, 0x2D) == 0) {
            updateFleetBounds(entry);
            return;
        }
        mergeFleetSlotBounds(entry);
    }
}

