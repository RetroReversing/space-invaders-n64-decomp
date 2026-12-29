#include "common.h"

extern u8 objMirrorFlag;

/* Returns base + offset, or base - offset when objMirrorFlag is set (mirrored sprites). */ s16 addMirroredOffset(s16 base, s16 offset) {
    if (objMirrorFlag != 0) {
        return base - offset;
    } else {
        return base + offset;
    }
}
