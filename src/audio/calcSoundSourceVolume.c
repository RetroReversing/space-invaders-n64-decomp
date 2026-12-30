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

void transformPointByCamera(s32, M2C_UNK *);                 /* extern */
s32 calcSoundSourceMix(M2C_UNK *, u8 *, s8 *);           /* extern */

/**
 * Sound source volume and pan
 */
s32 calcSoundSourceVolume(s32 source, u8 volume, u8 *outVolume, s8 *outPan) {
    s32 result;
    u8 mix[0x10];
    s32 mixResult;

    if (source != 0) {
        transformPointByCamera(source, (M2C_UNK *)mix);
        mixResult = calcSoundSourceMix((M2C_UNK *)mix, outVolume, outPan);
        *outVolume = (u8) ((u32) (*outVolume * (volume & 0xFF)) >> 7);
        result = mixResult;
    } else {
        *outVolume = volume;
        *outPan = 0;
        result = 1;
    }
    return result;
}

