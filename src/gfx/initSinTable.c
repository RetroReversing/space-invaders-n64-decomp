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

float sinf(float); /* matched callee */
extern M2C_UNK sinTable;

/* Fills sinTable with sine values for 0x801 angles, 8 units apart on a 65536-unit circle. */
void initSinTable(void) {
    s32 i;

    i = 0;
    do {
*(float *) ((char *) (((i & 0xFFFF) * 4) + (char *) (&sinTable)) + 0x0) = sinf((f32) ((i << 0x13) >> 0x10) * 0.005493164f * 0.017453294f);
        i += 1;
    } while ((u32) (i & 0xFFFF) < 0x801U);
}

