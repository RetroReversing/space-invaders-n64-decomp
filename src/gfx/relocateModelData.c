#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Converts a loaded model's file offsets to pointers: the header pointers at +0xC, +0x10 and +0x14, then each part's first word relative to the base at +0x14. */ void relocateModelData(void *model) {
    u16 partCount;
    u8 *part;

    partCount = *(u8 *)((u8 *)model + 2);
    *(u32 *)((u8 *)model + 0xC) += (u32)model;
    *(u32 *)((u8 *)model + 0x10) += (u32)model;
    *(u32 *)((u8 *)model + 0x14) += (u32)model;
    if (partCount != 0) {
        part = (u8 *)model + 0x30;
        do {
            partCount--;
            *(s32 *)part = *(s32 *)((u8 *)model + 0x14) + *(s32 *)part;
            part += 0x1C;
        } while (partCount != 0);
    }
}

