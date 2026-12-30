#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void freeSeqEvent(void *);
void sndAssert(const char *, const char *, s32);
void playSeqVoice(s32);
s32 readTrackOperand(void *);
extern volatile s32 seqLockDepth;
extern void *seqTracks[];

/* Resets a sequencer track: frees its queued events and restarts its tick counter, or stops the voices of events still playing if the track is already in state 2. */ s32 resetSeqTrack(u8 trackIndex) {
    void *track;
    u8 *event;

    seqLockDepth++;
    if (trackIndex >= 0x20U) {
        sndAssert("hTrack < kzsndSeqMaxTracks", "zsndseq.c", 0x15E);
    }
    track = seqTracks[trackIndex];
    if (track == NULL) {
        sndAssert("track", "zsndseq.c", 0x160);
    }
    if (*((u8 *)track + 2) != 2) {
        event = *(u8 **)((u8 *)track + 0x38);
        while (event != NULL) {
            freeSeqEvent(event);
            event = *(u8 **)(event + 0x10);
        }
        *(void **)((u8 *)track + 0x38) = NULL;
        *(s32 *)((u8 *)track + 0x28) = *(s32 *)((u8 *)track + 0x24);
        *(s32 *)((u8 *)track + 0x2C) = readTrackOperand(track) << 0xC;
    } else {
        event = *(u8 **)((u8 *)track + 0x38);
        while (event != NULL) {
            if (!(*event & 2)) {
                playSeqVoice(*(s32 *)(event + 8));
            }
            event = *(u8 **)(event + 0x10);
        }
    }
    *((u8 *)track + 2) = 1U;
    seqLockDepth--;
    return 0;
}

