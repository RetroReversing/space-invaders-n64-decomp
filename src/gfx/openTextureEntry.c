#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 getEntryLength(void *);
s16 loadTextureEntryData(s16, s32);
s32 findArchiveEntry(void *, s32, u16);
s32 readTextureEntry(void *, void *);

extern void *assetSource;

typedef struct {
    u16 m0;
    u8 m2;
    u8 m3;
    u16 m4;
    u8 pad6[2];
    s8 m8;
    u8 pad9;
    s8 mA;
    s8 mB;
    s8 mC;
    s8 mD;
    s16 mE;
    s16 m10;
    u8 pad12[2];
    u32 m14;
    s32 m18;
    u8 pad1C[4];
} Entry;

extern Entry *textureEntries;
extern s32 texHeapCursor;

/* Opens texture entry slot `index` from the asset source: returns -1 if the asset can't be read or its parent check fails, otherwise the slot index. Allocates the entry's data from the texture heap on first use and works out its tile and timing fields from the header bits. */
s16 openTextureEntry(s16 index, s32 assetId, s32 parentId)
{
    Entry *entry;
    s32 size;
    u16 word0;
    u16 word4;
    u16 bpp;
    u8 bppField;
    u16 bppCopy;

    entry = &textureEntries[index];
    if ((u8) findArchiveEntry(assetSource, assetId, 0) != 0) {
        return -1;
    }
    size = getEntryLength(assetSource);
    size = size - 8;
    if (entry->m18 == 0) {
        s32 *heapCursor = &texHeapCursor;
        entry->m14 = (u32) (size + 1) >> 1;
        entry->m18 = *heapCursor;
        *heapCursor = (*heapCursor + size + 7) & ~7;
    }
    if ((u8) readTextureEntry(assetSource, entry) != 0) {
        return -1;
    }
    word0 = entry->m0;
    bppField = entry->m2 >> 3;
    entry->m8 = word0 & 7;
    word4 = entry->m4;
    entry->mA = (word0 & 0x18) >> 3;
    entry->mB = (word0 & 0x60) >> 5;
    entry->mC = (word0 & 0x380) >> 7;
    entry->mD = (word0 & 0x1C00) >> 10;
    bpp = bppField;
    bppCopy = bpp;
    entry->mE = (((word4 * 2) >> (2 - bpp)) + 7) >> 3;
    if (entry->m3 == 0) {
        if (bpp == 0) {
            s32 ticks;

            ticks = ((word4 >> 4) != 0) ? (0x800 + (word4 >> 4) - 1) : 0x800;
            entry->m10 = ((word4 >> 4) != 0) ? (ticks / (word4 >> 4)) : ticks;
        } else {
            s32 ticks;

            ticks = (((word4 * bpp) / 8) > 0) ? (0x800 + ((word4 * bpp) / 8) - 1) : 0x800;
            entry->m10 = (((word4 * bppCopy) / 8) > 0) ? (ticks / ((word4 * bppCopy) / 8)) : ticks;
        }
    }
    if (!((parentId != -1 && (word0 & 0x2000)) && (loadTextureEntryData(index, parentId) == -1))) {
        return index;
    }
    return -1;
}
