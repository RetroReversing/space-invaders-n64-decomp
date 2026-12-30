#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void queueSpriteRelease(void *);
u32 randomU32(void);
extern void *D_800BECF4;
extern void *D_800BFF80;
extern void *D_800C00E0;
extern u8 D_800D8FBC;
extern void *D_800DA2EC;
extern s32 D_800E3544;
extern void *D_800E3550;
extern void *D_800E3EC8;
extern void *D_800E4B78;
extern void *D_800E5CB0;
extern void *D_800E5E84;
extern void *D_800E642C;
extern void *D_800E8310;
extern u8 soundsDisabled;

/* Queues ambient sound effects while sound is enabled: mode 6 queues one every 150 calls, mode 9 rolls 1-in-70 or 1-in-100 for each of its ten sounds. */ void updateAmbientSounds(void) {
    if (soundsDisabled == 0) {
        switch (D_800D8FBC) {
        case 6:
            D_800E3544++;
            if (D_800E3544 == 150) {
                D_800E3544 = 0;
                queueSpriteRelease(D_800E5CB0);
            }
            break;
        case 0:
            break;
        case 9:
            if (randomU32() % 70 == 0) {
                queueSpriteRelease(D_800E3EC8);
            }
            if (randomU32() % 70 == 0) {
                queueSpriteRelease(D_800DA2EC);
            }
            if (randomU32() % 70 == 0) {
                queueSpriteRelease(D_800BFF80);
            }
            if (randomU32() % 100 == 0) {
                queueSpriteRelease(D_800E5E84);
            }
            if (randomU32() % 100 == 0) {
                queueSpriteRelease(D_800E8310);
            }
            if (randomU32() % 100 == 0) {
                queueSpriteRelease(D_800C00E0);
            }
            if (randomU32() % 100 == 0) {
                queueSpriteRelease(D_800E3550);
            }
            if (randomU32() % 100 == 0) {
                queueSpriteRelease(D_800E642C);
            }
            if (randomU32() % 100 == 0) {
                queueSpriteRelease(D_800BECF4);
            }
            if (randomU32() % 100 == 0) {
                queueSpriteRelease(D_800E4B78);
            }
            break;
        }
    }
}

