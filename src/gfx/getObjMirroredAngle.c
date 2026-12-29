#include "common.h"

extern u16 objAngleOffset;
extern u8 objMirrorFlag;

typedef struct {
    u8 pad[0x1E];
    u16 unk1E;
} Obj;

/* Returns an object's stored angle with the global offset removed, negated when objMirrorFlag is set. */ s16 getObjMirroredAngle(Obj *obj) {
    s16 angle;

    angle = obj->unk1E;
    angle -= objAngleOffset;
    if (objMirrorFlag != 0) {
        angle = -angle;
    }
    return angle;
}
