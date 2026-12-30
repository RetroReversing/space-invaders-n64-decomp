#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern char D_8006DF10[];
extern char D_8006DF12[];
extern char D_8006DF14[];
extern char D_8006DF1C[];
extern u8 D_8007016C;
extern char gPfsChannelStatus[];

/* Queues a controller pak request on a channel's 16-byte record, provided the pak system is idle (D_8007016C is 0) and the channel's status is 2 (ready). Stores the two values and sets the pending flag; flag arg4 == 1 is kept in the second byte. */
void queuePfsRequest(s32 channel, s32 unused, s16 value16, s32 value32, u16 flag) {
    if ((D_8007016C == 0) && (*(s32 *)(gPfsChannelStatus + (channel * 0x30)) == 2)) {
        *(s16 *)(D_8006DF14 + (channel * 16)) = value16;
        *(s32 *)(D_8006DF1C + (channel * 16)) = value32 & 0xFFFF;
        *(s8 *)(D_8006DF10 + (channel * 16)) = 1;
        if ((flag & 0xFFFF) == 1) {
            *(s8 *)(D_8006DF12 + (channel * 16)) = 1;
            return;
        }
        *(s8 *)(D_8006DF12 + (channel * 16)) = 0;
    }
}

