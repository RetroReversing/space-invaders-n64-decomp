#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u16 type;
    u8 pri;
    u8 pad;
    void *retQueue;
} OSIoMesgHdr;

typedef struct {
    OSIoMesgHdr hdr;
    void *dramAddr;
    u32 devAddr;
    u32 size;
} OSIoMesg;

typedef struct {
    u8 data[0x18];
} OSMesgQueue;

typedef void *OSMesg;

s32 osCartRomInit(void);
void osCreateMesgQueue(OSMesgQueue *, OSMesg *, s32);
void osInvalDCache(void *, s32);
s32 osEPiStartDma(s32, OSIoMesg *, s32);
s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);

/* Copies size bytes from cartridge ROM address romAddr to RAM at dramAddr, waiting until the DMA finishes. The size is rounded up to an even count. */
void cartDmaRead(u32 romAddr, void *dramAddr, s32 size) {
    OSIoMesg dmaIoMesg;
    OSMesgQueue dmaMesgQ;
    OSMesg dmaMesg;
    s32 handler;

    handler = osCartRomInit();
    osCreateMesgQueue(&dmaMesgQ, &dmaMesg, 1);
    osInvalDCache(dramAddr, size);
    dmaIoMesg.hdr.pri = 0;
    dmaIoMesg.hdr.retQueue = &dmaMesgQ;
    dmaIoMesg.dramAddr = dramAddr;
    dmaIoMesg.devAddr = romAddr;
    dmaIoMesg.size = (size + 1) & ~1;
    osEPiStartDma(handler, &dmaIoMesg, 0);
    osRecvMesg(&dmaMesgQ, &dmaMesg, 1);
}

