#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getEntryLength();
s32 getSoundArchive();
s32 findArchiveEntry();
s32 loadArchiveEntry();
s32 heapAlloc();
s32 heapFree();
extern s32 soundEffectBufs;
extern s32 gSilentPlayCount;
extern u8 soundsDisabled;

/* Reloads sound effects 1 to 10 from the sound archive into their heap buffers, freeing each old buffer first; stops early and clears gSilentPlayCount if sound is disabled. */ /* Reloads sound effects 1 to 10 from the sound archive into their heap buffers, freeing each old buffer first; clears the sounds-loaded flag and stops early if sound is disabled. */ void loadSoundEffects(void) {
    char *bufSlot;
    s32 oldBuf;
    s32 archive;
    s32 newBuf;
    u32 effectIndex;

    archive = getSoundArchive();
    effectIndex = 1;
    bufSlot = &soundEffectBufs;
loop_1:
    oldBuf = *(s32 *)bufSlot;
    if (oldBuf != 0) {
        heapFree(oldBuf);
        *(s32 *)bufSlot = 0;
    }
    findArchiveEntry(archive, effectIndex, 0);
    newBuf = heapAlloc(getEntryLength((void *) archive), 0);
    *(s32 *)bufSlot = newBuf;
    if (newBuf != 0) {
        loadArchiveEntry(archive, newBuf);
    }
    effectIndex += 1;
    if (soundsDisabled != 0) {
        gSilentPlayCount = 0;
        return;
    }
    bufSlot += 4;
    if (effectIndex >= 0xBU) {
        return;
    }
    goto loop_1;
}

