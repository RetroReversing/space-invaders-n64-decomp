#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Parses a signed decimal integer after skipping leading whitespace, stores a pointer to the first unparsed character in end, and returns the value. */ /* Parses a signed decimal integer after skipping leading whitespace, stores a pointer to the first unparsed character in end, and returns the value. */ s32 parseIntString(u8 *text, u8 **end) {
    s32 value;
    u8 signChar;

    value = 0;
    while (*text == ' ' || *text == '\n' || *text == '\r' || *text == '\t') {
        text++;
    }
    signChar = *text;
    if (signChar == '-' || signChar == '+') {
        text++;
    }
    while (*text >= '0' && *text <= '9') {
        { s32 digit_step = value * 10 - '0'; value = digit_step + *text++; }
    }
    *end = text;
    if (signChar == '-') {
        return -value;
    }
    return value;
}

