#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 openArchiveSlot();                                /* extern */
extern s32 archiveSlot;

/* Opens an archive slot, stores it in archiveSlot, and returns 1 if opening failed. */ s32 initArchiveSlot(void) {
    s32 slot;

    slot = openArchiveSlot();
    archiveSlot = slot;
    return slot == 0;
}

