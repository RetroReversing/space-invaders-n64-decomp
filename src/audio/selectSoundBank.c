#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void releaseSoundArchive(void); /* matched callee */
s32 openArchiveSlot(s32);                             /* extern */
extern s32 gSoundArchive;
extern s32 currentSoundBank;

/* Selects a sound bank. If it differs from the current one, or no archive is loaded, unloads the old archive and opens the new bank's archive slot. */ void selectSoundBank(s32 bank) {
    if ((currentSoundBank != bank) || (gSoundArchive == 0)) {
        currentSoundBank = bank;
        releaseSoundArchive();
        gSoundArchive = openArchiveSlot(bank);
    }
}

