#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 */
void selectSndpVoice(s16);
f32 alCents2Ratio(s32);
s32 alSndpSetPriority(void *, s16, s32);
s16 alSndpAllocate(void *, void *);
s32 alSndpSetPitch(void *, f32);
s32 alSndpSetVol(void *, s16);
s32 alSndpSetPan(void *, s32);
s32 alSndpSetFXMix(void *, s32);
extern volatile u8 sndAllocating;
extern s32 sndpDriver;

typedef struct {
    u8 pad0[4];
    u8 keyBase;
    s8 detune;
} KeyMap;

typedef struct {
    u8 pad0[4];
    KeyMap *keyMap;
    u8 pad8[5];
    u8 pan;
} Sound;

typedef struct {
    u8 pad0[0x10];
    Sound *sound;
} SoundRequest;

typedef struct {
    s32 unk0;
    u16 inUse;
    s16 voice;
    SoundRequest *request;
    Sound *sound;
} SndEntry;

extern SndEntry sndVoices[128];

/* Claims the first free voice slot and starts the request's sound on an alSndp voice, setting priority, pitch, volume, centre pan and reverb. A NULL request just returns the free slot. Returns (SndEntry *)-1 when no voice is free. */
SndEntry *startSoundVoice(SoundRequest *request, s32 priority) {
    u32 i;
    SndEntry *entry;
    Sound *sound;

    for (i = 0; i < 128; i++) {
        if (sndVoices[i].inUse == 0) {
            entry = &sndVoices[i];
            entry->request = request;
            if (request != NULL) {
                sound = request->sound;
                sndAllocating++;
                entry->voice = alSndpAllocate(&sndpDriver, sound);
                if (entry->voice >= 0) {
                    sndVoices[i].inUse = 1;
                    sndVoices[i].sound = sound;
                    sndVoices[i].unk0 = 0;
                    selectSndpVoice(sndVoices[i].voice);
                    alSndpSetPriority(&sndpDriver, sndVoices[i].voice, priority & 0xFF);
                    alSndpSetPitch(&sndpDriver, alCents2Ratio((60 - sound->keyMap->keyBase) * 100 + sound->keyMap->detune));
                    alSndpSetVol(&sndpDriver, (s16)(sound->pan << 8));
                    alSndpSetPan(&sndpDriver, 0x40);
                    alSndpSetFXMix(&sndpDriver, 0x7F);
                    sndAllocating--;
                    return entry;
                }
                sndAllocating--;
            } else {
                return entry;
            }
        }
    }
    return (SndEntry *)-1;
}

