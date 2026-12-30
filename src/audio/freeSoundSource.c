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

void stopSoundVoice();
s32 sndAssert();
extern u8 zsndSourceInitialized;
extern char sndSources[];

/* Releases the sound source for a handle: asserts it is active, stops its voice and clears its flags. */ void freeSoundSource(s32 handle) {
    s32 index;
    void *source;

    if (zsndSourceInitialized == 0) {
        sndAssert("fzsndSourceInitialized", "zsndsrc.c", 0xC2);
    }
    index = handle & 0xFFFF;
    if (index == 0xFFFF) {
        sndAssert("handle != kzsndSourceInvalid", "zsndsrc.c", 0xC3);
    }
    source = (((index * 8) + index) * 4) + sndSources;
    if (!(M2C_FIELD(source, u16 *, 0) & 0x8000)) {
        sndAssert("source->flags & kzsndSourceFlagActive", "zsndsrc.c", 0xC5);
    }
    stopSoundVoice(M2C_FIELD(source, s32 *, 4));
    M2C_FIELD(source, u16 *, 0) = 0U;
}

