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

extern s32 trackValue;
extern s32 trackStep;
extern u8 trackTable[];

/**
 * Track keyframe lookup
 */
s32 *lookupTrackValue(s32 trackIndex, u32 key) {
    s32 keyOffset;
    void *track;
    void *keys;

    track = ((trackIndex & 0xFFFF) * 0x10) + trackTable;
    keys = M2C_FIELD(track, M2C_UNK **, 4);
    keyOffset = key * 4;
    trackValue = *(s32 *)(keyOffset + M2C_FIELD(keys, s32 *, 0x14)) + M2C_FIELD(track, s32 *, 0xC);
    if (key < (u32) (M2C_FIELD(keys, s32 *, 0x10) - 1)) {
        s32 *keyPtr;
        s32 nextKeyValue;
        keyPtr = keyOffset + M2C_FIELD(keys, s32 *, 0x14);
        nextKeyValue = M2C_FIELD(keyPtr, s32 *, 4);
        trackStep = nextKeyValue - *keyPtr;
    } else {
        s32 *lastKeyPtr;
        s32 lastKeyValue;
        lastKeyValue = M2C_FIELD(keys, s32 *, 8);
        lastKeyPtr = (key * 4) + M2C_FIELD(keys, s32 *, 0x14);
        trackStep = lastKeyValue - *lastKeyPtr;
    }
    return &trackValue;
}

