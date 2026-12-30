#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Converts a string of in-game font codes to ASCII: 0x10-0x19 become digits, 0x1A-0x33 become
 * letters, 0x34-0x41 map to punctuation and anything else becomes a space. The output is
 * terminated after the last glyph written. */
void decodeTextCodes(s8 *dst, u8 *src, u8 len) {
    s8 *termPos;
    u8 i;

    termPos = dst;
    for (i = 0; i < len; i++, src++, dst++) {
        u8 c = *src;
        if (c >= 0x1A && c <= 0x33) {
            *dst = c + 0x27;
            termPos = dst + 1;
        } else if (c >= 0x10 && c <= 0x19) {
            *dst = c + 0x20;
            termPos = dst + 1;
        } else if (c >= 0x34 && c <= 0x41) {
            switch (c) {
            case 0x34: *dst = 0x21; break;
            case 0x35: *dst = 0x22; break;
            case 0x36: *dst = 0x23; break;
            case 0x37: *dst = 0x27; break;
            case 0x38: *dst = 0x2A; break;
            case 0x39: *dst = 0x2B; break;
            case 0x3A: *dst = 0x2C; break;
            case 0x3B: *dst = 0x2D; break;
            case 0x3C: *dst = 0x2E; break;
            case 0x3D: *dst = 0x2F; break;
            case 0x3E: *dst = 0x3A; break;
            case 0x3F: *dst = 0x3D; break;
            case 0x40: *dst = 0x3F; break;
            case 0x41: *dst = 0x40; break;
            }
            termPos = dst + 1;
        } else {
            *dst = 0x20;
        }
    }
    *termPos = 0;
}
