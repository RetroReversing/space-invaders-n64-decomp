#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 readWordLE(void *);

/* Reads the operand at the track's data cursor, advancing past its type byte. Type codes 0-2 have no operand (0), 3-5 are one byte, 6-7 are a little-endian 32-bit word. */ s32 readTrackOperand(void *track) {
    u8 *cursor = *(u8 **)((u8 *)track + 0x28);
    u32 operandSize = *cursor++ & 7;

    if (operandSize < 3U) {
        return 0;
    }
    if (operandSize < 6U) {
        return *cursor;
    }
    return readWordLE(cursor);
}

