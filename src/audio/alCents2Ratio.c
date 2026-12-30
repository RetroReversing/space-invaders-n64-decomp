#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* Converts a pitch change in cents (1/100 of a semitone) to a frequency ratio, 2^(cents/1200), by repeated squaring. */
f32 alCents2Ratio(s32 cents) {
    f32 ratio = 1.0f;
    f32 base;

    if (cents >= 0) {
        base = 1.0005778074264526f;
    } else {
        cents = -cents;
        base = 0.99942255f;
    }
    while (cents) {
        if (cents & 1) {
            ratio *= base;
        }
        cents >>= 1;
        base *= base;
    }
    return ratio;
}
