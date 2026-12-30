#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad[0x18];
} Unk502BC;

/* Returns the table entry for modeId, or the first entry when modeId is 0. Entries of type 0x5F match on modeId; the table ends at type 0x64. */ Unk502BC *findModeTableEntry(Unk502BC *entry, s32 modeId) {
    if (modeId == 0) {
        return entry;
    }
    while (entry->unk0 != 0x64) {
        if (entry->unk0 == 0x5F && entry->unk4 == modeId) {
            return entry;
        }
        entry++;
    }
    return NULL;
}

