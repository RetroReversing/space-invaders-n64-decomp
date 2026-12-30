#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad[0x18];
} Unk502BC;

typedef struct {
    u8 pad0[4];
    Unk502BC *unk4;
    s32 unk8;
} Unk52288;

extern Unk502BC *activeModeTable;

/* Makes the mode entry for req->unk8 the active mode table: id 0 selects the first entry, otherwise it scans for a 0x5F record with that id. Returns 1 if none is found. */ /* Makes the mode entry for req->id the active mode table: id 0 selects the first entry, otherwise it scans for a 0x5F record with that id. Returns 1 if none is found. */ s32 selectModeEntry(Unk52288 *req) {
    Unk502BC *entry = req->unk4;

    if (req->unk8 == 0) {
        activeModeTable = entry;
        return 0;
    }
    while (entry->unk0 != 0x64) {
        if (entry->unk0 == 0x5F && entry->unk4 == req->unk8) {
            activeModeTable = entry;
            return 0;
        }
        entry++;
    }
    return 1;
}

