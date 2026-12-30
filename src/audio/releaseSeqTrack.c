#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct Node {
    u8 pad0[0x10];
    struct Node *next;
} Node;

typedef struct Track {
    u16 flags;
    u8 state;
    u8 pad3[0x35];
    Node *nodes;
} Track;

void sndAssert(char *, char *, s32);
u8 isSeqTrackFlagged(Track *);
void freeSeqEvent(Node *);
extern volatile s32 seqLockDepth;
extern Track *seqTracks[];

/* Releases a sound sequence track by index, bracketed by the seqLockDepth counter. If the track passes the idle check, its event nodes are freed when flags & 3 is 0. Flags & 3 of 1 keeps them, and other values set bit 0x4000. The track's state is then set to 0. */ s32 releaseSeqTrack(u8 trackIdx) {
    Track *track;
    Node *node;

    seqLockDepth++;
    if (trackIdx >= 0x20) {
        sndAssert("hTrack < kzsndSeqMaxTracks", "zsndseq.c", 0x185);
    }
    track = seqTracks[trackIdx];
    if (track == NULL) {
        sndAssert("track", "zsndseq.c", 0x187);
    }
    if (isSeqTrackFlagged(track)) {
        switch (track->flags & 3) {
        case 0:
            for (node = track->nodes; node != NULL; node = node->next) {
                freeSeqEvent(node);
            }
            track->nodes = NULL;
            break;
        case 1:
            break;
        default:
            track->flags |= 0x4000;
            break;
        }
    }
    track->state = 0;
    seqLockDepth--;
    return 0;
}

