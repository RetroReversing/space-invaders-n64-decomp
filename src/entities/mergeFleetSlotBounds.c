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

M2C_UNK updateFleetBounds(s32);                         /* extern */
extern M2C_UNK fleetSlots;

/* Widens the bounds of one fleet by the live members of every other active fleet slot. Runs the
 * merge over all four slots in fleetSlots, skipping the slot that is the fleet itself. */
void mergeFleetSlotBounds(s32 fleet) {
    int pad[2];
    M2C_UNK *slot;
    f32 memberY;
    f32 memberX;
    s32 memberIndex;
    s32 slotIndex;
    void *member;

    updateFleetBounds(fleet);
    slotIndex = 0;
    slot = &fleetSlots;
    __repair_rows: {
        do { if ((M2C_FIELD(slot, u8 *, 0) == 1) & ((s32) slot != fleet)) {
            memberIndex = 0;
            if (M2C_FIELD(slot, s32 *, 0x20) > 0) {
                do {
                    member = *(s32 *)((memberIndex * 4) + M2C_FIELD(slot, s32 *, 0x28));
                    if ((member != NULL) && ((u32) (M2C_FIELD(member, u8 *, 0x14) - 3) < 6U)) {
                        f32 zero = 0.0f;
                        memberX = (f32) (M2C_FIELD(member, s32 *, 0x3C) * M2C_FIELD(fleet, s32 *, 0x84));
                        memberY = (f32) (M2C_FIELD(member, s32 *, 0x40) * M2C_FIELD(fleet, s32 *, 0x88));
                        if (memberX < M2C_FIELD(fleet, f32 *, 0x40)) {
                            M2C_FIELD(fleet, f32 *, 0x40) = memberX;
                        }
                        if (M2C_FIELD(fleet, f32 *, 0x44) < memberX) {
                            M2C_FIELD(fleet, f32 *, 0x44) = memberX;
                        }
                        if (memberY < M2C_FIELD(fleet, f32 *, 0x38)) {
                            M2C_FIELD(fleet, f32 *, 0x38) = memberY;
                        }
                        if (M2C_FIELD(fleet, f32 *, 0x3C) < memberY) {
                            M2C_FIELD(fleet, f32 *, 0x3C) = memberY;
                        }
                        if (M2C_FIELD(fleet, f32 *, 0x48) > zero) {
                            M2C_FIELD(fleet, f32 *, 0x48) = zero;
                        }
                        if (M2C_FIELD(fleet, f32 *, 0x4C) < zero) {
                            M2C_FIELD(fleet, f32 *, 0x4C) = zero;
                        }
                    }
                    memberIndex += 1;
                } while (memberIndex < M2C_FIELD(slot, s32 *, 0x20));
            }
        } } while (0);
        slotIndex += 1;
        slot += 40;
    }
if (slotIndex < 4) goto __repair_rows;
}
