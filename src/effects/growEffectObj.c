#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
void enableObj(void *);
s32 setObjScale(void *, f32 *);

typedef struct {
    u8 pad0[0x4];
    f32 pos[3];
    u8 pad10[0x51];
    u8 unk61;
    u8 pad62[0x36];
    f32 scale;
    u8 pad9C[0x68];
    void *unk104;
} Obj;

/* Grows an effect's scale by 0.02 per frame up to full size, then enables its object and applies position and uniform scale; clears the flag at +0x61. */ void growEffectObj(Obj *effect) {
    Obj *obj = effect;
    f32 sp10[3];

    sp10[0] = obj->scale;
    sp10[1] = obj->scale;
    sp10[2] = obj->scale;
    if (obj->scale < 1.0f) {
        obj->scale += 0.02f;
    }
    enableObj(obj->unk104);
    setObjPosition(obj->unk104, obj->pos);
    setObjScale(obj->unk104, sp10);
    if (obj->unk61 != 0) {
        obj->unk61 = 0;
    }
}

