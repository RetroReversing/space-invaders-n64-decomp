#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void scaleVec3(void *, f32); /* matched callee */
f32 vec3Length();                                /* extern */

/* Scales the vector vec in place so that its length becomes 1, by multiplying by 1 / vec3Length(). */ void normalizeVec3(void *vec) {
    scaleVec3(vec, 1.0f / vec3Length());
}

