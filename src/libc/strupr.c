#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 toUpperChar(s32); /* matched callee */

/* Converts the string to uppercase in place, one character at a time, and returns it. */
u8 *strupr(u8 *str) {
    s32 temp_v0;
    s32 c;
    u8 *p;
    int temp;

    do {
        p = str;
        temp = *str << 0x18;
        temp_v0 = temp;
        c = temp_v0;
    } while (0);
    if (temp_v0 != 0) {
        do {
            *p = toUpperChar(c >> 0x18);
            p += 1;
            c = *p << 0x18;
        } while (c != 0);
    }
    return str;
}

