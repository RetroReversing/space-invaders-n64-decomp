#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 state;
    u8 pad[3];
    void *ptr;
    u8 rest[0x1C];
} Entry_80046EEC;

extern Entry_80046EEC ufoSlots[];
void deactivateUfo(Entry_80046EEC *);
void clearEntryInUse(void *);

/* Frees the six UFO slots: each slot in use (state 1) is detached via deactivateUfo and its object pointer is released. */ void freeUfoSlots(void) {
    s32 i;

    for (i = 0; i < 6; i++) {
        Entry_80046EEC *slot = &ufoSlots[i];
        if (slot->state == 1) {
            deactivateUfo(slot);
            clearEntryInUse(slot->ptr);
        }
    }
}

