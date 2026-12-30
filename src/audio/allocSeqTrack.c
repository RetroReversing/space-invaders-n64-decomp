#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct SeqHeader {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 pad4[4];
    s32 unk8;
    u8 padC[2];
    u16 unkE;
} SeqHeader;

typedef struct SeqTrack {
    u16 flags;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 pad7;
    SeqHeader *unk8;
    u8 padC[0x10];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 pad2C[4];
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 pad3C[8];
    u16 unk44;
    u8 pad46[2];
} SeqTrack;

s32 getBankSoundId(u16, u8);
s32 getBankTableEntry(u16, u8);

extern volatile s32 seqLockDepth;
extern SeqTrack *seqTracks[0x20];
extern SeqTrack seqTrackPool[0x20];
extern s32 nextTrackHint;
extern u32 soundParam;

/* Claims a free sequence track from the pool, initialises it from the sequence header and returns its index (0xFF if none). */ /* Claims a free sequence track from the pool, initialises it from the sequence header and returns its index (0xFF if none). */ u8 allocSeqTrack(void *seqData, u32 trackFlags) {
    s32 slot;
    SeqTrack *track;
    SeqHeader *hdr;

    hdr = (SeqHeader *)seqData;
    seqLockDepth++;
    slot = nextTrackHint;
    while (1) {
        if (!(seqTrackPool[slot].flags & 0x8000)) {
            seqTrackPool[slot].flags = 0x8000;
            track = &seqTrackPool[slot];
            nextTrackHint = slot + 1;
            if (nextTrackHint == 0x20) {
                nextTrackHint = 0;
            }
            break;
        }
        slot++;
        if (slot == 0x20) {
            slot = 0;
        }
        if (slot == nextTrackHint) {
            track = NULL;
            break;
        }
    }

    if (track != NULL) {
        track->unk2 = 0;
        track->flags |= (trackFlags & 0xFFFC);
        track->unk28 = track->unk24 = hdr->unk8 + 4;
        track->unk34 = (soundParam << 12) / 1000U;
        track->unk30 = 0x3E8000U / soundParam;
        track->unk3 = 0x7F;
        track->unk38 = 0;
        track->unk4 = hdr->unk0;
        track->unk5 = 0x7F;
        track->unk6 = hdr->unk1;
        track->unk8 = seqData;
        if (hdr->unk2 != 0xFF) {
            track->unk1C = getBankSoundId(track->unk44, hdr->unk2);
        } else {
            track->unk1C = 0;
        }
        if (hdr->unk3 != 0xFF) {
            track->unk20 = getBankTableEntry(track->unk44, hdr->unk3);
        } else {
            track->unk20 = 0;
        }
        seqLockDepth--;
        track->unk44 = hdr->unkE;
        seqTracks[slot] = track;
        return slot;
    }
    seqLockDepth--;
    return 0xFF;
}

