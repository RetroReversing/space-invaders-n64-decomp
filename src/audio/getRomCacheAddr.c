#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct DmaLink {
    struct DmaLink *next;
    struct DmaLink *prev;
} DmaLink;

typedef struct {
    DmaLink node;
    u32 startAddr;
    u32 lastFrame;
    char *ptr;
} DmaBuffer;

void alLink(void *, void *);
void alUnlink(void *);
s32 osPiStartDma(void *, s32, s32, u32, void *, u32, void *);
s32 osVirtualToPhysical(void *);
extern DmaBuffer *romCacheList;
extern DmaBuffer *romCacheFree;
extern u32 audioFrameCount;
extern u32 pendingDmaCount;
extern u8 D_800AB7E0[][0x18];
extern u8 dmaMsgQueue[];
extern u32 D_8006E24C;

/* Returns the RAM address of romAddr, using cached 1 KB ROM blocks and starting a DMA into a free block if the range is not cached. */ s32 getRomCacheAddr(s32 romAddr, s32 length) {
    char *ramPtr;
    s32 byteOffset;
    DmaBuffer *buffer, *prevBuffer;
    s32 romEnd, bufferEnd;
    DmaBuffer **freeHead;

    prevBuffer = 0;
    buffer = romCacheList;
    romEnd = romAddr + length;

    while (buffer) {
        bufferEnd = buffer->startAddr + 0x400;
        if (buffer->startAddr > romAddr) {
            break;
        } else if (romEnd <= bufferEnd) {
            buffer->lastFrame = audioFrameCount;
            ramPtr = buffer->ptr + romAddr - buffer->startAddr;
            return osVirtualToPhysical(ramPtr);
        }
        prevBuffer = buffer;
        buffer = (DmaBuffer *)buffer->node.next;
    }

    freeHead = &romCacheFree;
    buffer = *freeHead;
    if (buffer != 0) {
        *freeHead = (DmaBuffer *)buffer->node.next;
        alUnlink(buffer);

        if (prevBuffer) {
            alLink(buffer, prevBuffer);
        } else if (romCacheList) {
            prevBuffer = romCacheList;
            romCacheList = buffer;
            buffer->node.next = (DmaLink *)prevBuffer;
            buffer->node.prev = 0;
            prevBuffer->node.prev = (DmaLink *)buffer;
        } else {
            romCacheList = buffer;
            buffer->node.next = 0;
            buffer->node.prev = 0;
        }

        ramPtr = buffer->ptr;
        byteOffset = romAddr & 0x1;
        romAddr -= byteOffset;
        buffer->startAddr = romAddr;
        buffer->lastFrame = audioFrameCount;
        osPiStartDma(&D_800AB7E0[pendingDmaCount++], 0, 0, (u32)romAddr, ramPtr, 0x400, &dmaMsgQueue);
        if (pendingDmaCount > D_8006E24C) {
            D_8006E24C = pendingDmaCount;
        }

        return osVirtualToPhysical(ramPtr) + byteOffset;
    }
    return osVirtualToPhysical(romCacheList);
}

