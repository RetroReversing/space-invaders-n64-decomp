#include "common.h"

/* identical to vec3Cosine (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 vec2Length(void *); /* matched callee */
f32 vec2Dot(void *, void *); /* matched callee */
/* Returns the cosine of the angle between vectors a and b: dot(a, b) / (|a| * |b|). */ f32 vec2Cosine(void *a, void *b) {
    f32 lenProduct;
    f32 lenA;

    lenA = vec2Length(a);
    lenProduct = lenA * vec2Length(b);
    return vec2Dot(a, b) / lenProduct;
}
