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

void setObjPosition(void *, void *); /* matched callee */
M2C_UNK soundCommand(M2C_UNK, void *, M2C_UNK, M2C_UNK, s32); /* extern */
extern f32 fleetTopY;
extern f32 fleetRightLimit;
extern f32 fleetLeftLimit;
extern f32 oscillateSpeedTable;
extern M2C_UNK fleetDirState;

/* Steps the alien fleet sideways by its speed, reversing at the side limits, and moves its height between the limits each frame. */ /* Steps the alien fleet sideways by its speed, reversing at the side limits and drifting it up or down between the top limit and the speed floor. */ /* Moves the alien fleet one step sideways, reversing and dropping a row at each side limit, then places the fleet object at its new position. */ void updateFleetMovement(void *fleet) {
    f32 newX;
    f32 newXAfterMove;
    f32 var_fv0;
    f32 var_fv1;
    void *fleetPos;

    if (M2C_FIELD(fleet, s32 *, 0x128) != 2) {
        M2C_FIELD(fleet, s32 *, 0x128) = 2;
    }
    if (M2C_FIELD(&fleetDirState, u8 *, 0) != 0) {
        newX = M2C_FIELD(fleet, f32 *, 0x28) + (&oscillateSpeedTable)[M2C_FIELD(fleet, s32 *, 0xFC)];
        M2C_FIELD(fleet, f32 *, 0x28) = newX;
        if (newX < 0.0f) {
            M2C_FIELD(fleet, M2C_UNK (**)(void *), 0x15C)(fleet);
        } else {
            M2C_FIELD(&fleetDirState, u8 *, 1) = 1U;
        }
        if (M2C_FIELD(fleet, f32 *, 0x28) >= fleetRightLimit) {
            M2C_FIELD(fleet, f32 *, 0x28) = (f32) fleetRightLimit;
            M2C_FIELD(&fleetDirState, u8 *, 0) = 0U;
            goto block_13;
        }
    } else {
        newXAfterMove = M2C_FIELD(fleet, f32 *, 0x28) - (&oscillateSpeedTable)[M2C_FIELD(fleet, s32 *, 0xFC)];
        M2C_FIELD(fleet, f32 *, 0x28) = newXAfterMove;
        if (newXAfterMove > 0.0f) {
            M2C_FIELD(fleet, M2C_UNK (**)(void *), 0x15C)(fleet);
        } else {
            M2C_FIELD(&fleetDirState, u8 *, 1) = 1U;
        }
        if (M2C_FIELD(fleet, f32 *, 0x28) <= fleetLeftLimit) {
            M2C_FIELD(fleet, f32 *, 0x28) = (f32) fleetLeftLimit;
            M2C_FIELD(&fleetDirState, u8 *, 0) = 1U;
block_13:
            M2C_FIELD(&fleetDirState, u8 *, 1) = 0U;
        }
    }
    if (M2C_FIELD(&fleetDirState, u8 *, 1) != 0) {
        f32 var_fv1_a1;
        f32 var_fv0_a1;
        var_fv0_a1 = M2C_FIELD(fleet, f32 *, 0x2C) + 5.0f;
        var_fv1_a1 = fleetTopY;
        M2C_FIELD(fleet, f32 *, 0x2C) = var_fv0_a1;
        if (var_fv1_a1 < var_fv0_a1)
        {
        M2C_FIELD(fleet, f32 *, 0x2C) = var_fv1_a1;
    }
    } else {
        var_fv0 = M2C_FIELD(fleet, f32 *, 0x2C) - 5.0f;
        var_fv1 = oscillateSpeedTable;
        M2C_FIELD(fleet, f32 *, 0x2C) = var_fv0;
        if (var_fv0 < var_fv1)
        {
        M2C_FIELD(fleet, f32 *, 0x2C) = var_fv1;
    }
    }

    fleetPos = fleet + 0x28;
    setObjPosition(M2C_FIELD(fleet, M2C_UNK **, 0), fleetPos);
    soundCommand(0xFA1, fleetPos, 0, 0, 0);
}

