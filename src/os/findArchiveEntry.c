#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    void *unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    void *unkC;
    s32 unk10;
    s32 unk14;
    void *unk18;
} Stream;

typedef struct { s32 offset; s32 unk4; s32 size; } EntryA;
typedef struct { s32 offset; s32 size; } EntryB;

s32 streamSeek(void *, s32, s32);

/* Searches the archive's group table for groupId, then seeks the stream to entry entryIndex of that group.
 * Returns 0 if the entry was found, 1 if not. Groups hold 12-byte entries when unk4 is set, 8-byte otherwise. */
s32 findArchiveEntry(Stream *stream, s32 groupId, u16 entryIndex) {
    u8 *cursor;
    u32 groupIdx;

    cursor = stream->unk18;
    for (groupIdx = 0; groupIdx < stream->unk6; groupIdx++) {
        s32 *groupSlot = (s32 *)cursor;
        cursor += 4;
        if (stream->unk4 != 0) {
            if (*groupSlot == groupId) {
                EntryA *entries = (EntryA *)cursor;
                if (entryIndex < stream->unk8) {
                    stream->unkC = &entries[entryIndex];
                    streamSeek(stream->unk0, entries[entryIndex].offset + 0x10, 0);
                    return 0;
                }
                stream->unkC = entries;
            }
            cursor += stream->unk8 * 0xC;
        } else {
            if (*groupSlot == groupId) {
                EntryB *entries = (EntryB *)cursor;
                if (entryIndex < stream->unk8) {
                    stream->unkC = &entries[entryIndex];
                    streamSeek(stream->unk0, entries[entryIndex].offset + 0x10, 0);
                    return 0;
                }
                stream->unkC = entries;
            }
            cursor += stream->unk8 * 8;
        }
    }
    return 1;
}
