#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 stringCompare(u8 *, u8 *); /* matched callee */
u8 *strupr(u8 *); /* matched callee */

typedef struct {
    u8 name[0x10];
    u32 offset;
    u32 size;
    u8 pad[8];
} Entry;

typedef struct {
    void *ptr;
    s32 size;
    s32 unk8;
    u32 unkC;
} Slot;

extern u32 textureEntryCount;
extern Slot D_800A2C00[16];
extern Entry *texEntryTable;
extern u8 D_9E9D0[];

/* Looks up a file by name (case-insensitive) in the archive directory. Takes the first free slot of the 16 and points it at the file's data. Returns NULL if the file is missing or no slot is free. */
Slot *openArchiveFile(u8 *name) {
    u32 i;
    Entry *entry;
    Slot *slot;

    entry = texEntryTable;
    strupr(name);
    for (i = 0; i < textureEntryCount; entry++, i++) {
        if (stringCompare(entry->name, name) == 0) {
            slot = D_800A2C00;
            for (i = 0; i < 16; slot++, i++) {
                if (slot->ptr == NULL) {
                    slot->ptr = &D_9E9D0[entry->offset];
                    slot->size = entry->size;
                    slot->unk8 = 0;
                    return slot;
                }
            }
            return NULL;
        }
    }
    return NULL;
}
