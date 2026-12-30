#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    s8 unk1;
    s8 unk2;
    u8 unk3;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 unk1C;
    u8 pad1D[3];
} Entry;

void debugPrint(void *);
extern char D_8009D0F8[];
extern Entry D_800E4C70[];

/* Claims a free slot in the 10-entry line primitive pool, storing the packed color, two words and the flags; returns NULL and logs when the pool is full. */ Entry *spawnPrimLine(u32 rgb, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 flags) {
    s32 i;

    for (i = 0; i < 10; i++) {
        Entry *p = &D_800E4C70[i];
        if (p->unk0 == 0) {
            u32 b1;
            p->unk0 = 1;
            b1 = (rgb >> 16) & 0xFF;
            p->unk1 = b1;
            p->unk2 = (rgb & 0xFF00) >> 8;
            p->unk3 = rgb;
            p->unk4 = arg1;
            p->unk8 = arg2;
            p->unkC = arg3;
            p->unk10 = arg4;
            p->unk1C = flags;
            p->unk14 = 0;
            p->unk16 = 0;
            p->unk18 = 0;
            p->unk1A = 0;
            return p;
        }
    }
    debugPrint(D_8009D0F8);
    return NULL;
}

