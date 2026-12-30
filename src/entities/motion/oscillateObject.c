#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern void setObjPosition(void *, void *);
extern s32 soundCommand(s32, void *, s32, s32, s32);
extern f32 oscillateSpeedTable[];
extern f32 oscillateLimit;

typedef struct {
    void *handle;
    u8 pad_4[0x24];
    f32 offset;
    u8 pad_2C[0xD0];
    s32 speedIndex;
    u8 pad_100[0x18];
    s32 direction;
    u8 pad_11C[0x40];
    s32 (*onStep)(void *);
} Obj;

/* Ping-pongs an object's offset between -oscillateLimit and +oscillateLimit, moves it by a speed from the table, and plays the step sound. */
void oscillateObject(Obj *obj) {
    switch (obj->direction) {
    case 0:
        obj->offset -= oscillateSpeedTable[obj->speedIndex];
        if (obj->offset <= -oscillateLimit) {
            obj->offset = -oscillateLimit;
            obj->direction = 1;
        }
        break;
    case 1:
        obj->offset += oscillateSpeedTable[obj->speedIndex];
        if (obj->offset >= oscillateLimit) {
            obj->offset = oscillateLimit;
            obj->direction = 0;
        }
        break;
    }
    if (obj->onStep != NULL) {
        obj->onStep(obj);
    }
    setObjPosition(obj->handle, &obj->offset);
    soundCommand(0xFA1, &obj->offset, 0, 0, 0);
}

