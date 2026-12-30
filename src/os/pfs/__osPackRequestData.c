#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to __osPackRequestData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_800BE5D0[];
extern u8 __osMaxControllers;

typedef struct {
    u8 b[8];
} Pkt;

/* Clears the 15 slot words in the request buffer, then writes one 8-byte request
 * packet (0xFF, 1, 3, cmd, 0xFF x4) for each controller and ends the list with 0xFE. */
/* Clears the request slot words, then writes one 8-byte controller request packet (0xFF, 1, 3, cmd, 0xFF x4) per controller and ends the list with 0xFE. */ void __osPackRequestData(u8 cmd)
{
    Pkt request;
    s32 idx;
    s32 *slotWord;
    Pkt *outPacket;

    idx = 0xE;
    slotWord = (s32 *) (D_800BE5D0 + 0x1288);
    do {
        *slotWord = 0;
        idx -= 1;
        slotWord -= 1;
    } while (idx >= 0);
    *(s32 *) (D_800BE5D0 + 0x128C) = 1;
    outPacket = (Pkt *) (D_800BE5D0 + 0x128C - 0x3C);
    request.b[0] = 0xFF;
    request.b[1] = 1;
    request.b[2] = 3;
    request.b[3] = cmd;
    request.b[4] = 0xFF;
    request.b[5] = 0xFF;
    request.b[6] = 0xFF;
    request.b[7] = 0xFF;
    for (idx = 0; idx < __osMaxControllers; idx++) {
        *outPacket = request;
        outPacket += 1;
    }
    *(u8 *) outPacket = 0xFE;
}

