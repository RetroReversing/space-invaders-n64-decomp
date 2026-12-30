#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct Node {
    u8 flags;
    u8 unk1;
    s16 unk2;
    s32 unk4;
    s32 unk8;
    u8 padC[4];
    struct Node *next;
} Node;

typedef struct Track {
    u16 flags;
    u8 state;
    u8 pad3;
    u8 unk4;
    u8 unk5;
    s8 unk6;
    u8 pad7[0x31];
    Node *nodes;
} Track;

void sndAssert(char *, char *, s32);
s32 startSoundVoice(s32, s32);
void stopSoundVoice(s32);
void playSeqVoice(s32);
void freeSoundVoice(s32, s32);
void setVoiceVolume(s32, s32);
void setVoicePan(s32, s8);
void setNotePitch(s32, s16);
u8 isSeqTrackFlagged(Track *);
extern volatile s32 seqLockDepth;
extern Track *seqTracks[];

/* Suspends a sequencer track (suspend != 0) or resumes it. Suspending releases each node's voice and marks the node; resuming starts the marked nodes on new voices with the track's volume and pan. Bit 0x2000 of track->flags records the suspended state. */
s32 suspendTrack(u8 trackIndex, u8 suspend)
{
    Track *track;
    Node *node;
    s32 voice;

    seqLockDepth++;
    if (trackIndex >= 0x20) {
        sndAssert("hTrack < kzsndSeqMaxTracks", "zsndseq.c", 0x1D1);
    }
    track = seqTracks[trackIndex];
    if (track == NULL) {
        sndAssert("track", "zsndseq.c", 0x1D3);
    }
    if (suspend) {
        if (isSeqTrackFlagged(track)) {
            switch (track->flags & 3) {
            case 0:
                for (node = track->nodes; node != NULL; node = node->next) {
                    if (!(node->flags & 2)) {
                        freeSoundVoice(node->unk8, 0);
                        stopSoundVoice(node->unk8);
                        node->flags |= 2;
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
        track->flags |= 0x2000;
    } else {
        switch (track->flags & 3) {
        case 0:
        case 1:
            for (node = track->nodes; node != NULL; node = node->next) {
                if (node->flags & 2) {
                    voice = startSoundVoice(node->unk4, 0xFF);
                    node->unk8 = voice;
                    if (voice != -1) {
                        setNotePitch(voice, node->unk2);
                        setVoiceVolume(node->unk8, (u8) ((((u32) (node->unk1 * track->unk4) >> 7) & 0xFF) * track->unk5 >> 7));
                        setVoicePan(node->unk8, track->unk6);
                        playSeqVoice(node->unk8);
                        node->flags &= ~2;
                    }
                }
            }
            break;
        default:
            track->flags |= 0x4000;
            break;
        }
        track->flags &= ~0x2000;
    }
    seqLockDepth--;
    return 0;
}
