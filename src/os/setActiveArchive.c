#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void releaseActiveArchive(void); /* matched callee */
s32 openArchiveSlot(s32);                             /* extern */
extern s32 activeArchive;
extern s32 activeArchiveName;

/* Makes archiveName the active archive: reopens it only when the name changes or nothing is loaded, releasing the previous one first. */ void setActiveArchive(s32 archiveName) {
    if ((activeArchiveName != archiveName) || (activeArchive == 0)) {
        activeArchiveName = archiveName;
        releaseActiveArchive();
        activeArchive = openArchiveSlot(archiveName);
    }
}

