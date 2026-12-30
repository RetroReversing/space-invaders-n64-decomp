#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
f32 sinAngle(s32);
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s32 w[5]; } Copy5;
typedef struct { Copy5 unk0; u8 unk14[0x64]; s16 unk78[5]; u8 unk82[0x16]; Vec3f unk98[5]; } StructA;

/* Sets up four radial offsets (entries 1 to 4) at 30-degree steps, each a 20-unit sine/cosine pair stored in unk98. The volatile copy of unk0 is kept so the code generated matches. */
void initRadialOffsets(StructA *obj) {
    volatile Copy5 sp10;
    s32 i;
    s32 angle;
    sp10.w[0] = obj->unk0.w[0]; sp10.w[1] = obj->unk0.w[1]; sp10.w[2] = obj->unk0.w[2]; sp10.w[3] = obj->unk0.w[3]; sp10.w[4] = obj->unk0.w[4];
    angle = 0;
    for (i = 1; i < 5; i++) {
        angle += 0x3555;
        obj->unk78[i] = angle;
        obj->unk98[i].x = sinAngle((s16)(angle + 0x4000)) * 20.0f;
        obj->unk98[i].y = sinAngle(obj->unk78[i]) * 20.0f;
    }
}

