#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 atan2Angle(f32, f32);                        /* extern */
f32 f32Sqrt(f32);                             /* extern */

/* Returns the angle whose sine is sinValue, computed as atan2(sinValue, cos) with cos = sqrt(1 - sinValue^2). */ s16 asinAngle(f32 sinValue) {
    f32 oneMinusSq;
    f32 cosValue;

    oneMinusSq = 1.0f - (sinValue * sinValue);
    cosValue = sqrtf(oneMinusSq);

    return atan2Angle(sinValue, cosValue);
}

