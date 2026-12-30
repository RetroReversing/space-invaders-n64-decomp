#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 allocSeqTrack(s32, s32);
s32 freeSeqTrack(u8);
s32 resetSeqTrack(u8);
s32 setSeqTrackVolumePan(u8, u8, s8);

/* Allocates a sequence track for seqId, applies volume and pan, then frees the track. Returns 0 only when the volume/pan call and the reset both fail; otherwise returns 0xFF. */ s32 allocSeqTrackVolumePan(s32 seqId, u8 volume, s8 pan) {
    s32 trackIndex;
    u8 track;

    trackIndex = allocSeqTrack(seqId, 4);
    track = trackIndex;
    if (track != 0xFF) {
        if (!setSeqTrackVolumePan(track, volume, pan)) {
            if (!resetSeqTrack(track)) {
                return 0;
            }
        }
        freeSeqTrack((u8)trackIndex);
        return 0xFF;
    }
    return 0xFF;
}

