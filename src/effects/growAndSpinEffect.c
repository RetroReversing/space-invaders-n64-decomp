#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
void setObjRotation(void *, void *);
void enableObj(void *);

typedef struct {
    u8 pad0[0x4];
    f32 pos[3];
    u8 pad10[0x51];
    u8 unk61;
    u8 pad62[0x2];
    f32 unk64[3];
    u8 pad70[0x28];
    f32 scale;
    u8 pad9C[0x68];
    void *unk104;
} Obj;

/* Grows an effect's scale to 1.0 in steps of 0.02, keeps its object placed at the effect's position, and spins its rotation about Y and Z by 546 units per frame. */ void growAndSpinEffect(Obj *source) {
    Obj *effect = source;

    if (effect->scale < 1.0f) {
        effect->scale += 0.02f;
    }
    enableObj(effect->unk104);
    setObjPosition(effect->unk104, source->pos);
    if (effect->unk61 != 0) {
        effect->unk61 = 0;
    }
    effect->unk64[0] = 0.0f;
    effect->unk64[1] += 546.0f;
    effect->unk64[2] += 546.0f;
    setObjRotation(effect->unk104, source->unk64);
}

