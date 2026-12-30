#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 sndAssert();
s32 freeSoundSource();
extern u8 zsndSourceInitialized;
extern s32 sndSourceCursor;
extern char sndSources[];

/* Frees every active sound source (16 slots, 0x24 bytes each), resets the source cursor, and marks the source pool uninitialized. */ void shutdownSoundSources(void) {
    s32 sourceOffset;
    u32 sourceIndex;

    if (zsndSourceInitialized == 0) {
        sndAssert("fzsndSourceInitialized", "zsndsrc.c", 0x65);
    }
    sourceIndex = 0;
    sourceOffset = 0;
    do {
        if (*(u16 *)(sndSources + sourceOffset) & 0x8000) {
            freeSoundSource(sourceIndex & 0xFFFF);
        }
        sourceIndex += 1;
        sourceOffset += 0x24;
    } while (sourceIndex < 0x10U);
    sndSourceCursor = 0;
    zsndSourceInitialized = 0;
}

