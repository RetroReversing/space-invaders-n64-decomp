#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 redLut[];
extern u8 greenLut[];
extern u8 blueLut[];

/* Fills the red, green and blue 256-entry lookup tables with the identity mapping (entry n maps to n), so colour values pass through unchanged. */ void initIdentityLuts(void) {
    u16 index;

    for (index = 0; index < 0x100; index++) {
        redLut[index] = index;
        greenLut[index] = index;
        blueLut[index] = index;
    }
}

