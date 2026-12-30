#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 pad1[3];
    void *unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    u8 pad20[8];
    s32 unk28;
    u8 pad2C[0x10];
    f32 unk3C;
    f32 unk40;
    u8 pad44[0x7C];
} Unk_800B5158;

void setObjPosition(void *, void *);
extern Unk_800B5158 gPlayers[4];
extern s32 D_800C0230;
extern s32 D_800DA308;

/* Puts each active player at its start position: the left side (x = -850) for side 1, otherwise the right (x = 850). Also copies the position into the previous-position fields. */
void resetPlayerPositions(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        Unk_800B5158 *p = &gPlayers[i];
        if (p->unk0 != 0) {
            f32 x;
            if (p->unk28 == 1) {
                x = -850.0f;
                p->unk3C = (f32)D_800DA308;
                p->unk40 = -260.0f;
            } else {
                x = 850.0f;
                p->unk3C = 260.0f;
                p->unk40 = (f32)D_800C0230;
            }
            p->unk8 = x;
            setObjPosition(p->unk4, &p->unk8);
            p->unk14 = p->unk8;
            p->unk18 = p->unkC;
            p->unk1C = p->unk10;
        }
    }
}
