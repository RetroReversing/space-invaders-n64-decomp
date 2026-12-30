#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 randomU32();
s32 loadTextureBlock();
s32 spawnBurstParticle();
extern char D_80098850[];
extern s16 burstParticles;

/* Shows the stage banner text for stageId, clears the burst particle pool, then spawns 12 burst particles at random positions. */ void startStageFanfare(s32 stageId) {
    s32 textId;
    char *particle;
    s32 stageIdx;
    s32 posY;
    s32 posX;
    s32 remaining;

    stageIdx = stageId & 0xFFFF;
    switch (stageIdx) {
    case 1:
        textId = 0x166;
        break;
    case 2:
        textId = 0x176;
        break;
    case 3:
        textId = 0x17E;
        break;
    case 4:
        textId = 0x186;
        break;
    case 5:
        textId = 0x16E;
        break;
    case 7:
        textId = 0x18E;
        break;
    case 8:
        textId = 0x196;
        break;
    case 9:
        textId = 0x19E;
        break;
    case 10:
        textId = 0x1A6;
        break;
    default:
        textId = 0x15E;
        break;
    }
    loadTextureBlock(textId, 0x10, 0x6A);
    remaining = 0xD;
    particle = &burstParticles;
    do {
        *(s16 *)particle = 0;
        remaining -= 1;
        particle += 0x24;
    } while (remaining != 0);
    remaining = 0xC;
    particle = &burstParticles;
    do {
        remaining -= 1;
        posX = (randomU32() & 0x1FF) + 0x40;
        posY = (randomU32() & 0x7F) + 0x20;
        spawnBurstParticle(particle, 2, 0x38, posX, posY, randomU32() & 7, D_80098850);
        particle += 0x24;
    } while (remaining != 0);
}

