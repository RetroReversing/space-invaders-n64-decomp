#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    u8 pad14[0x110];
    s8 unk124;
    u8 unk125;
    u8 pad126[2];
    s32 unk128;
    u8 pad12C[4];
    s32 unk130[4];
    u8 pad140[4];
    u8 unk144[4];
    u8 pad148[0x48];
    u8 unk190;
} Obj;

s32 playSeqTrack(s32, s32, f32, s32);
extern s32 D_800B0408[];
extern s32 D_800B041C[];

/* Restarts or stops the looping sound voices held by loops, using the sound tables D_800B0408 and D_800B041C. */ void updateSoundLoops(Obj *loops) {
    s32 idx;
    s32 voice = loops->unk00;

    if (loops->unk125 == 0) {
        if (playSeqTrack(voice, D_800B0408[loops->unk128], 0.5f, 0) == 0) {
            if (loops->unk190 == 0 && loops->unk128 == 1) {
                loops->unk128 = 2;
                loops->unk124 = 0;
            }
            loops->unk125 = 1;
        }
    }
    if (loops->unk125 != 0) {
        loops->unk125 = 0;
        playSeqTrack(voice, D_800B0408[loops->unk128], 0.0f, 2);
    }

    for (idx = 0; idx < 4; idx++) {
        switch (idx) {
        case 0:
            voice = loops->unk04;
            break;
        case 1:
            voice = loops->unk08;
            break;
        case 2:
            voice = loops->unk0C;
            break;
        case 3:
            voice = loops->unk10;
            break;
        }
        if (loops->unk144[idx] == 0) {
            if (playSeqTrack(voice, D_800B041C[loops->unk130[idx]], 0.5f, 0) == 0) {
                loops->unk144[idx] = 1;
            }
        }
        if (loops->unk144[idx] != 0) {
            loops->unk144[idx] = 0;
            playSeqTrack(voice, D_800B041C[loops->unk130[idx]], 0.0f, 2);
        }
    }
}

