#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    s16 unk2;
    s32 unk4;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u16 unk12;
    u8 unk14;
    u8 pad[3];
} Entry;

void debugPrint(void *);
extern char D_8009D0B0[];
extern Entry D_800E3920[20];

/* Takes the first free slot of the 20-entry sprite primitive pool and fills it in; returns NULL and logs when the pool is full. */ Entry *allocPrimSprite(s16 spriteId, s32 x, s32 y, s16 layer, u16 flags, u8 attr) {
    s32 i;

    for (i = 0; i < 20; i++) {
        Entry *slot = &D_800E3920[i];

        if (slot->unk0 == 0) {
            slot->unk0 = 1;
            slot->unk2 = spriteId;
            slot->unk4 = x;
            slot->unk8 = y;
            slot->unk10 = layer;
            slot->unk12 = flags;
            slot->unk14 = attr;
            slot->unkC = 0;
            slot->unkE = 0;
            return slot;
        }
    }
    debugPrint(D_8009D0B0);
    return NULL;
}

