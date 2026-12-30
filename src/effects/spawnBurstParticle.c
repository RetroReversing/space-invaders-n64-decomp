#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u16 *vtxIndexTable;

/* Initializes one burst particle at the given position: copies the 0xFF-terminated frame sequence into it and sets its lifetime state. */
void spawnBurstParticle(BurstParticle *particle, s32 flags, u16 tableIndex, s16 x, u16 y, u8 phase, u8 *frameSeq) {
    s16 frameCount;
    u8 *src;
    u8 *dst;
    u8 frameByte;
    u16 tableValue;

    src = frameSeq;
    dst = particle->frameSeq;
    frameCount = 0;
    tableValue = vtxIndexTable[tableIndex];
    particle->tableIndex = tableIndex;
    particle->x = x;
    particle->y = y;
    particle->unk8 = 1;
    particle->unk6 = 1;
    particle->phase = phase;
    particle->frame = 0;
    particle->unkA = 0;
    particle->flags = (s16) (flags | 1);
    particle->tableValue = tableValue;

    if (src != NULL) {
        frameByte = *src;
        if ((frameByte & 0xFF) != 0xFF) {
            do {
                src += 1;
                *dst = frameByte;
                frameByte = *src;
                dst += 1;
                frameCount += 1;
            } while (frameByte != 0xFF);
        }
        frameCount -= 1;
    }
    particle->lastFrame = frameCount;
}
