#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* identical to func_80002840 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800160C0 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002F050 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061090 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDevMgrMain in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A970 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDevMgrMain in MarioTennis (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80055490 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087540 in NBA Courtside 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDevMgrMain in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086ED0 in NAMCOMUSEUM64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDevMgrMain in MS. PAC-MAN MM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D990 in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDevMgrMain in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDevMgrMain in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDevMgrMain in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDevMgrMain in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B590 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDevMgrMain in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094AA0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D0A0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800958E0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000BEE0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009DE20 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003C10 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80050730 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A810 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80285228 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071960 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800910B0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800801D0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A35F0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800697C0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDevMgrMain in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDevMgrMain in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDevMgrMain in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072870 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048A70 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073800 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016260 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FDB0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064340 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osDevMgrMain in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;
typedef s32 OSPri;
typedef s32 OSId;
typedef struct OSThread_s OSThread;
extern void     osYieldThread(void);
extern s32      osSendMesg(OSMesgQueue *, OSMesg, s32);
extern s32      osRecvMesg(OSMesgQueue *, OSMesg *, s32);
extern void     __osSetGlobalIntMask(u32);
extern void     __osResetGlobalIntMask(u32);
extern s32 __osEPiRawWriteIo (struct OSPiHandle_s *, u32 , u32);
extern s32 __osEPiRawReadIo (struct OSPiHandle_s *, u32 , u32 *);

typedef struct {
    u32      errStatus;
    void    *dramAddr;
    void    *C2Addr;
    u32      sectorSize;
    u32      C1ErrNum;
    u32      C1ErrSector[4];
} __OSBlockInfo;

typedef struct {
    u32             cmdType;
    u16             transferMode;
    u16             blockNum;
    s32             sectorNum;
    u32             devAddr;
    u32             bmCtlShadow;
    u32             seqCtlShadow;
    __OSBlockInfo   block[2];
} __OSTranxInfo;

typedef struct OSPiHandle_s {
    struct OSPiHandle_s *next;
    u8                   type;
    u8                   latency;
    u8                   pageSize;
    u8                   relDuration;
    u8                   pulse;
    u8                   domain;
    u32                  baseAddress;
    u32                  speed;
    __OSTranxInfo        transferInfo;
} OSPiHandle;

typedef struct {
    u16          type;
    u8           pri;
    u8           status;
    OSMesgQueue *retQueue;
} OSIoMesgHdr;

typedef struct {
    OSIoMesgHdr  hdr;
    void        *dramAddr;
    u32          devAddr;
    u32          size;
    OSPiHandle  *piHandle;
} OSIoMesg;

typedef struct {
    s32          active;
    OSThread    *thread;
    OSMesgQueue *cmdQueue;
    OSMesgQueue *evtQueue;
    OSMesgQueue *acsQueue;
    s32         (*dma)(s32, u32, void *, u32);
    s32         (*edma)(OSPiHandle *, s32, u32, void *, u32);
} OSDevMgr;

/* Register addresses and bits used by the 64DD (LeoDisk) block-transfer path. */
#define PI_STATUS_REG_ADDR   (0x04600000 + 0x10)
#define PI_STATUS_CLR_INTR   (1 << 1)
#define LEO_STATUS_REG       (0x05000000 + 0x508)
#define LEO_BM_CTL_REG       (0x05000000 + 0x510)
#define LEO_INTR_MASK       0x00100401
#define LEO_ERR_SECTOR_SKIP  29
#define LEO_BM_CTL_RESET     0x10000000
#define LEO_BM_CTL_STOP      0x01000000
#define LEO_BM_CTL_FAST      0x80000000
#define LEO_BM_STAT_BUSY     0x02000000
#define OS_MESG_TYPE_LOOPBACK  (10 + 0)
#define OS_MESG_TYPE_DMAREAD   (10 + 1)
#define OS_MESG_TYPE_DMAWRITE  (10 + 2)
#define OS_MESG_TYPE_EDMAREAD  (10 + 5)
#define OS_MESG_TYPE_EDMAWRITE (10 + 6)

/* Device manager thread: takes PI requests off the command queue. 64DD (type 2) block
   transfers run here, with retries and the access-queue handshake; everything else goes
   through the dma/edma hooks of the device manager. Replies go to each request's queue. */
