#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    void *unk0;
    u8 pad4[2];
    u8 unk6;
    u8 pad7;
} Entry;

extern Entry gEntryTable[60];

/* Finds the gEntryTable slot holding obj and clears its in-use byte (unk6). Stops at the first match. */ void clearEntryInUse(void *obj) {
    s32 i;

    for (i = 0; i < 60; i++) {
        if (gEntryTable[i].unk0 == obj) {
            if (gEntryTable[i].unk6 != 0) {
                gEntryTable[i].unk6 = 0;
            }
            break;
        }
    }
}

