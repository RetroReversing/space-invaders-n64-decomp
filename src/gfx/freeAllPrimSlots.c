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

void freePrimSlot(void *); /* matched callee */
extern M2C_UNK primSlots;

/* Frees all 20 primitive slots in primSlots by calling freePrimSlot on each entry (8-byte stride). */ void freeAllPrimSlots(void) {
    s32 slotOffset;
    void *primPtr;

    slotOffset = 0;
    do {
        primPtr = *((M2C_UNK *)((s8 *)&primSlots + slotOffset));
        slotOffset += 8;
        freePrimSlot(primPtr);
    } while (slotOffset < 0xA0);
}

