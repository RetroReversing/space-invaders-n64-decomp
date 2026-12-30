#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct Node {
    u8 pad0[0x10];
    struct Node *next;
} Node;

typedef struct Track {
    u8 pad0[0x38];
    Node *head;
} Track;

typedef struct TrackSlot {
    u16 unk0;
    u8 pad2[0x46];
} TrackSlot;

void freeSeqEvent(void *);
void sndAssert(char *, char *, s32);

extern volatile s32 seqLockDepth;
extern Track *seqTracks[];
extern TrackSlot seqTrackPool[];
extern s32 nextTrackHint;

/* Frees every queued event on a sequence track and clears its pool slot and track pointer. */ s32 freeSeqTrack(u8 trackIndex) {
    Track *track;
    Node *event;

    seqLockDepth++;
    if (trackIndex >= 0x20U) {
        sndAssert("hTrack < kzsndSeqMaxTracks", "zsndseq.c", 0x13F);
    }
    track = seqTracks[trackIndex];
    if (track == NULL) {
        sndAssert("track", "zsndseq.c", 0x141);
    }
    event = track->head;
    while (event != NULL) {
        freeSeqEvent(event);
        event = event->next;
    }
    nextTrackHint = trackIndex;
    seqTrackPool[trackIndex].unk0 = 0;
    seqTracks[trackIndex] = NULL;
    seqLockDepth--;
    return 0;
}

