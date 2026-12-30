#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 pad5[3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    u8 unk20;
    u8 pad21[3];
} Entry;

void debugPrint(void *);
extern char D_8009D0E0[];
extern Entry D_800C26F0[];

/* Takes the first free primitive slot from the frame pool, fills it with the given values, and returns it, or prints an error and returns NULL when the pool is full. */ Entry *allocFramePrim(u32 primWord, s32 value1, s32 value2, s32 value3, s32 value4, u8 flags) {
    s32 slot;

    for (slot = 0; slot < 35; slot++) {
        Entry *prim = &D_800C26F0[slot];
        if (prim->unk0 == 0) {
            u32 byte2;
            prim->unk0 = 1;
            byte2 = (primWord >> 16) & 0xFF;
            prim->unk1 = byte2;
            prim->unk2 = (primWord & 0xFF00) >> 8;
            prim->unk3 = primWord;
            prim->unk4 = primWord >> 24;
            prim->unk8 = value1;
            prim->unkC = value2;
            prim->unk10 = value3;
            prim->unk14 = value4;
            prim->unk20 = flags;
            prim->unk18 = 0;
            prim->unk1A = 0;
            prim->unk1C = 0;
            prim->unk1E = 0;
            return prim;
        }
    }
    debugPrint(D_8009D0E0);
    return NULL;
}

