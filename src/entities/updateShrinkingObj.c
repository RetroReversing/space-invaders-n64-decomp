#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void releaseEffectRef(void *);
void setObjScale(void *, f32 *);

/* Shrinks the object by 1.5 per frame while its scale is above 1.5, halving its width and height and resizing its model; once it has shrunk away, it decrements the parent's count and removes the object. */ void updateShrinkingObj(void *obj) {
    f32 scale;
    f32 width;
    f32 height;
    f32 halfWidth;
    void *parent;

    scale = *(f32 *)((s8 *)obj + 0x70);
    if (scale > 1.5f) {
        width = *(f32 *)((s8 *)obj + 0x38);
        halfWidth = width / 2.0f;
        height = *(f32 *)((s8 *)obj + 0x3C);
        *(f32 *)((s8 *)obj + 0x70) = scale - 1.5f;
        *(f32 *)((s8 *)obj + 0x74) = *(f32 *)((s8 *)obj + 0x74) - 1.5f;
        *(f32 *)((s8 *)obj + 0x78) = *(f32 *)((s8 *)obj + 0x78) - 1.5f;
        *(f32 *)((s8 *)obj + 0x38) = width - halfWidth;
        *(f32 *)((s8 *)obj + 0x3C) = height - (height / 2.0f);
        setObjScale(*(void **)((s8 *)obj + 0x104), (f32 *)((s8 *)obj + 0x70));
        return;
    }
    parent = *(void **)((s8 *)obj + 0x9C);
    *(s32 *)((s8 *)parent + 0xF4) = *(s32 *)((s8 *)parent + 0xF4) - 1;
    releaseEffectRef(obj);
}

