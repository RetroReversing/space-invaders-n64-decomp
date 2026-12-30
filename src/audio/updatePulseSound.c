#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk00;
    u8 pad04[0x84];
    f32 unk88;
    u8 pad8C[0x99];
    u8 unk125;
    u8 pad126[2];
    s32 unk128;
    u8 pad12C[0x64];
    u8 unk190;
} Obj;
s32 playSeqTrack(s32, s32, f32, s32);
extern s32 D_800B0490[];

/* Alternates a looping sound on the object: when its phase flag is off it starts the track at a volume scaled from unk88, and when on it stops the track. */ void updatePulseSound(Obj *obj) {
    s32 seqId = obj->unk00;
    f32 volume = (obj->unk88 / 20.0f) * 2.0f;
    if (obj->unk125 == 0) {
        if ((playSeqTrack(seqId, D_800B0490[obj->unk128], volume / 2.0f, 0) == 0) && (obj->unk190 == 0)) {
            obj->unk125 = 1;
        }
    } else {
        obj->unk125 = 0;
        playSeqTrack(seqId, D_800B0490[obj->unk128], 0.0f, 2);
    }
}

