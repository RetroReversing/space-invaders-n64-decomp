#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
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
void refreshFleetSlotBounds();
extern char fleetSlots[];
/* Clears one member id from an alien fleet: finds it in the fleet's members list, zeroes that slot, decrements the member count, and runs the fleet update. */
void clearFleetMember(s32 fleetIndex, s32 memberId) {
    int pad[2];
    s32 *memberSlot;
    s32 slotIndex;
    void *fleet;

    if ((fleetIndex < 4) && (fleet = (fleetIndex * 0xA0) + fleetSlots, (M2C_FIELD(fleet, u8 *, 0) != 0)) && (slotIndex = 0, (M2C_FIELD(fleet, s32 *, 0x20) > 0))) {
nextMember:
        memberSlot = (slotIndex * 4) + M2C_FIELD(fleet, s32 *, 0x28);
        slotIndex += 1;
        if (*memberSlot == memberId) {
            *memberSlot = 0;
            M2C_FIELD(fleet, s32 *, 0x34) -= 1;
            refreshFleetSlotBounds(fleet);
            return;
        }
        if (slotIndex >= M2C_FIELD(fleet, s32 *, 0x20)) {

        } else {
            goto nextMember;
        }
    }
}
