#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 seqTracks[];
s32 freeSeqTrack(s32);

/**
 * Loops over the 32 sequence track slots and frees each one in use.
 */
s32 freeAllSeqTracks(void) {
    u8 trackIdx;

    for (trackIdx = 0; trackIdx < 0x20; trackIdx++) {
        if (seqTracks[trackIdx] != 0) {
            freeSeqTrack(trackIdx);
        }
    }
    return 0;
}

