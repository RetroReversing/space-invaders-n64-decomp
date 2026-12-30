#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 sinAngle(s16);                             /* extern */

/* Tangent of an angle (0x10000 is a full turn), computed as sin(angle) / cos(angle) using sinAngle shifted by a quarter turn. */ f32 tanAngle(s16 angle) {
    f32 sinValue;

    sinValue = sinAngle(angle);
    return sinValue / sinAngle((s16) (angle + 0x4000));
}

