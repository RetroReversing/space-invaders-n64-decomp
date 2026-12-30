#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 redLut[];
extern u8 greenLut[];
extern u8 blueLut[];

/* Packs an 8-bit RGBA colour into a 16-bit RGBA5551 palette entry via the per-channel lookup tables; pure magenta (255,0,255) is the transparent key and packs to 0. */ void packPaletteEntry(u16 *out, u8 r, u8 g, u8 b, u8 a) {
    if ((r == 0xFF) & (g == 0)) {
        if (b == 0xFF) {
            *out = 0;
            return;
        }
    }
    *out = (redLut[r] >= 0x10 ? ((redLut[r] - 8) << 8) & 0xF800 : (redLut[r] >> 3) << 11) | (greenLut[g] >= 0x10 ? ((greenLut[g] - 8) << 3) & 0x7C0 : (greenLut[g] >> 3) << 6) | (blueLut[b] >= 0x10 ? ((blueLut[b] - 8) >> 2) & 0x3E : (blueLut[b] >> 3) << 1) | (a >> 7);
}

