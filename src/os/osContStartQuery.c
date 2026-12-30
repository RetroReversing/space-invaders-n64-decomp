#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* adapted from similar verified C in osContStartQuery in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 __osPackRequestData(s32);
extern s32 osRecvMesg(s32, s32, s32);
extern s32 __osPiGetAccess();
extern s32 releasePiAccess();
extern s32 __osSiRawStartDma(s32, void *);
extern u8 __osContPifRam[];
extern u8 __osContLastCmd;

/* Starts a controller status query on the message queue mq. If __osContLastCmd is set, it first
 * packs and writes a request to PIF RAM and waits for the reply on mq. Then it reads the
 * PIF RAM result, clears __osContLastCmd, and returns the read's status. */
/* Starts a controller status query on mq: if a previous command is pending, it sends the request and waits for the reply, then starts the status read from PIF RAM and clears the pending-command flag. */ s32 osContStartQuery(s32 mq)
{
    s32 status;

    __osPiGetAccess();
    if (__osContLastCmd != 0) {
        __osPackRequestData(0);
        __osSiRawStartDma(1, __osContPifRam);
        osRecvMesg(mq, 0, 1);
    }
    status = __osSiRawStartDma(0, __osContPifRam);
    __osContLastCmd = 0;
    releasePiAccess();
    return status;
}

