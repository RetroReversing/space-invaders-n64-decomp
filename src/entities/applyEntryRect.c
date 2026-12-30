#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[4];
    s32 *target;
    u16 pad8;
    u16 x0;
    u16 padC;
    u16 y0;
    u16 pad10;
    u16 x1;
    u16 pad14;
    u16 y1;
} EntryRect;

void setObjectRect(s32, s32, s32, s32, s32);

/* Copies the entry's four 16-bit rect values onto the object its target pointer refers to. */
void applyEntryRect(EntryRect *entry) {
    s32 obj = *entry->target;

    setObjectRect(obj, entry->x0, entry->y0, entry->x1, entry->y1);
}

