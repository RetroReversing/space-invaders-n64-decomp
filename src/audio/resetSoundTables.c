#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 seqTracks;
extern u16 seqTrackPool;
extern s32 nextTrackHint;
extern char noteSlots[];
extern s32 noteSlotNext;
extern s8 soundMuted;

/* Clears the sound track table, track pool flags, and note slot table, and resets the related state variables. */ s32 resetSoundTables(void) {
    char *trackPtr;
    s32 slotOffset;
    char *poolPtr;
    u32 i;
    

    i = 0;
    poolPtr = &seqTrackPool;
    trackPtr = &seqTracks;
    do {
        *(s32 *)trackPtr = 0;
        trackPtr += 4;
        i += 1;
        *(u16 *)poolPtr &= 0x7FFF;
        poolPtr += 0x48;
    } while (i < 0x20U);
    nextTrackHint = 0;
    i = 0;
    slotOffset = 0;
    do {
        *(noteSlots + slotOffset) = 0;
        i += 1;
        slotOffset += 0x14;
    } while (i < 0x40U);
    noteSlotNext = 0;
    soundMuted = 0;
    return 0;
}

