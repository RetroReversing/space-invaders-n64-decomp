#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void transformPointByMatrix(void *, void *, void *); /* matched callee */
void *allocDrawRecord(void *);
extern f64 D_80098108;
extern f64 D_80098110;
extern f64 D_80098118;
extern s32 viewMatrix;

typedef struct Unk48 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
} Unk48;

typedef struct Arg0 {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 pad8[8];
    u16 unk10;
    u8 pad12[2];
    f32 unk14;
    f32 unk18;
    u8 pad1C[8];
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    u8 pad30[4];
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    u8 pad40[8];
    Unk48 *unk48;
} Arg0;

typedef struct Obj {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    u16 unk8;
    u8 padA[2];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    u8 pad14[12];
    f32 unk20;
    f32 unk24;
    u8 pad28[4];
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    s32 unk44;
} Obj;

/* Queues one sprite for drawing: allocates a draw record, scales its size and position, and projects its world position through the view matrix. */ void queueSpriteDraw(Arg0 *sprite) {
    f32 screenPos[3];
    Obj *rec;
    Unk48 *info;
    s32 count = 1;

    if (sprite->unk10 != 0) {
        rec = allocDrawRecord(sprite);
        rec->unk4 = 4;
        rec->unk6 = count;
        info = sprite->unk48;
        if (info != NULL) {
            if (info->unk1 != 0) {
                rec->unkC = info->unk4;
                rec->unk8 = sprite->unk6;
            }
        } else {
            rec->unkC = 0;
            rec->unk8 = sprite->unk10 + (u16)(sprite->unk6 - 1);
        }
        rec->unk2C = sprite->unk24;
        rec->unk30 = sprite->unk28;
        rec->unk34 = sprite->unk2C;
        rec->unk0 = 8;

        rec->unk20 = (f32) ((f64) sprite->unk14 * D_80098108);
        rec->unk24 = (f32) ((f64) sprite->unk18 * D_80098108);
        transformPointByMatrix(&viewMatrix, &rec->unk2C, screenPos);
        rec->unkE = (s16) (s32) ((f64) sprite->unk34 * D_80098110);
        rec->unk10 = (s16) (s32) ((f64) sprite->unk38 * D_80098110);
        rec->unk12 = (s16) (s32) ((f64) sprite->unk3C * D_80098110);
        rec->unk38 = screenPos[0];
        rec->unk3C = screenPos[1];
        rec->unk40 = (f32) ((f64) screenPos[2] - D_80098118);
        rec->unk44 = sprite->unk0;
    }
}

