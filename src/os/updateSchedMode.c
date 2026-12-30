#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void clearEffectQuads(s32);
void releaseEffectQuads(s32);
void sendSchedSyncRequest(void);
s32 setActiveModeTable(s32);
extern u8 D_8007016C;
extern s8 D_8007016D;
extern s8 D_80070438;

/* If a pending mode is set, marks it handled and runs its two effect-quad steps; otherwise requests a scheduler sync, sets mode table 6 and marks the sync done. */ void updateSchedMode(void) {
    if (D_8007016C != 0) {
        D_8007016D = 1;
        releaseEffectQuads(D_8007016C);
        clearEffectQuads(D_8007016C);
        return;
    }
    sendSchedSyncRequest();
    setActiveModeTable(6);
    D_80070438 = 1;
}

