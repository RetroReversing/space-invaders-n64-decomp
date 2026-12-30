#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0[0x10];
    s16 unk10;
} EntrySub;

typedef struct {
    EntrySub sub;
    u8 flag;
    u8 pad;
} Entry;

extern Entry glyphPrimPool[];
void copyQueueRecord(EntrySub *arg0);

/* Passes a copy of every entry whose flag is 1 to copyQueueRecord, going through all 425 entries. */
void queueFlaggedEntries(void) {
    s32 i;
    EntrySub tmp;

    for (i = 0; i < 0x1A9; i++) {
        if (glyphPrimPool[i].flag == 1) {
            tmp = glyphPrimPool[i].sub;
            copyQueueRecord(&tmp);
        }
    }
}

