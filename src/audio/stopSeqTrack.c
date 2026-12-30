#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct Node {
    u8 flags;
    u8 pad1[7];
    s32 unk8;
    u8 padC[4];
    struct Node *next;
} Node;

typedef struct Track {
    u16 flags;
    u8 state;
    u8 pad3[0x35];
    Node *nodes;
} Track;

void sndAssert(char *, char *, s32);
void freeSoundVoice(s32, s32);
u8 isSeqTrackFlagged(Track *);
extern volatile s32 seqLockDepth;
extern Track *seqTracks[];

/* Stops sequence track trackIdx: releases the voices of its unlocked nodes when the track is in mode 0, does nothing in mode 1, and otherwise flags it, then marks it stopped (state 2). */ s32 stopSeqTrack(u8 trackIdx) {
    Track *track;
    Node *node;

    seqLockDepth++;
    if (trackIdx >= 0x20) {
        sndAssert("hTrack < kzsndSeqMaxTracks", "zsndseq.c", 0x1AB);
    }
    track = seqTracks[trackIdx];
    if (track == NULL) {
        sndAssert("track", "zsndseq.c", 0x1AD);
    }
    if (isSeqTrackFlagged(track)) {
        switch (track->flags & 3) {
        case 0:
            for (node = track->nodes; node != NULL; node = node->next) {
                if (!(node->flags & 2)) {
                    freeSoundVoice(node->unk8, 0);
                }
            }
            break;
        case 1:
            break;
        default:
            track->flags |= 0x4000;
            break;
        }
    }
    track->state = 2;
    seqLockDepth--;
    return 0;
}

