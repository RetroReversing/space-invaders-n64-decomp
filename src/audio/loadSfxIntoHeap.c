#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void closeArchiveSlot();
s32 *openArchiveFile();
s32 readCartStream();
s32 streamSeek();
s32 loadSoundBank();
extern u8 *D_8006E134;
extern u32 D_8006E138;
extern char trackTable[];

/* Loads a sound effect bank into the sound heap, carving its size from the heap pointer, and records the slot as loaded. Writes the slot index to slotIndex. Returns 0 on success, 1 if the heap has no room, 2 if the entry is missing, or the loadSoundBank error code. */ /* Loads a sound effect bank into the sound heap, carving its size from the heap pointer, and records the slot as loaded. Writes the slot index to slotIndex. Returns 0 on success, 1 if the bank failed to load, or 2 if the entry is missing. */ s32 loadSfxIntoHeap(s32 arg0, s32 arg1, u16 *slotIndex) {
    s32 header[14];
    u8 *bankPtr;
    s32 *entry;
    s32 result;
    u32 bankSize;
    void *slotEntry;

    *slotIndex = 0xFFFF;
    entry = openArchiveFile(arg0, arg1, slotIndex);
    if (entry != NULL) {
        readCartStream(entry, header, 0x38U);
        bankSize = (header[3] + 0xF) & ~0xF;
        streamSeek(entry, 0, 0);
        result = 1;
        if ((u32) D_8006E138 >= bankSize) {
            bankPtr = D_8006E134;
            D_8006E138 -= bankSize;
            D_8006E134 = bankPtr + bankSize;
            readCartStream(entry, bankPtr, bankSize);
            result = loadSoundBank(bankPtr, *entry, slotIndex);
            if (result == 0) {
                slotEntry = (*slotIndex * 0x10) + trackTable;
                *(u32 *)((u8 *)slotEntry + 8) = bankSize;
                *(s32 *)((u8 *)slotEntry + 0) |= 2;
                closeArchiveSlot(entry);
                return 0;
            }
            D_8006E134 -= bankSize;
            D_8006E138 += bankSize;
        }
        closeArchiveSlot(entry);
    } else {
        result = 2;
    }
    return result;
}

