#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void alClose(s32 *arg0);
s32 freeSoundVoice(s32 *arg0, s32 arg1);
extern s8 audioEnabled;
extern u8 sndVoices[];
extern u8 D_800ABF84[];
extern s32 D_800E6F00;

/* Frees every sound voice that is still marked active, closes the audio driver, and disables audio. */ void closeAudioDriver(void) {
    s32 *voice;
    u32 offset;

    voice = (s32 *)sndVoices;
    offset = 0;
    do {
        if (*(u16 *)(D_800ABF84 + offset) != 0) {
            freeSoundVoice(voice, 1);
        }
        offset += 0x10;
        voice += 0x4;
    } while (offset < 0x800U);
    alClose(&D_800E6F00);
    audioEnabled = 0;
}

