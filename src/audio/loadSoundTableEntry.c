#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u16 unk0;
    void *unk4;
    s32 unk8;
    u16 *unkC;
    u16 *unk10;
    u32 unk14;
} EntryE4B8;

extern s32 archiveSlot;
extern s32 soundEntryCount;
extern EntryE4B8 soundEntries[];
extern void *soundTableBase;

u8 findArchiveEntry(s32, u16, s32);
s32 getEntryLength(void *);
void *heapAlloc(u32, s16);
s32 loadArchiveEntry(s32, void *);

/* Loads one sound table into the next free soundEntries slot, skipping the optional 0x10-byte header when the magic word is present. */ EntryE4B8 *loadSoundTableEntry(u16 soundId) {
    s32 dataSize;
    s32 *dataPtr;
    s32 *cursor;
    s32 entryIndex;
    EntryE4B8 *entry;

    if (findArchiveEntry(archiveSlot, soundId, 0) != 0) {
        return NULL;
    }

    dataSize = getEntryLength((void *)archiveSlot);
    dataPtr = (s32 *)heapAlloc(dataSize, 0);
    if (dataPtr == NULL) {
        return NULL;
    }

    loadArchiveEntry(archiveSlot, dataPtr);
    entryIndex = soundEntryCount;
    if (entryIndex == 0) {
        soundTableBase = dataPtr;
    }
    soundEntryCount = entryIndex + 1;
    entry = &soundEntries[entryIndex];
    entry->unk0 = soundId;
    entry->unk4 = dataPtr;
    entry->unk8 = dataSize;
    cursor = dataPtr;
    if (*cursor == 0x2A81511C) {
        entry->unk4 = (u8 *)entry->unk4 + 0x10;
        cursor += 4;
    }
    entry->unkC = (u16 *)cursor;
    cursor += 1; entry->unk10 = (u16 *)cursor;
    entry->unk14 = entry->unkC[1];
    return entry;
}

