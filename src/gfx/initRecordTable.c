#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 *heapAlloc();
extern s32 recordCount;
extern s32 *recordTable;
extern s32 soundEntryCount;

typedef struct {
    s32 unk0;
    u8 pad4[0x2B0];
} Rec_temp_v0;

/* Allocates recordCount records of 0x2B4 bytes into recordTable, zeroes each record's first word, and resets soundEntryCount */ void initRecordTable(void) {
    Rec_temp_v0 *table;
    s32 i;

    table = (Rec_temp_v0 *) heapAlloc(recordCount * 0x2B4, 0);
    recordTable = (s32 *) table;
    for (i = 0; i < recordCount; i++) {
        table[i].unk0 = 0;
    }
    soundEntryCount = 0;
}

