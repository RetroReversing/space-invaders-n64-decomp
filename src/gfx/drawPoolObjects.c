#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 objectPool;
void emitObjectDrawRecord(void *obj);

/* One slot of objectPool (31 slots, 0x9C bytes each). flags bit 0 marks a live slot; kind 1 means it needs a draw record. */
typedef struct {
    u8 flags;
    u8 pad1;
    u8 kind;
    char pad3[0x99];
} PoolSlot;

/* Walks the object pool and emits a draw record for each live object whose kind is 1. */
void drawPoolObjects(void) {
    s32 i;
    PoolSlot *slot = (PoolSlot *)&objectPool;

    for (i = 0; i < 31; i++, slot++) {
        if (slot->flags & 1) {
            switch (slot->kind) {
            case 0:
                break;
            case 1:
                emitObjectDrawRecord(slot);
                break;
            }
        }
    }
}

