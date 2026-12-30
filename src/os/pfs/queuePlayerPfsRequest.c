#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void queuePfsRequest(s32 channel, s32 unused, s32 value16, s32 value32, u16 flag);
extern u8 D_8007016C;

/* Queues a controller pak request for player 1 (playerIndex 0) or player 2 (any other value), unless the pak system is busy (D_8007016C is set). */
void queuePlayerPfsRequest(s32 playerIndex, s32 reserved, s32 value16, s32 value32, u16 flag) {
    if (D_8007016C == 0) {
        if ((playerIndex & 0xFF) == 0) {
            queuePfsRequest(0, reserved & 0xFFFF, value16 & 0xFFFF, value32 & 0xFFFF, flag);
        } else {
            queuePfsRequest(1, reserved & 0xFFFF, value16 & 0xFFFF, value32 & 0xFFFF, flag);
        }
    }
}

