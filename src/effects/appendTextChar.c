#include "common.h"

/* Replaces the '-' cursor in text with ch, leaves a new '-' cursor after it, and returns 1 when ch is the terminator (0). */ s32 appendTextChar(u8 *text, u8 ch) {
    while (*text != '-') {
        text++;
    }
    *text++ = ch;
    *text = '-';
    text[1] = 0;
    return !ch;
}
