#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 wobblePhase;

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
} Obj_800210E8;

/* Nudges group members first..end by +/-25 in x and y, alternating direction each call (wobblePhase), then flips wobblePhase. */ void wobbleGroupMembers(Obj_800210E8 **group, s32 first, s32 end) {
    Obj_800210E8 *members[5];
    f32 dx;
    f32 dy;
    s32 idx;

    members[0] = group[0];
    members[1] = group[1];
    members[2] = group[2];
    members[3] = group[3];
    members[4] = group[4];
    for (idx = first; idx < end; idx++) {
        if (members[idx] != NULL) {
            if ((wobblePhase + idx) & 1) {
                dx = 25.0f;
            } else {
                dx = -25.0f;
            }
            members[idx]->unkC += dx;
            if ((wobblePhase + idx) & 1) {
                dy = -25.0f;
            } else {
                dy = 25.0f;
            }
            members[idx]->unk10 += dy;
        }
    }
    wobblePhase = (wobblePhase + 1) & 1;
}

