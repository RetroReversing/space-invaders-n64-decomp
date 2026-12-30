#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_80023D40 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026B80 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022AC0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075DA0 in TRIPLE PLAY 2000 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in getPakStatus in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s8 pfsTimeout;
extern u8 __osPfsPifRam;
extern s32 __osSiRawStartDma(s32, void *);
extern s32 __osPfsRequestOneChannel(s32, s32);
extern s32 __osPfsGetOneChannelData(s32, void *);
extern s32 osRecvMesg(s32, void *, s32);

/* Reads the status of the controller pak on the given channel: asks the pak for
 * its data and returns a code: 2 when the status reports both busy bits, 1
 * when the pak id is not 0x100, 4 when the flag bit 4 is set, and otherwise
 * the result of the first request (0 on success). */
/* Queries the controller pak on a channel through the PIF and returns a status code: 2 if both busy bits are set, 1 if the pak id is not 0x100, 4 if bit 4 is set, else the DMA result (0 on success). */ s32 __osPfsGetStatus(s32 msgQueue, s32 channelNo)
{
  int timeoutTicks;
  s32 pakData[2];
  s32 recvMsg[2];
  s32 dmaResult;
  void *pifBuf;
  timeoutTicks = 250;
  pfsTimeout = timeoutTicks;
  __osPfsRequestOneChannel(channelNo, 0);
  pifBuf = &__osPfsPifRam;
  __osSiRawStartDma(1, pifBuf);
  osRecvMesg(msgQueue, recvMsg, 1);
  dmaResult = __osSiRawStartDma(0, pifBuf);
  osRecvMesg(msgQueue, recvMsg, 1);
  __osPfsGetOneChannelData(channelNo, pakData);
  if ((((u8 *) pakData)[2] & 1) && (((u8 *) pakData)[2] & 2))
  {
    return 2;
  }
  if ((((u16 *) pakData)[1] & 0x1ff) != 0x100)
  {
    return 1;
  }
  if (((u8 *) pakData)[2] & 4)
  {
    return 4;
  }
  return dmaResult;
}

