#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Splits a 16-bit RGB555 pixel into its red, green and blue components (each 0-31), stored as floats. */ void unpackRgb555(u32 color, f32 *r, f32 *g, f32 *b) {
    *r = (f32) (s32) ((color & 0x7C00) >> 10);
    *g = (f32) (s32) ((color & 0x3E0) >> 5);
    *b = (f32) (s32) (color & 0x1F);
}

