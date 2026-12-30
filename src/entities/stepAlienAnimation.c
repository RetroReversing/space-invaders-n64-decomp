#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk00;
    u8 pad04[0x121];
    u8 unk125;
    u8 pad126[2];
    s32 unk128;
    s32 unk12C;
    u8 pad130[0x60];
    u8 unk190;
} Obj;

s32 randomU32(void);
s32 playSeqTrack(s32, s32, f32, s32);
extern s32 shellBossPhaseCount;
extern s8 D_8006E54C;
extern s32 D_800B03D0[];

/* Plays the alien's current animation step sound, then advances its march state; the shared counter in shellBossPhaseCount paces the toggles between steps. */ void stepAlienAnimation(Obj *alien) {
    s32 handle = alien->unk00;

    if (alien->unk125 == 0) {
        s32 playResult = playSeqTrack(handle, D_800B03D0[alien->unk128], 0.5f, 0);
        alien->unk12C++;
        if (playResult == 0) {
            alien->unk12C = 0;
            if (alien->unk190 == 0) {
                switch (alien->unk128) {
                case 0:
                    shellBossPhaseCount++;
                    if (shellBossPhaseCount == 2) {
                        if (randomU32() & 1) {
                            alien->unk128 = 1;
                        }
                        shellBossPhaseCount = 0;
                    }
                    break;
                case 1:
                    shellBossPhaseCount++;
                    if (shellBossPhaseCount == 4) {
                        if (randomU32() & 1) {
                            alien->unk128 = 0;
                        }
                        shellBossPhaseCount = 0;
                    }
                    break;
                case 4:
                    alien->unk128 = 5;
                    break;
                case 3:
                    alien->unk128 = 0;
                    D_8006E54C = 0;
                    break;
                case 2:
                    alien->unk128 = 0;
                    break;
                }
            }
            alien->unk125 = 1;
        }
    }
    if (alien->unk125 != 0) {
        alien->unk125 = 0;
        playSeqTrack(handle, D_800B03D0[alien->unk128], 0.0f, 2);
    }
}

