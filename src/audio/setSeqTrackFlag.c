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

M2C_UNK sndAssert(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK seqTracks;

/* Sets or clears flag bit 0x800 on a sequence track. Track numbers must be below 0x20 and the track must exist, or the assert fires. */ s32 setSeqTrackFlag(s32 track, s32 set) {
    s32 setValue;
    u16 *trackFlags;
    u16 flags;
    u32 trackIndex;

    trackIndex = track & 0xFF;
    if (trackIndex >= 0x20U) {
        sndAssert("hTrack < kzsndSeqMaxTracks", "zsndseq.c", 0x2AF);
    }
    trackFlags = *(&seqTracks + trackIndex);
    if (trackFlags == NULL) {
        sndAssert("track", "zsndseq.c", 0x2B1);
    }
    setValue = set & 0xFF;
    if (setValue != 0) {
        flags = *trackFlags | 0x800;
    } else {
        flags = *trackFlags & 0xF7FF;
    }
    *trackFlags = flags;
    return 0;
}

