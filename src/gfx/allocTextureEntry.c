#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 getTextureEntryCount(void);
void memset(void *, s32, s32);

typedef struct {
    u8 *base;
    u8 *end;
    u8 *cur;
} Pool;

extern Pool textureEntries;

/* Takes the next 32-byte entry from textureEntries, zeroes it and returns its index; returns -1 when the table has no entries. */ s16 allocTextureEntry(void) {
    s16 index = -1;
    if (getTextureEntryCount() != 0) {
        u8 *entry = textureEntries.cur;
        textureEntries.cur += 0x20;
        index = (u32)(entry - textureEntries.base) >> 5;
        memset(entry, 0, 0x20);
    }
    return index;
}

