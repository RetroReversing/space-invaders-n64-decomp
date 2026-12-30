#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern void sndAssert(char *, char *, s32);
extern u32 soundParam;

typedef struct {
    u8 pad[0x30];
    u32 unk30;
    u32 unk34;
} Track;

extern Track *seqTracks[];

/* Sets one sequence track's tempo values from a scale factor; asserts the track index and track exist first. */ s32 setTrackTempo(u8 trackIndex, f32 tempoScale) {
    Track *track;

    if (trackIndex >= 0x20) {
        sndAssert("hTrack < kzsndSeqMaxTracks", "zsndseq.c", 0x27A);
    }
    track = seqTracks[trackIndex];
    if (track == NULL) {
        sndAssert("track", "zsndseq.c", 0x27C);
    }
    track->unk30 = (u32) ((tempoScale * 1000.0f * 4096.0f) / (f32) soundParam);
    track->unk34 = (u32) (((f32) soundParam * tempoScale * 4096.0f) / 1000.0f);
    return 0;
}

