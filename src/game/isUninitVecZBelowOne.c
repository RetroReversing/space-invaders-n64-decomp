#include "common.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

/* Compares z of an uninitialized stack Vec3 with 1.0. Nothing calls it, so this is probably a leftover stub; the result is not meaningful. */ s32 isUninitVecZBelowOne(void) {
    volatile Vec3 uninitVec;
    return uninitVec.z < 1.0f;
}
