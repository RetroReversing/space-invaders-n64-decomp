#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void cartDmaRead(u32 devAddr, void *dramAddr, s32 size);
void *heapAlloc(s32, s32);
extern s32 textureEntryCount;
extern s32 D_800A2EC0;
extern s32 texEntryCount;
extern void *texEntryTable;
extern void *texHeaderBuf;
extern void *texDataBuf;
extern u8 D_9E300[];
/* Reads the texture archive header from ROM, then loads the entry table and allocates the texture header and data buffers. */
void loadTextureArchive(void) {
    u32 romAddr;
    s32 tableSize;
    void *entryTable;

    romAddr = (u32)D_9E300;
    cartDmaRead(romAddr, &D_800A2EC0, 0x10);
    tableSize = texEntryCount << 5;
    textureEntryCount = texEntryCount;
    romAddr += 0x10;
    entryTable = heapAlloc(tableSize, 0);
    texEntryTable = entryTable;
    cartDmaRead(romAddr, entryTable, tableSize);
    texHeaderBuf = heapAlloc(0x7808, 0);
    texDataBuf = heapAlloc(0x6B88, 0);
}
