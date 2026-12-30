#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 D_800B58A8;
extern s32 D_800B58AC;
extern s32 D_800B58B0;
extern s32 D_800E3440;
extern s32 slotPoolEnd;
extern s32 slotPoolBase;
extern s32 D_800E4ED4;
extern s32 dlHeapEnd;
extern s32 dlHeapCursor;
extern s32 D_800E4EE0;
extern s32 slotPool2End;
extern s32 slotPool2Base;
/* Allocates four pools from the heap: 8-byte entries (count8), two 16-byte pools (count16a, count16b) and 64-byte entries (count64). Each pool's start, cursor and end are kept in globals. */
void initMemoryPools(s32 count8, s32 count16a, s32 count16b, s32 count64) {
    s32 size8;
    s32 size16a;
    s32 size16b;
    s32 size64;
    s32 block;

    size8 = count8 * 8;
    block = heapAlloc(size8, 0);
    size16a = count16a * 0x10;
    dlHeapCursor = block;
    D_800E4ED4 = block;
    dlHeapEnd = block + size8;
    block = heapAlloc(size16a, 0);
    size16b = count16b * 0x10;
    slotPoolBase = block;
    D_800E3440 = block;
    slotPoolEnd = block + size16a;
    block = heapAlloc(size16b, 0);
    size64 = count64 << 6;
    slotPool2Base = block;
    D_800E4EE0 = block;
    slotPool2End = block + size16b;
    block = heapAlloc(size64, 0);
    D_800B58B0 = block;
    D_800B58A8 = block;
    D_800B58AC = block + size64;
}
