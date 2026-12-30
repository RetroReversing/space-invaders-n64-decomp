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

void alFilterNew(void *, s32, s32, s32); /* matched callee */
extern M2C_UNK alAuxBusPull;
extern M2C_UNK auxAddSource;

/* Initialises an auxiliary bus that sums voices before the effects: sets up its filter, then stores dest at +0x1C and id at +0x18. */ void alAuxBusNew(void *aux, s32 dest, s32 id) {
    alFilterNew(aux, (s32) &alAuxBusPull, (s32) &auxAddSource, 6);
    M2C_FIELD(aux, s32 *, 0x14) = 0;
    M2C_FIELD(aux, s32 *, 0x18) = id;
    M2C_FIELD(aux, s32 *, 0x1C) = dest;
}

