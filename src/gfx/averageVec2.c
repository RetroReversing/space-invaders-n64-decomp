#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void vec2Scale(void *, f32); /* matched callee */
void addVec2(void *, void *); /* matched callee */
/* Sets dst to the average of dst and src: adds src in, then halves the result. */ void averageVec2(void *dst, void *src) {
    addVec2(dst, src);
    vec2Scale(dst, 0.5f);
}
