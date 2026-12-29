#include "common.h"

extern u32 *gRandPtrA;
extern u32 *gRandPtrB;
extern u32 *gRandBuf;
extern u32 *randBufEnd;

/* Returns the next pseudo-random 32-bit value from a lagged Fibonacci generator that walks a ring buffer of seeds. */ u32 randomU32(void) {
    u32 value;

    *gRandPtrA += *gRandPtrB;
    value = *gRandPtrA >> 1;
    if (++gRandPtrA >= randBufEnd) {
        gRandPtrA = gRandBuf;
        ++gRandPtrB;
    } else if (++gRandPtrB >= randBufEnd) {
        gRandPtrB = gRandBuf;
    }
    return value;
}
