#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 *startSoundVoice();
s32 playSeqVoice();
s32 setVoiceVolume();
s32 setVoicePan();
s32 setNotePitch();

/* Starts a sound effect voice for soundId and sets its volume, pan and pitch before playing it; does nothing when soundId is 0 or no voice is free. */ s32 playSfxVoice(s32 soundId, s16 pitch, u8 volume, s8 pan, u8 priority) {
    s32 *voice;

    if (soundId != 0) {
        voice = startSoundVoice(soundId, priority);
        if (voice != (s32 *)-1) {
            setVoiceVolume(voice, volume & 0xFF);
            setVoicePan(voice, pan);
            setNotePitch(voice, pitch);
            playSeqVoice(voice);
            *voice |= 1;
        }
    }
    return 0;
}

