#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[8];
    void *unkC;
} Inner;

typedef struct {
    u8 pad0[0x1C];
    Inner *unk1C;
} Outer;

void skipAssetRecord(void *);
u32 getEntryLength(void *);
Inner *allocZeroedBlock(void);
s32 loadArchiveEntry(void *, void *);
extern void *assetSource;
extern Outer *textureEntries;
typedef struct { u32 *cur; } Alloc;
extern Alloc texBufHeap;

/* Skips skipCount records in the asset source, allocates the entry's buffer from the texture heap, loads it, and returns entryIndex or -1 on failure. */
/* Skips skipCount records in the asset source, allocates the entry's buffer from the texture heap, loads it, and returns entryIndex or -1 on failure. */ s16 loadTextureEntryData(s16 entryIndex, s32 skipCount) {
    u32 wordCount;
    Outer *entry;
    void *buf;
    entry = &textureEntries[entryIndex];
    while (skipCount-- != 0) skipAssetRecord(assetSource);
    wordCount = getEntryLength(assetSource) >> 2;
    if (entry->unk1C != NULL || (entry->unk1C = allocZeroedBlock()) != NULL) {
        if (entry->unk1C->unkC == NULL) {
            buf = texBufHeap.cur;
            texBufHeap.cur += (u16)wordCount;
            entry->unk1C->unkC = buf;
            entry->unk1C->unk2 = wordCount;
        }
        if (!(loadArchiveEntry(assetSource, entry->unk1C->unkC) & 0xFF)) return entryIndex;
    }
    return -1;
}
