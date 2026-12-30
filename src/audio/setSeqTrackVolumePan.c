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
M2C_UNK setVoiceVolume(s32, s32);                    /* extern */
M2C_UNK setVoicePan(s32, s8);                     /* extern */
extern M2C_UNK seqTracks;

/* Sets a sequence track's volume and pan, and applies them to each of its voices that isn't muted. */ s32 setSeqTrackVolumePan(s32 trackId, u8 volume, s8 pan) {
    u32 index;
    void *track;
    void *voice;

    index = trackId & 0xFF;
    if (index >= 0x20U) {
        sndAssert("hTrack < kzsndSeqMaxTracks", "zsndseq.c", 0x296);
    }
    track = *(&seqTracks + index);
    if (track == NULL) {
        sndAssert("track", "zsndseq.c", 0x298);
    }
    voice = M2C_FIELD(track, M2C_UNK **, 0x38);
    M2C_FIELD(track, u8 *, 4) = volume;
    M2C_FIELD(track, s8 *, 6) = pan;
    if (voice != NULL) {
        do {
            if (!(M2C_FIELD(voice, u8 *, 0) & 2)) {
                setVoiceVolume(M2C_FIELD(voice, s32 *, 8), ((u32) ((((u32) (M2C_FIELD(voice, u8 *, 1) * M2C_FIELD(track, u8 *, 4)) >> 7) & 0xFF) * M2C_FIELD(track, u8 *, 5)) >> 7) & 0xFF);
                setVoicePan(M2C_FIELD(voice, s32 *, 8), M2C_FIELD(track, s8 *, 6));
            }
            voice = M2C_FIELD(voice, M2C_UNK **, 0x10);
        } while (voice != NULL);
    }
    return 0;
}

