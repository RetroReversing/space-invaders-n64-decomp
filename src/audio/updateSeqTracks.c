#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct Node {
    u8 unk0[0xC];
    s32 unkC;
    struct Node *next;
} Node;

typedef struct {
    u16 flags;
    u8 unk2[0x2A];
    u32 unk2C;
    u32 unk30;
    u8 unk34[4];
    Node *unk38;
} Seq;

typedef struct Event {
    u8 unk0[0xC];
    void (*cb)(struct Event *);
} Event;

void freeSeqEvent(Node *);
void freeSeqTrack(u8);
u8 isSeqTrackFlagged(Seq *);
u32 readTrackOperand(Seq *);
void readTrackEvent(Seq *, Event *);

extern s32 seqLockDepth;
extern Seq *seqTracks[];

/* Advances every sequence track by one tick: fires pending delayed nodes, then runs the track's events while its tick budget lasts. Does nothing while seqLockDepth is set. */ s32 updateSeqTracks(void) {
    Event event;
    u8 trackIndex;
    Seq *track;
    Node *pendingNode;
    u32 ticksLeft;

    if (seqLockDepth == 0) {
        for (trackIndex = 0; trackIndex < 0x20; trackIndex++) {
            track = seqTracks[trackIndex];
            if (track != NULL) {
                if (track->unk38 != NULL) {
                    track->unk38->unkC--;
                }
                pendingNode = track->unk38;
                while (pendingNode != NULL && pendingNode->unkC == 0) {
                    freeSeqEvent(pendingNode);
                    pendingNode = pendingNode->next;
                }
                track->unk38 = pendingNode;
                if (isSeqTrackFlagged(track)) {
                    ticksLeft = track->unk30;
                    if (ticksLeft < track->unk2C) {
                        track->unk2C -= ticksLeft;
                    } else {
                        do {
                            ticksLeft -= track->unk2C;
                            readTrackEvent(track, &event);
                            if (event.cb != NULL) {
                                event.cb(&event);
                            }
                            if (!isSeqTrackFlagged(track)) {
                                if (track->flags & 4) {
                                    freeSeqTrack(trackIndex);
                                }
                                break;
                            }
                            track->unk2C = readTrackOperand(track) << 12;
                        } while (ticksLeft >= track->unk2C);
                        track->unk2C -= ticksLeft;
                    }
                }
            }
        }
    }
    return 0;
}

