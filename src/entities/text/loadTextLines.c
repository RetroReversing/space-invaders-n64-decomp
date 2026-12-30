#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void closeArchiveSlot(s32 *); /* matched callee */
s32 archiveSlotSize(void *); /* matched callee */
s32 *openArchiveFile(void);
s32 readCartStream(s32 *, void *, s32);
s32 heapAllocBlock(s32);
void *getHeapEntryData(s32);

typedef struct {
    u8 *data;
    s16 count;
    s32 offsets[512];
} TextFile;

/* Loads a text asset into memory and splits it into lines: each CR or LF is replaced by a NUL, and the start offset of each line is stored in offsets. */
TextFile *loadTextLines(void) {
    s32 *assetFile;
    s32 fileSize;
    TextFile *textFile;
    u32 pos;
    s32 lineCount;
    u8 *charPtr;
    u8 ch;

    lineCount = 1;
    assetFile = openArchiveFile();
    fileSize = archiveSlotSize(assetFile);
    textFile = getHeapEntryData(heapAllocBlock(0x808));
    textFile->data = getHeapEntryData(heapAllocBlock(fileSize));
    readCartStream(assetFile, textFile->data, fileSize);
    textFile->offsets[0] = 0;
    for (pos = 0; pos < (u32) fileSize; pos++) {
        charPtr = textFile->data + pos;
        ch = *charPtr;
        if (ch == '\n') {
            *charPtr = 0;
            textFile->offsets[lineCount++] = pos + 1;
        } else if (ch == '\r') {
            *charPtr = 0;
        }
    }
    textFile->count = lineCount;
    closeArchiveSlot(assetFile);
    return textFile;
}

