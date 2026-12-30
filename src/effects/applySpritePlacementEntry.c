#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x4];
    s32 *unk4;
    u8 pad8[0x2];
    u16 unkA;
    u8 padC[0x2];
    u16 unkE;
    u8 pad10[0x2];
    u16 unk12;
    u8 pad14[0x2];
    u16 unk16;
} Unk800517A0;

void setSpritePlacement(s32, u16, u16, u16, u16);

/* Mode table command 0x20: places the sprite pointed to by the entry, passing the entry's four halfword fields to setSpritePlacement. */ /* Mode table command 0x20: places the sprite pointed to by the entry, using the entry's four halfword fields as its position and size. */ void applySpritePlacementEntry(Unk800517A0 *entry) {
    s32 sprite = *entry->unk4;

    setSpritePlacement(sprite, entry->unkA, entry->unkE, entry->unk12, entry->unk16);
}

