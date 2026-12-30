#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 objMirrorFlag;

/* Returns base + offset, or base - offset when objMirrorFlag is set (mirrored sprites). */ s16 addMirroredOffset(s16 base, s16 offset) {
    if (objMirrorFlag != 0) {
        return base - offset;
    } else {
        return base + offset;
    }
}

