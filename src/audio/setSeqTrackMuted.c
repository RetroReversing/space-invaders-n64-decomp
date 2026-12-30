#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern void sndAssert(char *, char *, s32);
extern u8 isSeqTrackFlagged(u16 *);
extern u16 *seqTracks[];
extern u8 soundMuted;

/* Mutes or unmutes sequence track trackIdx and sets the global soundMuted flag to match. */
s32 setSeqTrackMuted(u8 trackIdx, u8 mute) {
    u16 *track;
    s32 state;
    u16 flags;

    if (trackIdx >= 0x20) {
        sndAssert("hTrack < kzsndSeqMaxTracks", "zsndseq.c", 0x210);
    }
    track = seqTracks[trackIdx];
    if (track == 0) {
        sndAssert("track", "zsndseq.c", 0x212);
    }
    if (mute) {
        if ((isSeqTrackFlagged(track) & 0xFF) && ((flags = *track, state = flags & 3, ((state < 2) == 0)) || (state < 0))) {
            *track = flags | 0x4000;
        }
        {
            u16 tmp = *track;
            soundMuted = 1;
            *track = tmp | 0x1000;
        }
    } else {
        if ((flags = *track, state = flags & 3, ((state < 2) == 0)) || (state < 0)) {
            *track = flags | 0x4000;
        }
        {
            u16 tmp = *track;
            soundMuted = 0;
            *track = tmp & ~0x1000;
        }
    }
    return 0;
}

