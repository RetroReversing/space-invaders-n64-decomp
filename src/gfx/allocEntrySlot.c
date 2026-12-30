#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad[4];
    s32 flags;
} SubStruct;

typedef struct {
    SubStruct *obj;
    u8 pad4[2];
    u8 inUse;
    u8 pad7;
} UnkStruct;

extern UnkStruct gEntryTable[];

/* Claims the first free slot in gEntryTable (60 slots), marks it in use and sets flag 4 on its
 * object. Returns the slot index, or -1 if every slot is taken. */
s32 allocEntrySlot(void) {
    s32 i;

    for (i = 0; i < 0x3C; i++) {
        if (gEntryTable[i].inUse == 0) {
            gEntryTable[i].inUse = 1;
            gEntryTable[i].obj->flags |= 4;
            return i;
        }
    }
    return -1;
}

