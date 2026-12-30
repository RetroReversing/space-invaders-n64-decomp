#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 stringCompare(u8 *, u8 *); /* matched callee */
u8 *strupr(u8 *); /* matched callee */
extern u32 textureEntryCount;
extern u8 *texEntryTable;

/* Lowercases name, then returns 1 if an entry in texEntryTable (0x20 bytes each) has that name, 0 otherwise */ s32 hasTextureEntry(u8 *name) {
    u32 idx;
    u8 *entry;

    entry = texEntryTable;
    strupr(name);
    for (idx = 0; idx < textureEntryCount; idx++) {
        if (stringCompare(entry, name) == 0) {
            return 1;
        }
        entry += 0x20;
    }
    return 0;
}

