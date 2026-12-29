#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 objAngleOffset;
extern s8 objMirrorFlag;

/* Sets the globals objAngleOffset and objMirrorFlag. */ /* Stores the angle offset and mirror flag used when the next object is placed. */ void setObjAngleAndMirror(s16 angleOffset, s8 mirrorFlag) {
    objAngleOffset = angleOffset;
    objMirrorFlag = mirrorFlag;
}
