#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Packs red, green and blue (each 0-31) into one RGB555 halfword: red in bits 10-14, green 5-9, blue 0-4. */
s32 packRgb555(f32 red, f32 green, f32 blue) {
    return (((s32) red << 0xA) | ((s32) green << 5) | (s32) blue) & 0xFFFF;
}
