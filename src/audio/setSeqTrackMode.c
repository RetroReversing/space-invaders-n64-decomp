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
M2C_UNK releaseSeqTrack(u32);                         /* extern */
M2C_UNK stopSeqTrack(u32);                         /* extern */
M2C_UNK suspendTrack(u32, M2C_UNK);                /* extern */
M2C_UNK setSeqTrackMuted(u32, M2C_UNK);                /* extern */
extern M2C_UNK seqTracks;

/* Sets the low two mode bits of a sequence track's flags; if the track is active, it releases, stops, suspends or mutes it according to its state and flags. */ s32 setSeqTrackMode(s32 trackHandle, s32 mode) {
    u16 flags;
    u32 trackIndex;
    u8 trackState;
    void *track;

    trackIndex = trackHandle & 0xFF;
    if (trackIndex >= 0x20U) {
        sndAssert("hTrack < kzsndSeqMaxTracks", "zsndseq.c", 0x256);
    }
    track = *(&seqTracks + trackIndex);
    if (track == NULL) {
        sndAssert("track", "zsndseq.c", 0x258);
    }
    flags = (M2C_FIELD(track, u16 *, 0) & 0xFFFC) | (mode & 3);
    M2C_FIELD(track, u16 *, 0) = flags;
    if (flags & 0x4000) {
        trackState = M2C_FIELD(track, u8 *, 2);
        if (trackState == 0) {
            releaseSeqTrack(trackIndex);
            return 0;
        }
        if (trackState == 2) {
            stopSeqTrack(trackIndex);
            return 0;
        }
        if (flags & 0x2000) {
            suspendTrack(trackIndex, 1);
            return 0;
        }
        if (flags & 0x1000) {
            setSeqTrackMuted(trackIndex, 1);
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

