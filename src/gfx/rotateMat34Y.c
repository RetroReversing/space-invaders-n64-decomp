#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
f32 sinAngle(s16);

/* Rotates a 3x4 matrix about the Y axis by angle: mixes the x and z entries of each of its four rows. */ /* Rotates a 3x4 matrix about the Y axis by angle, applying the rotation to the first three columns of each of its four rows. */ void rotateMat34Y(f32 *m, s16 angle) {
    f32 cosA = sinAngle(angle + 0x4000);
    f32 sinA = sinAngle(angle);
    f32 oldVal;

    oldVal = m[0];
    m[0] = cosA * oldVal + sinA * m[2];
    m[2] = -sinA * oldVal + cosA * m[2];

    oldVal = m[3];
    m[3] = cosA * oldVal + sinA * m[5];
    m[5] = -sinA * oldVal + cosA * m[5];

    oldVal = m[6];
    m[6] = cosA * oldVal + sinA * m[8];
    m[8] = -sinA * oldVal + cosA * m[8];

    oldVal = m[9];
    m[9] = cosA * oldVal + sinA * m[11];
    m[11] = -sinA * oldVal + cosA * m[11];
}

