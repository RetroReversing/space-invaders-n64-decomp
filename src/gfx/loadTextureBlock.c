#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    s32 unkC;
} TexData;

typedef struct {
    u8 pad0[0x1C];
    TexData *unk1C;
} TexEntry;

s32 loadPaletteEntries(s32, s32, u16, s32);
s32 buildTextureBlockDisplayList(s32 *, s16, u16, u16);
s16 loadTextureSlot(s32, s32);
s16 openTextureEntry(s16, s32, s32);

extern s16 blockTexSlots;
extern s16 D_8006E342;
extern s16 D_8006E344;
extern s16 D_8006E346;
extern s16 D_8006E348;
extern s16 D_8006E34A;
extern s16 D_8006E34C;
extern s16 D_8006E34E;
extern s32 blockTexBufs;
extern s32 D_8006E354;
extern s32 D_8006E358;
extern s32 D_8006E35C;
extern s32 D_8006E360;
extern s32 D_8006E364;
extern s32 D_8006E368;
extern s32 D_8006E36C;
extern s32 blockDisplayList;
extern s16 blockX;
extern s16 blockY;
extern TexEntry *textureEntries;
extern s32 texBufHeapCursor;
extern s32 dlHeapCursor;

/* Loads the eight consecutive textures starting at assetId and builds the display list that draws them as one block at (x, y). The first call loads and sets everything up. Later calls re-open the entries and rebuild the display list. */
void loadTextureBlock(s32 assetId, s16 x, s16 y) {
    s32 dlPtr;
    s32 i;
    s16 *slots;
    s32 *bufs;
    u8 needReopen;

    blockX = x;
    blockY = y;
    needReopen = 1;
    slots = &blockTexSlots;
    if (*slots == -1) {
        *slots = loadTextureSlot(assetId, 0);
        D_8006E342 = loadTextureSlot(assetId + 1, 0);
        D_8006E344 = loadTextureSlot(assetId + 2, 0);
        D_8006E346 = loadTextureSlot(assetId + 3, 0);
        D_8006E348 = loadTextureSlot(assetId + 4, 0);
        D_8006E34A = loadTextureSlot(assetId + 5, 0);
        D_8006E34C = loadTextureSlot(assetId + 6, 0);
        D_8006E34E = loadTextureSlot(assetId + 7, 0);
        needReopen = 0;
    }
    bufs = &blockTexBufs;
    if (*bufs == 0) {
        s32 *heapCursor = &texBufHeapCursor;
        *bufs = *heapCursor;
        D_8006E354 = *heapCursor + 0x200;
        D_8006E358 = *heapCursor + 0x400;
        D_8006E35C = *heapCursor + 0x600;
        D_8006E360 = *heapCursor + 0x800;
        D_8006E364 = *heapCursor + 0xA00;
        D_8006E368 = *heapCursor + 0xC00;
        D_8006E36C = *heapCursor + 0xE00;
        *heapCursor += 0x1000;
        for (i = 0; i < 8; i++) {
            TexData *data = (TexData *)&textureEntries[slots[i]];
            s32 buf = bufs[i];
            data = ((TexEntry *)data)->unk1C;
            data->unk8 = buf;
            data->unk6 = 0;
            data->unk4 = 0;
            loadPaletteEntries(buf, data->unkC, data->unk2, 0);
        }
        needReopen = 0;
    }
    if (blockDisplayList == 0) {
        s32 *heapCursor = &dlHeapCursor;
        blockDisplayList = *heapCursor;
        dlPtr = *heapCursor;
        buildTextureBlockDisplayList(&dlPtr, blockTexSlots, x, y);
        *heapCursor = dlPtr;
        needReopen = 0;
    }
    if (needReopen) {
        s16 *slots2 = &blockTexSlots;
        s32 *bufs2 = &blockTexBufs;
        *slots2 = openTextureEntry(*slots2, assetId, 0);
        D_8006E342 = openTextureEntry(D_8006E342, assetId + 1, 0);
        D_8006E344 = openTextureEntry(D_8006E344, assetId + 2, 0);
        D_8006E346 = openTextureEntry(D_8006E346, assetId + 3, 0);
        D_8006E348 = openTextureEntry(D_8006E348, assetId + 4, 0);
        D_8006E34A = openTextureEntry(D_8006E34A, assetId + 5, 0);
        D_8006E34C = openTextureEntry(D_8006E34C, assetId + 6, 0);
        D_8006E34E = openTextureEntry(D_8006E34E, assetId + 7, 0);
        for (i = 0; i < 8; i++) {
            TexData *data = (TexData *)&textureEntries[slots2[i]];
            s32 buf = bufs2[i];
            data = ((TexEntry *)data)->unk1C;
            data->unk8 = buf;
            data->unk6 = 0;
            data->unk4 = 0;
            loadPaletteEntries(buf, data->unkC, data->unk2, 0);
        }
        dlPtr = blockDisplayList;
        buildTextureBlockDisplayList(&dlPtr, blockTexSlots, x, y);
    }
}

