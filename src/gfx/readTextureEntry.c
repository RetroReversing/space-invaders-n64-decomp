#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0[8];
} Unk8;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} UnkC;

typedef struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
    UnkC *unkC;
} Arg0;

typedef struct {
    Unk8 unk0;
    u8 unk8[0x10];
    void *unk18;
} Arg1;

s32 readCartStream(s32, void *, s32);
s32 streamSeek(s32, s32, s32);
s32 decompressLzo1x(void *, void *, s32);
extern Unk8 *texHeaderBuf;
extern void *texDataBuf;

/* Reads the next entry of a texture archive into an entry record. A buffered reader takes the
 * header and payload from the current chunk. Otherwise the header is read from the archive,
 * then the payload is read straight into entry->unk18. Advances the reader's chunk cursor. */
s32 readTextureEntry(Arg0 *reader, void *entryPtr) {
    Arg1 *entry = entryPtr;
    s32 dataSize;
    UnkC *chunk;

    if (reader->unk4 != 0) {
        chunk = reader->unkC;
        streamSeek(reader->unk0, chunk->unk0 + 0x10, 0);
        readCartStream(reader->unk0, texDataBuf, chunk->unk8);
        dataSize = decompressLzo1x(texHeaderBuf, texDataBuf, chunk->unk8);
        chunk++;
        entry->unk0 = *texHeaderBuf;
        memcpy(entry->unk18, (u8 *)texHeaderBuf + 8, dataSize - 8);
        reader->unkC = chunk;
        return 0;
    } else {
        UnkC *temp_s0 = reader->unkC;
        Arg1 *p = entry;
        streamSeek(reader->unk0, temp_s0->unk0 + 0x10, 0);
        readCartStream(reader->unk0, p, 8);
        streamSeek(reader->unk0, temp_s0->unk0 + 0x18, 0);
        if ((readCartStream(reader->unk0, p->unk18, (temp_s0->unk4 & 0xFFFFFF) - 8) & 0xFF) == 0) {
            reader->unkC = (UnkC *)((u8 *)temp_s0 + 8);
            return 0;
        }
        return 1;
    }
}
