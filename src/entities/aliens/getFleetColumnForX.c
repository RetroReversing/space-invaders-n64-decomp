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

extern char fleetSlots[];

/* Returns the column of fleet fleetIndex that x falls in, counting from the fleet's left edge in steps of its stepX, or 0 if the index is out of range or the fleet is inactive. */ s32 getFleetColumnForX(s32 fleetIndex, f32 x) {
    f32 stepX;
    void *fleet;

    if (fleetIndex < 4) {
        fleet = (fleetIndex * 0xA0) + fleetSlots;
        if (M2C_FIELD(fleet, u8 *, 0) != 0) {
            stepX = (f32) M2C_FIELD(fleet, s32 *, 0x84);
            x -= M2C_FIELD(fleet, f32 *, 8);
            x += stepX / 2.0f;
            return (s32) (x / stepX);
        }
        return 0;
    }
    return 0;
}

