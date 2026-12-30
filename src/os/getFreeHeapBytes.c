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

extern u16 *heapStart;

/* Walks the heap block list from heapStart and returns the total size of the free blocks. */ s32 getFreeHeapBytes(void) {
    s32 freeBytes;
    u16 *block;
    void *blockEnd;

    block = heapStart;
    freeBytes = 0;
    if (!(*block & 4)) {
        do {
            if (!(M2C_FIELD(block, u16 *, 0) & 1)) {
                freeBytes += M2C_FIELD(block, s32 *, 4);
            }
            blockEnd = (s8 *)block + M2C_FIELD(block, s32 *, 4);
            block = blockEnd + 0x10;
        } while (!(M2C_FIELD(blockEnd, u16 *, 0x10) & 4));
    }
    return freeBytes;
}

