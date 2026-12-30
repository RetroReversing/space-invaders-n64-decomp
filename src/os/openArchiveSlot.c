#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 padA;
    s32 unkC;
    void *unk10;
    s32 unk14;
    void *unk18;
} Entry8720;

typedef struct {
    u8 data[0x4FF0];
} Block4FF0;

s32 openArchiveFile(void);
void readCartStream(s32, void *, s32);
void swapHalfwordBytes(void *);
void swapWordBytes(void *);
void *heapAlloc(s32, s32);
void resizeBlockInPlace(void *, s32);

extern Entry8720 D_800A2D00[16];

/* Finds a free slot in D_800A2D00, reads the archive at the file handle into it (byte-swapping if the magic is reversed), and indexes its entries; returns NULL when every slot is in use. */ Entry8720 *openArchiveSlot(void) {
    Entry8720 *slot = D_800A2D00;
    u8 byteSwap = 0;
    s32 fileHandle = openArchiveFile();
    u32 i;
    u32 j;
    u8 *buffer;
    u16 *header;
    u16 headerWord;
    u8 *cursor;

    for (i = 0; i < 16; i++) {
        if (slot->unk0 == 0) {
            slot->unk0 = fileHandle;
            buffer = (u8 *)heapAlloc(0x5000, 0);
            readCartStream(fileHandle, buffer, 0x5000);
            cursor = buffer;
            if (*(u32 *)buffer == 0x2A81511C) {
                byteSwap = 0;
            } else if (*(u32 *)buffer == 0x1C51812A) {
                byteSwap = 1;
            }
            *(Block4FF0 *)cursor = *(Block4FF0 *)(cursor + 0x10);
            header = (u16 *)cursor;
            do { cursor += 4; } while (0);
            if (byteSwap) {
                swapHalfwordBytes(&header[1]);
                swapHalfwordBytes(&header[0]);
            }
            headerWord = header[0];
            slot->unk8 = headerWord & 0xF;
            slot->unk6 = header[1];
            swapHalfwordBytes(&headerWord);
            slot->unk4 = (headerWord & 0x8000) >> 14;
            slot->unk18 = cursor;
            for (i = 0; i < slot->unk6; i++) {
                u8 *group = cursor;
                do { cursor += 4; } while (0);
                if (byteSwap) {
                    swapWordBytes(group);
                }
                for (j = 0; j < slot->unk8; j++) {
                    u8 *record = cursor;
                    if (slot->unk4 != 0) {
                        cursor += 0xC;
                        if (byteSwap) {
                            swapWordBytes(record);
                            swapWordBytes(record + 4);
                            swapWordBytes(record + 8);
                        }
                    } else {
                        cursor += 8;
                        if (byteSwap) {
                            swapWordBytes(record);
                            swapWordBytes(record + 4);
                        }
                    }
                }
            }
            slot->unk14 = cursor - buffer;
            slot->unk10 = buffer;
            slot->unkC = 0;
            resizeBlockInPlace(buffer, slot->unk14);
            return slot;
        }
        slot++;
    }
    return 0;
}

