#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f64 s32MaxF64;

/* Divides an s32 by a float in double precision and returns the truncated s32; results above s32MaxF64 clamp to 0x7FFFFFFF. */ s32 divS32ByF32(s32 numerator, f32 divisor) {
    f64 quotient;
    s32 result;

    quotient = (f64) ((f32) numerator / divisor);
    if (s32MaxF64 < quotient) {
        result = 0x7FFFFFFF;
    } else {
        result = (s32) quotient;
    }
    return result;
}

