#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* draft from the matched look-alike averageVec2 (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void scaleVec3(void *, f32); /* matched callee */
void addVec3(void *, void *); /* matched callee */
/* Sets dst to the average of dst and src: adds src into dst, then halves it. */ void averageVec3(void *dst, void *src) {
    addVec3(dst, src);
    scaleVec3(dst, 0.5f);
}

