#include "common.h"

/* Swaps the two bytes of a 16-bit value in place, converting its byte order. */ void swapHalfwordBytes(u8 *halfword) {
    u8 swapped[2];

    swapped[0] = halfword[1];
    swapped[1] = halfword[0];
    halfword[0] = swapped[0];
    halfword[1] = swapped[1];
}
