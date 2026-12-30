#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 freeHeapEntry(s32);
s32 findHeapEntryIndex(s32);
extern s32 gSpriteTable;
extern s32 lastSpriteOffset;
extern u16 spriteObjTable;

/* Stage teardown for the sprite table: shifts the u16 field of each of the 216 sprite records by the global delta, then releases the table and clears gSpriteTable. */ void releaseSpriteTable(void) {
    s32 handle;
    s32 i;
    u16 *entryField;
    s32 delta;

    delta = lastSpriteOffset;
    i = 0;
    entryField = &spriteObjTable;
    do {
        i += 1;
        *entryField -= delta;
        entryField += 0x26;
    } while (i < 0xD8);
    handle = findHeapEntryIndex(gSpriteTable);
    if (handle != 0) {
        freeHeapEntry(handle);
    }
    gSpriteTable = 0;
}

