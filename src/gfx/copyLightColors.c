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

/* Copies the light's RGB bytes into dst, and into dstAlt too unless the light's flag bit 2 is set; the alt path also copies three extra bytes. */ void copyLightColors(void *light, void *dst, void *dstAlt) {
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;

    if (M2C_FIELD(light, u8 *, 0) & 2) {
        temp_v0 = M2C_FIELD(light, u8 *, 1);
        M2C_FIELD(dst, u8 *, 4) = temp_v0;
        M2C_FIELD(dst, u8 *, 0) = temp_v0;
        temp_v0_2 = M2C_FIELD(light, u8 *, 2);
        M2C_FIELD(dst, u8 *, 5) = temp_v0_2;
        M2C_FIELD(dst, u8 *, 1) = temp_v0_2;
        temp_v0_3 = M2C_FIELD(light, u8 *, 3);
        M2C_FIELD(dst, u8 *, 6) = temp_v0_3;
        M2C_FIELD(dst, u8 *, 2) = temp_v0_3;
        return;
    }
    temp_v0_4 = M2C_FIELD(light, u8 *, 1);
    M2C_FIELD(dstAlt, u8 *, 4) = temp_v0_4;
    M2C_FIELD(dstAlt, u8 *, 0) = temp_v0_4;
    temp_v0_5 = M2C_FIELD(light, u8 *, 2);
    M2C_FIELD(dstAlt, u8 *, 5) = temp_v0_5;
    M2C_FIELD(dstAlt, u8 *, 1) = temp_v0_5;
    temp_v0_6 = M2C_FIELD(light, u8 *, 3);
    M2C_FIELD(dstAlt, u8 *, 6) = temp_v0_6;
    M2C_FIELD(dstAlt, u8 *, 2) = temp_v0_6;
    M2C_FIELD(dstAlt, u8 *, 8) = (u8) M2C_FIELD(light, u8 *, 5);
    M2C_FIELD(dstAlt, u8 *, 9) = (u8) M2C_FIELD(light, u8 *, 6);
    M2C_FIELD(dstAlt, u8 *, 0xA) = (u8) M2C_FIELD(light, u8 *, 7);
}

