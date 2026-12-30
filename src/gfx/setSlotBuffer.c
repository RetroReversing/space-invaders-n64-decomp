#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void loadPaletteEntries(u16 *, u8 *, u16, u16); /* matched callee */

typedef struct {
    u8 pad0[2];
    u16 f2;
    s16 f4;
    s16 f6;
    u16 *f8;
    u8 *fC;
} Inner;

extern s32 textureEntries;

/* Points texture slot slot at a palette buffer with entryCount entries, then loads the palette colors into that buffer. */ void setSlotBuffer(s16 slot, u16 *buffer, s16 entryCount) {
    Inner *p = *(Inner **)(textureEntries + (slot << 5) + 0x1C);
    u16 f2 = p->f2;
    p->f8 = buffer;
    p->f6 = entryCount;
    p->f4 = entryCount;
    loadPaletteEntries(buffer, p->fC, f2, entryCount);
}

