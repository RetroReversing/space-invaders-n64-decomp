#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
} Entry;

extern Entry gEntryTable[];

/* Returns the index of the gEntryTable slot whose first word equals obj, or -1 if none does. */ s32 findEntrySlotByObj(s32 obj) {
    s32 slot;

    for (slot = 0; slot < 0x3C; slot++) {
        if (gEntryTable[slot].unk0 == obj) {
            return slot;
        }
    }
    return -1;
}

