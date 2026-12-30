#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u16 flags;
    u16 pad;
    s32 sound;
    u8 unk8[0x1C];
} SoundSource;

s32 sndAssert();
s32 getVoiceSound(s32);
void stopSoundVoice(s32);
s32 startSoundVoice(s32, s32);
extern u8 zsndSourceInitialized;
extern SoundSource sndSources[];

/* Starts soundId on a sound source slot. Returns 0 if the slot already plays
   that sound or the new voice starts, and 2 if no voice could be started. */
s32 playSoundOnSource(u16 sourceIndex, s32 soundId) {
    SoundSource *source;

    if (zsndSourceInitialized == 0) {
        sndAssert("fzsndSourceInitialized", "zsndsrc.c", 0xD5);
    }
    if (sourceIndex == 0xFFFF) {
        sndAssert("handle != kzsndSourceInvalid", "zsndsrc.c", 0xD6);
    }
    source = &sndSources[sourceIndex];
    if (!(source->flags & 0x8000)) {
        sndAssert("source->flags & kzsndSourceFlagActive", "zsndsrc.c", 0xD8);
    }
    if (source->sound != -1) {
        if (getVoiceSound(source->sound) == soundId) {
            return 0;
        }
        stopSoundVoice(source->sound);
        source->flags &= ~0x4000;
    }
    source->sound = startSoundVoice(soundId, 0xFF);
    if (source->sound == -1) {
        return 2;
    }
    return 0;
}

