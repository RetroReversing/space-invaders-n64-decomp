#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* matching C for getMirroredOffset */
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern u16 objAngleOffset;
extern u8 objMirrorFlag;

/* Returns obj's X offset from objAngleOffset, negated when objMirrorFlag is set. */ s16 getMirroredOffset(void *obj) {
    s16 delta;

    delta = M2C_FIELD(obj, u16 *, 0x1C);
    delta -= objAngleOffset;
    if (objMirrorFlag != 0) {
        delta = -delta;
    }
    return delta;
}

