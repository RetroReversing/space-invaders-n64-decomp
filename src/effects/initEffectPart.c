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

void setObjBit0(void *); /* matched callee */
void *allocPoolObject(s32, void *);                   /* extern */

/* Clears the effect's counters at +0xBC..+0xC4, takes a pool object of type +0xB8 as its part, and if one was taken, decrements the pool count at +0xC8 and initialises the part. */ void initEffectPart(void *effect) {
    void *part;

    M2C_FIELD(effect, s32 *, 0xC4) = 0;
    M2C_FIELD(effect, s32 *, 0xC0) = 0;
    M2C_FIELD(effect, s32 *, 0xBC) = 0;
    part = allocPoolObject(M2C_FIELD(effect, s32 *, 0xB8), effect + 0xC8);
    M2C_FIELD(effect, M2C_UNK **, 0xB4) = part;
    if (part != NULL) {
        M2C_FIELD(effect, s32 *, 0xC8) = (s32) (M2C_FIELD(effect, s32 *, 0xC8) - 1);
        setObjBit0(M2C_FIELD(effect, M2C_UNK **, 0xB4));
    }
}

