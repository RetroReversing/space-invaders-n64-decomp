#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Swaps the two bytes of a 16-bit value in place, converting its byte order. */ void swapHalfwordBytes(u8 *halfword) {
    u8 swapped[2];

    swapped[0] = halfword[1];
    swapped[1] = halfword[0];
    halfword[0] = swapped[0];
    halfword[1] = swapped[1];
}

