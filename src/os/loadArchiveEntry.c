#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    void *unk0;
    u16 unk4;
    u16 unk6;
    void *unk8;
    void *unkC;
} Stream;
typedef struct { s32 offset; s32 unk4; s32 size; } EntryA;
typedef struct { s32 offset; s32 size; } EntryB;
extern s32 readCartStream(void *, void *, s32);
extern s32 streamSeek(void *, s32, s32);
extern s32 decompressLzo1x(void *, void *, s32);
extern void *memcpy(void *, const void *, s32);
extern void *texHeaderBuf;
extern void *texDataBuf;

/* Loads the archive's next entry into dst. Compressed entries are decompressed through the texture buffers. Returns 1 if the read fails, 0 otherwise. */
s32 loadArchiveEntry(Stream *archive, void *dst) {

    u8 err;
    if (archive->unk4 != 0) {
        EntryA *entry = archive->unkC;
        streamSeek(archive->unk0, entry->offset + 0x10, 0);
        err = readCartStream(archive->unk0, texDataBuf, entry->size);
        memcpy(dst, texHeaderBuf, decompressLzo1x(texHeaderBuf, texDataBuf, entry->size));
        if (err != 0) {
            return 1;
        }
        archive->unkC = entry + 1;
        return 0;
    } else {
        EntryB *entry = archive->unkC;
        streamSeek(archive->unk0, entry->offset + 0x10, 0);
        err = readCartStream(archive->unk0, dst, entry->size & 0xFFFFFF);
        if (err != 0) {
            return 1;
        }
        archive->unkC = entry + 1;
        return 0;
    }
}
