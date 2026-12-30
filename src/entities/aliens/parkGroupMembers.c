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

extern u16 parkCountdown;

/* Parks the group's five members at (-2000,-2000) while parkCountdown runs; when it expires, flags the group and reloads the countdown to 150. */ void parkGroupMembers(void *group) {
    u16 remaining;

    remaining = parkCountdown - 1;
    parkCountdown = remaining;
    if (!(remaining & 0xFFFF)) {
        M2C_FIELD(group, s8 *, 0xEC) = 1;
        M2C_FIELD(group, s8 *, 0x124) = 0;
        parkCountdown = 0x96;
        return;
    }
    M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 0), f32 *, 0xC) = -2000.0f;
    M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 0), f32 *, 0x10) = -2000.0f;
    M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 0), s32 *, 0x14) = 0;
    M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 4), f32 *, 0xC) = -2000.0f;
    M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 4), f32 *, 0x10) = -2000.0f;
    M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 4), s32 *, 0x14) = 0;
    M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 8), f32 *, 0xC) = -2000.0f;
    M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 8), f32 *, 0x10) = -2000.0f;
    M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 8), s32 *, 0x14) = 0;
    M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 0xC), f32 *, 0xC) = -2000.0f;
    M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 0xC), f32 *, 0x10) = -2000.0f;
    M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 0xC), s32 *, 0x14) = 0;
    M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 0x10), f32 *, 0xC) = -2000.0f;
    M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 0x10), f32 *, 0x10) = -2000.0f;
    M2C_FIELD(M2C_FIELD(group, M2C_UNK **, 0x10), s32 *, 0x14) = 0;
}

