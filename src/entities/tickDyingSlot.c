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

void disableObj(void *); /* matched callee */
M2C_UNK soundCommand(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK spawnShrapnel(void *, M2C_UNK);             /* extern */

/* Counts a dying slot's timer down, plays its explosion sounds at the midpoint, and on expiry disables the slot; returns 1 once it has expired. */ s32 tickDyingSlot(void *group, void *obj, s32 *timer) {
    s32 newTimer;

    if (*timer == 0x168) {
        soundCommand(0xBC1, 0, 1, 0, 0);
        soundCommand(0x3EC, 0, 0, 0, 0);
        soundCommand(0xBB9, 0, 0, 0, 0);
        spawnShrapnel(obj, 0);
    }
    if (M2C_FIELD(group, s32 *, 0x164) == 0xA0) {
        soundCommand(0xBB9, 0, 0, 0, 0);
    }
    newTimer = *timer - 1;
    *timer = newTimer;
    if (newTimer == 0) {
        if (M2C_FIELD(group, s32 *, 0xFC) <= 0) {
            M2C_FIELD(group, s8 *, 0x82) = 0xA;
            disableObj(M2C_FIELD(group, M2C_UNK **, 0));
        }
        disableObj(obj);
        return 1;
    }
    return 0;
}

