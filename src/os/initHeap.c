#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 heapReady;
extern s32 heapEntryTop;
extern u32 heapEnd;
extern s32 heapMarkedCount;
void *heapAlloc();
s32 memset();
extern void *heapBase;
extern void *heapHighWater;
extern s32 heapSize;
extern void *freeListTail;
extern s8 heapEndPending;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8000ECE0_D_800ACBB0;

/* Allocates the game heap once (size rounded up to a multiple of 4), sets up the free list, and returns 0 on success or 1 if it failed. */ /* Allocates the game heap once (size rounded down to a multiple of 4), sets up the free list, and returns 0 on success or 1 if it failed. */ s32 initHeap(s32 arg0, s32 size) {
    s32 pad;
    s32 misalign;
    void *block;
    void *blockEnd;

    if (heapReady == 0) {
        heapSize = size;
        misalign = size & 3;
        if (misalign != 0) {
            pad = misalign - 4;
            heapSize = size - pad;
        }
        block = heapAlloc(heapSize, 0);
        heapBase = block;
        if (block != NULL) {
            heapHighWater = block;
            heapMarkedCount = 0;
            heapEndPending = 0;
            blockEnd = block + heapSize;
            heapEntryTop = (s32) blockEnd;
            heapEnd = (u32) blockEnd;
            memset(block, 0, heapSize);
            heapReady = 1;
            freeListTail = heapBase;
            (((Rec_func_8000ECE0_D_800ACBB0 *) heapBase)->m0) = 0;
            (((Rec_func_8000ECE0_D_800ACBB0 *) heapBase)->m4) = 0;
            (((Rec_func_8000ECE0_D_800ACBB0 *) heapBase)->m8) = (s32) (heapSize - 0x10);
            return 0;
        }
        goto block_5;
    }
block_5:
    return 1;
}

