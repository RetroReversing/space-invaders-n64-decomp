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

s32 cartDmaRead(s32, s32, s32);

/* Reads up to len bytes from a cart stream into dest, stopping at the end of the stream, and advances stream->pos. Returns 0. */
s32 readCartStream(CartStream *stream, s32 dest, s32 len) {
    s32 pos;
    s32 readLen;
    u32 size;

    pos = M2C_FIELD(stream, s32 *, 8);
    size = M2C_FIELD(stream, u32 *, 4);
    readLen = len;
    if (size < (u32) (pos + readLen)) {
        readLen = size - pos;
    }
    if (readLen != 0) {
        cartDmaRead(M2C_FIELD(stream, s32 *, 0) + pos, dest, readLen);
        M2C_FIELD(stream, s32 *, 8) += readLen;
    }
    return 0;
}

