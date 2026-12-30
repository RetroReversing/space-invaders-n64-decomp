#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 D_800AC8B0;
extern s32 D_800AC8B4;

/* Advances a sound table cursor by one entry and returns the entry in the static pair D_800AC8B0/D_800AC8B4, or NULL when none remain. */ s32 *nextSoundTableItem(void *cursor) {
    s32 *item = &D_800AC8B0;
    s32 remaining;
    s32 *src;

    *item = 0;
    D_800AC8B4 = 0;
    remaining = *(s32 *)((s8 *)cursor + 0x14);
    if (remaining == 0) {
        return NULL;
    }
    src = *(s32 **)((s8 *)cursor + 0x10);
    *(s32 *)((s8 *)cursor + 0x14) = remaining - 1;
    *item = src[0];
    D_800AC8B4 = src[1] + *(s32 *)((s8 *)cursor + 4);
    src += 1;
    src += (**(u16 **)((s8 *)cursor + 0xC)) * 2;
    *(s32 **)((s8 *)cursor + 0x10) = src;
    return item;
}

