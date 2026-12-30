#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u32 type;
    u32 flags;
    u8 pad8[0x18];
    Vec3f scale;
} ObjD98C;

/* Stores a new scale on obj for the types that use one. Flag 8 is set while the scale is not 1,1,1. */
void setObjScale(ObjD98C *obj, Vec3f *newScale) {
    Vec3f sp0;

    sp0.x = newScale->x;
    sp0.y = newScale->y;
    sp0.z = newScale->z;

    switch (obj->type) {
    case 1:
    case 3:
    case 4:
        if (sp0.x == 1.0f && sp0.y == 1.0f && sp0.z == 1.0f) {
            obj->flags &= ~8;
        } else {
            obj->flags |= 8;
        }
        obj->scale.x = sp0.x;
        obj->scale.y = sp0.y;
        obj->scale.z = sp0.z;
        break;
    }
}

