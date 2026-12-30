#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 playSeqTrack(s32, s32, f32, s32);      /* extern */
extern s32 D_800B0460;
extern s32 D_800B0484;
extern s32 D_800B0474;
extern s32 D_800B0468;

typedef struct {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    u8 pad10[0x134];
    u8 unk144[4];
} Struct80027DD4;

/* For each of four channels, tries to start it (playSeqTrack mode 0 with a 0.5 setting). If the start succeeds, the flag in unk144 is set and the channel is stopped again straight away (mode 2). Each flag is cleared again on the same tick. */ void pulseChannels(Struct80027DD4 *chans) {
    s32 i;
    s32 chanParam;
    s32 chanTarget;

    for (i = 0; i < 4; i++) {
        switch (i) {
        case 3:
            chanParam = chans->unk00;
            chanTarget = D_800B0460;
            break;
        case 2:
            chanParam = chans->unk04;
            chanTarget = D_800B0474;
            break;
        case 1:
            chanParam = chans->unk08;
            chanTarget = D_800B0468;
            break;
        case 0:
        default:
            chanParam = chans->unk0C;
            chanTarget = D_800B0484;
            break;
        }

        if (chans->unk144[i] == 0) {
            if (playSeqTrack(chanParam, chanTarget, 0.5f, 0) == 0) {
                chans->unk144[i] = 1;
            }
        }
        if (chans->unk144[i] != 0) {
            chans->unk144[i] = 0;
            playSeqTrack(chanParam, chanTarget, 0.5f, 2);
        }
    }
}

