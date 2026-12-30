#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[2];
    u8 unk2;
} Track;

extern Track *seqTracks[];
void sndAssert(char *, char *, s32);
u8 isSeqTrackFlagged(Track *);

/* Returns a sequence track's state code: 2 if the track is flagged by isSeqTrackFlagged, otherwise 1, 3 or 4 by the track's unk2 mode (0, 2, other). Asserts that trackId is valid. */ s32 getSeqTrackState(u8 trackId) {
    if (trackId >= 0x20U) {
        sndAssert("hTrack < kzsndSeqMaxTracks", "zsndseq.c", 0x23A);
    }
    if (seqTracks[trackId] == NULL) {
        sndAssert("Track[hTrack]", "zsndseq.c", 0x23B);
    }
    if (isSeqTrackFlagged(seqTracks[trackId])) {
        return 2;
    }
    switch (seqTracks[trackId]->unk2) {
        case 0:
            return 1;
        case 2:
            return 3;
        default:
            return 4;
    }
}

