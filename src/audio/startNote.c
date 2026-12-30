#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u16 flags;
    u8 pad2;
    u8 volume;
    u8 volumeScale;
    u8 groupVolume;
    s8 pan;
    u8 pad7[0x15];
    s32 soundId;
    void *keyMap;
    u8 pad24[0x10];
    s32 tempo;
} SoundChannel;

typedef struct {
    SoundChannel *channel;
    s32 ticks;
    u8 note;
    u8 velocity;
} NoteRequest;

typedef struct {
    u8 flags;
    u8 velocity;
    s16 pitch;
    s32 soundId;
    s32 voice;
    u32 delta;
    s32 next;
} PendingNote;

s32 lookupNoteSound(void *, s32, s32 *, s16 *);
s32 startSoundVoice(s32, s32);
void playSeqVoice(s32);
void setVoiceVolume(s32, s32);
void setVoicePan(s32, s32);
void setNotePitch(s32, s32);
void insertPendingNote(SoundChannel *, PendingNote *);

extern PendingNote noteSlots[0x40];
extern s32 noteSlotNext;
extern u8 soundMuted;

/* Starts a note on a channel: finds its sound, takes a slot from the 64-entry ring, then plays it
 * now or queues it on the channel. Returns 1 if the note was started or queued, 0 otherwise. */
s32 startNote(NoteRequest *req) {
    s32 soundId;
    s16 pitch;
    SoundChannel *channel;
    PendingNote *slot;
    s32 i;
    s32 start;
    u32 delta;

    channel = req->channel;
    channel->volume = req->velocity;
    soundId = 0;
    if (channel->soundId != 0) {
        soundId = channel->soundId;
        pitch = (req->note - 0x3C) * 0x64;
    } else if (channel->keyMap != NULL) {
        lookupNoteSound(channel->keyMap, req->note, &soundId, &pitch);
    }

    if (soundId != 0) {
        slot = NULL;
        i = noteSlotNext;
        start = i;
        do {
            if (!(noteSlots[i].flags & 1)) {
                slot = &noteSlots[i];
                i++;
                if (i == 0x40) {
                    i = 0;
                }
                slot->flags = 1;
                slot->next = 0;
                noteSlotNext = i;
                break;
            }
            i++;
            if (i == 0x40) {
                i = 0;
            }
        } while (i != start);

        if (slot != NULL) {
            slot->soundId = soundId;
            slot->velocity = req->velocity;
            slot->pitch = pitch;
            delta = (u32)(req->ticks * channel->tempo) >> 0xC;
            if (delta == 0) {
                delta = 1;
            }
            slot->delta = delta;

            if (!(channel->flags & 0x2000) && (soundMuted == 0 || !(channel->flags & 0x1000))) {
                slot->voice = startSoundVoice(soundId, 0xFF);
                if (slot->voice == -1) {
                    goto fail;
                }
                setNotePitch(slot->voice, slot->pitch);
                setVoiceVolume(slot->voice, (u8)((u32)((u8)((u32)(slot->velocity * channel->volumeScale) >> 7) * channel->groupVolume) >> 7));
                setVoicePan(slot->voice, channel->pan);
                playSeqVoice(slot->voice);
                insertPendingNote(channel, slot);
                return 1;
            } else {
                slot->flags |= 2;
                insertPendingNote(channel, slot);
                return 1;
            }
        }
        return 0;
fail:
        slot->flags = 0;
        if (i != 0) {
            noteSlotNext = i - 1;
        } else {
            noteSlotNext = 0x3F;
        }
    }
    return 0;
}

