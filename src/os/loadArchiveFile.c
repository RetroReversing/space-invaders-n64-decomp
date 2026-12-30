#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void closeArchiveSlot();
s32 archiveSlotSize();
s32 *openArchiveFile();
s32 readCartStream();

/* Looks up an archive file by name, copies its data into dest, and releases the slot. Returns 1 if the file is not found, 0 on success. */ s32 loadArchiveFile(s32 name, s32 dest) {
    s32 *slot;

    slot = openArchiveFile();
    if (slot == NULL) {
        return 1;
    }
    readCartStream(slot, dest, archiveSlotSize(slot));
    closeArchiveSlot(slot);
    return 0;
}

