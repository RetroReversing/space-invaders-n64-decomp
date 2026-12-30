#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void sndAssert(char *, char *, s32);
extern u8 zsndSourceInitialized;
extern u32 D_8006E308;
extern u32 soundParam;
extern u32 soundPanRange;
extern u32 soundMaxDistSq;
extern f32 soundPanScale;

typedef struct {
    u16 unk0;
    u8 pad[0x22];
} UnkSource;

extern UnkSource sndSources[];

/* Initializes the sound source system: clears all 16 source slots, sets the pan range and its squared max distance, and converts the fade time from milliseconds to frames. */ s32 initSoundSources(u32 panRange, u32 fadeMs) {
    u32 i;

    if (zsndSourceInitialized != 0) {
        sndAssert("!fzsndSourceInitialized", "zsndsrc.c", 0x4D);
    }
    for (i = 0; i < 0x10; i++) {
        sndSources[i].unk0 = 0;
    }
    D_8006E308 = (fadeMs * soundParam) / 1000;
    soundPanRange = panRange;
    soundMaxDistSq = panRange * panRange;
    soundPanScale = 0.5f / (f32) panRange;
    zsndSourceInitialized = 1;
    return 0;
}

