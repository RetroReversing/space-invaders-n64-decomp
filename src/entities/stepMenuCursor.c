#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void storePosition(void *, u16, u16);
void addPosRefOffset(void *, s32, s32);
extern u8 D_800E73B8;

typedef struct {
    u8 pad0[4];
    u16 *unk4;
    u16 *unk8;
} Obj524F0;

typedef struct {
    u8 pad0[4];
    Obj524F0 **unk4;
    u8 pad8[2];
    s16 unkA;
    u8 padC[2];
    s16 unkE;
    u32 unk10;
    u32 unk14;
} Arg524F0;

/* Moves a menu cursor one step toward its target position, and sets D_800E73B8 to 1 once it has arrived or to 2 while still moving. */ void stepMenuCursor(Arg524F0 *cursor) {
    Obj524F0 *target = *cursor->unk4;

    if (*target->unk4 == cursor->unk10 && *target->unk8 == cursor->unk14) {
        if (D_800E73B8 < 2) {
            D_800E73B8 = 1;
        }
    } else {
        addPosRefOffset(target, cursor->unkA, cursor->unkE);
        if (cursor->unkA < 0) {
            if (*target->unk4 < (s16)cursor->unk10) {
                storePosition(target, cursor->unk10, *target->unk8);
            }
        } else {
            if (*target->unk4 > cursor->unk10) {
                storePosition(target, cursor->unk10, *target->unk8);
            }
        }
        if (cursor->unkE < 0) {
            if (*target->unk8 < (s16)cursor->unk14) {
                storePosition(target, *target->unk4, cursor->unk14);
            }
        } else {
            if (*target->unk8 > cursor->unk14) {
                storePosition(target, *target->unk4, cursor->unk14);
            }
        }
        D_800E73B8 = 2;
    }
}

