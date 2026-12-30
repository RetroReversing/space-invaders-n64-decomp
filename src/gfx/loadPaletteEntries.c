#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 packPaletteEntry(u16 *, u8, u8, u8, u8);

/* Packs count RGBA colors (four bytes each) from colors into palette, starting at startIndex. */ void loadPaletteEntries(u16 *palette, u8 *colors, u16 count, u16 startIndex) {
    palette += startIndex;
    while (count != 0) {
        packPaletteEntry(palette, colors[0], colors[1], colors[2], colors[3]);
        palette++;
        colors += 4;
        count--;
    }
}

