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

/* Seeks a stream: whence 0 = from start, 1 = back from end, 2 = forward from current. Position is clamped to [0, end]; returns the new position. */ u32 streamSeek(void *streamState, u32 seekOffset, s32 seekWhence) {
    u16 whenceLow;
    s32 seekMode;
    s32 seekKind;
    u32 newPos;
    u32 streamEnd;
    u32 curPos;

    whenceLow = seekWhence;
    if (whenceLow == 0) {
        M2C_FIELD(streamState, u32 *, 8) = 0U;
        seekMode = 2;
        goto block_4;
    }
    seekKind = seekWhence & 0xFFFF;
    if (whenceLow == 1) {
        seekMode = 3;
        M2C_FIELD(streamState, u32 *, 8) = (u32) M2C_FIELD(streamState, u32 *, 4);
block_4:
        seekKind = seekMode & 0xFFFF;
    }
    if (seekKind == 2) {
        streamEnd = M2C_FIELD(streamState, u32 *, 4);
        newPos = M2C_FIELD(streamState, u32 *, 8) + seekOffset;
        M2C_FIELD(streamState, u32 *, 8) = newPos;
        if (streamEnd < newPos) {
            M2C_FIELD(streamState, u32 *, 8) = streamEnd;
        }
    } else if (seekKind == 3) {
        curPos = M2C_FIELD(streamState, u32 *, 8);
        if (curPos < seekOffset) {
            M2C_FIELD(streamState, u32 *, 8) = 0U;
        } else {
            M2C_FIELD(streamState, u32 *, 8) = (u32) (curPos - seekOffset);
        }
    }
    return M2C_FIELD(streamState, u32 *, 8);
}