/* Device manager thread: takes requests from the command queue and runs disk (LEO) transfers through the PI, retrying a read after a skipped sector, or DMA transfers through the device's dma/edma callbacks, then replies on each request's return queue. */ void __osDevMgrMain(void* threadArg) {
    OSIoMesg* ioMsg;
    OSMesg evtMsg;
    OSMesg ackMsg;
    s32 ret;
    OSDevMgr* devMgr;
    s32 retryRead = 0;

    devMgr = (OSDevMgr*)threadArg;
    ioMsg = 0;
    ret = 0;

    while (1) {
        osRecvMesg(devMgr->cmdQueue, (OSMesg)&ioMsg, 1);

        if (ioMsg->piHandle != 0 && ioMsg->piHandle->type == 2 &&
            (ioMsg->piHandle->transferInfo.cmdType == 0 ||
             ioMsg->piHandle->transferInfo.cmdType == 1)) {
            __OSBlockInfo* blockInfo;
            __OSTranxInfo* info;
            info = &ioMsg->piHandle->transferInfo;
            blockInfo = &info->block[info->blockNum];
            info->sectorNum = -1;

            if (info->transferMode != 3) {
                blockInfo->dramAddr = (void*)((u32)blockInfo->dramAddr - blockInfo->sectorSize);
            }

            if (info->transferMode == 2 && ioMsg->piHandle->transferInfo.cmdType == 0) {
                retryRead = 1;
            } else {
                retryRead = 0;
            }

            osRecvMesg(devMgr->acsQueue, &ackMsg, 1);
            __osResetGlobalIntMask(LEO_INTR_MASK);
            __osEPiRawWriteIo(ioMsg->piHandle, LEO_BM_CTL_REG, (info->bmCtlShadow | LEO_BM_CTL_FAST));

        readblock1:
            osRecvMesg(devMgr->evtQueue, &evtMsg, 1);
            info = &ioMsg->piHandle->transferInfo;
            blockInfo = &info->block[info->blockNum];

            if (blockInfo->errStatus == LEO_ERR_SECTOR_SKIP) {
                u32 piStat;
                __osEPiRawWriteIo(ioMsg->piHandle, LEO_BM_CTL_REG, info->bmCtlShadow | LEO_BM_CTL_RESET);
                __osEPiRawWriteIo(ioMsg->piHandle, LEO_BM_CTL_REG, info->bmCtlShadow);
                __osEPiRawReadIo(ioMsg->piHandle, LEO_STATUS_REG, &piStat);

                if (piStat & LEO_BM_STAT_BUSY) {
                    __osEPiRawWriteIo(ioMsg->piHandle, LEO_BM_CTL_REG, info->bmCtlShadow | LEO_BM_CTL_STOP);
                }

                blockInfo->errStatus = 4;
                (*(volatile u32 *)((u32)(PI_STATUS_REG_ADDR) | 0xA0000000) = (u32)(PI_STATUS_CLR_INTR));
                __osSetGlobalIntMask(LEO_INTR_MASK | 0x00000800);
            }

            osSendMesg(ioMsg->hdr.retQueue, ioMsg, 0);

            if (retryRead == 1 && ioMsg->piHandle->transferInfo.block[0].errStatus == 0) {
                retryRead = 0;
                goto readblock1;
            }

            osSendMesg(devMgr->acsQueue, 0, 0);
            if (ioMsg->piHandle->transferInfo.blockNum == 1) {
                osYieldThread();
            }
        } else {
            switch (ioMsg->hdr.type) {
                case OS_MESG_TYPE_DMAREAD:
                    osRecvMesg(devMgr->acsQueue, &ackMsg, 1);
                    ret = devMgr->dma(0, ioMsg->devAddr, ioMsg->dramAddr, ioMsg->size);
                    break;
                case OS_MESG_TYPE_DMAWRITE:
                    osRecvMesg(devMgr->acsQueue, &ackMsg, 1);
                    ret = devMgr->dma(1, ioMsg->devAddr, ioMsg->dramAddr, ioMsg->size);
                    break;
                case OS_MESG_TYPE_EDMAREAD:
                    osRecvMesg(devMgr->acsQueue, &ackMsg, 1);
                    ret = devMgr->edma(ioMsg->piHandle, 0, ioMsg->devAddr, ioMsg->dramAddr, ioMsg->size);
                    break;
                case OS_MESG_TYPE_EDMAWRITE:
                    osRecvMesg(devMgr->acsQueue, &ackMsg, 1);
                    ret = devMgr->edma(ioMsg->piHandle, 1, ioMsg->devAddr, ioMsg->dramAddr, ioMsg->size);
                    break;
                case OS_MESG_TYPE_LOOPBACK:
                    osSendMesg(ioMsg->hdr.retQueue, ioMsg, 0);
                    ret = -1;
                    break;
                default:
                    ret = -1;
                    break;
            }

            if (ret == 0) {
                osRecvMesg(devMgr->evtQueue, &evtMsg, 1);
                osSendMesg(ioMsg->hdr.retQueue, ioMsg, 0);
                osSendMesg(devMgr->acsQueue, 0, 0);
            }
        }
    }
}

