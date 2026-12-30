#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 heapAlloc(s32, s32);
extern s32 textureEntriesBase;
extern s32 vtxIndexTable;
extern s32 textureEntries;
extern s32 textureEntriesEnd;
extern s32 texHeapEnd;
extern s32 texHeapCursor;
extern s32 texHeapBase;

/* Allocates the texture entry table (entryCount entries of 0x20 bytes) and a heapSize-byte texture heap, then resets the vertex index table */ void initTextureHeap(s32 entryCount, s32 heapSize) {
    s32 entriesSize;
    s32 ptr;

    entriesSize = entryCount * 0x20;
    ptr = heapAlloc(entriesSize, 0);
    textureEntries = textureEntriesBase = ptr;
    textureEntriesEnd = ptr + entriesSize;
    ptr = heapAlloc(heapSize, 0);
    texHeapBase = texHeapCursor = ptr;
    texHeapEnd = ptr + heapSize;
    vtxIndexTable = 0;
}

