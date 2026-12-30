#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u16 objTableCapacity;
extern s16 objTableCount;
extern s8 objTableDirty;
extern u8 *allocObjTable;
u8 *heapAlloc(s32, s32);
s32 memset(u8 *, s32, s32);

/* Allocates and zeroes the object table for capacity entries of 8 bytes each, and resets its count and flag. */ void initObjTable(s32 capacity) {
    s32 bytes;
    u8 *table;

    bytes = capacity * 8;
    table = heapAlloc(bytes, 0);
    allocObjTable = table;
    memset(table, 0, bytes);
    objTableCount = 0;
    objTableCapacity = capacity;
    objTableDirty = 0;
}

