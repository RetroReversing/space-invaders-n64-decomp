#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0[0x14];
    u8 unk14;
    u8 unk15[0x2F];
    f32 unk44;
    f32 unk48;
    u8 unk4C[0x4];
    f32 unk50;
    f32 unk54;
} Entry;

typedef struct {
    u8 unk0[0x20];
    s32 count;
    u8 unk24[0x4];
    Entry **entries;
} Container;

/* For each active entry in the fleet, moves its two velocity components toward zero by their per-frame deceleration step, and zeroes the step once the velocity is used up. */ void dampFleetVelocities(Container *fleet) {
    s32 i;
    Entry *entry;

    for (i = 0; i < fleet->count; i++) {
        entry = fleet->entries[i];
        if (entry != NULL && (u8)(entry->unk14 - 3) < 6U) {
            if (((entry->unk44 < 0.0f) ? -entry->unk44 : entry->unk44) > entry->unk50) {
                if (entry->unk44 > 0.0f) {
                    entry->unk44 -= entry->unk50;
                } else {
                    entry->unk44 += entry->unk50;
                }
            } else {
                entry->unk44 = 0.0f;
                entry->unk50 = 0.0f;
            }
            if (((entry->unk48 < 0.0f) ? -entry->unk48 : entry->unk48) > entry->unk54) {
                if (entry->unk48 > 0.0f) {
                    entry->unk48 -= entry->unk54;
                } else {
                    entry->unk48 += entry->unk54;
                }
            } else {
                entry->unk48 = 0.0f;
                entry->unk54 = 0.0f;
            }
        }
    }
}

