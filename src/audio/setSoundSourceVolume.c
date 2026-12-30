#include "decompdecomp_sync_b5d26550af6ed14494f2.h"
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

s32 sndAssert();
s32 setVoiceVolume();
extern u8 zsndSourceInitialized;
extern char sndSources[];

/* Stores a volume (0-255) on a sound source handle and applies it to its voice, scaled by the source's base volume. */ void setSoundSourceVolume(s32 handle, s8 volume) {
    s32 index;
    s32 indexScaled;
    void *source;

    if (zsndSourceInitialized == 0) {
        sndAssert("fzsndSourceInitialized", "zsndsrc.c", 0x14B);
    }
    index = handle & 0xFFFF;
    if (index == 0xFFFF) {
        sndAssert("handle != kzsndSourceInvalid", "zsndsrc.c", 0x14C);
    }
    indexScaled = index * 8;
    source = ((indexScaled + index) * 4) + sndSources;
    M2C_FIELD(source, s8 *, 0x21) = volume;
    setVoiceVolume(M2C_FIELD(source, s32 *, 4), ((u32) ((volume & 0xFF) * M2C_FIELD(source, u8 *, 0x20)) >> 7) & 0xFF);
}

