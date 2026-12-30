#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 vec3Length(void *); /* matched callee */
f32 dotVec3(void *, void *); /* matched callee */
/* Returns the cosine of the angle between vectors a and b: dot(a, b) / (|a| * |b|). */ f32 vec3Cosine(void *a, void *b) {
    f32 lenProduct;
    f32 lenA;

    lenA = vec3Length(a);
    lenProduct = lenA * vec3Length(b);
    return dotVec3(a, b) / lenProduct;
}

