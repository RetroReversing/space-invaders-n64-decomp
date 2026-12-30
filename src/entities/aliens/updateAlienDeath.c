#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"

void enableObj(void *);
void disableObj(void *);
void copyObjectPosition(void *, void *);
void setObjMirroredX(void *, s16);
s16 getMirroredOffset(void *);
void clearEntryInUse(void *);
void destroyAlien(void *);
void releaseSpriteObj(void *);

typedef struct {
    s32 f0;
    void *f4;
    f32 f8;
    f32 fC;
    f32 f10;
    u8 pad14[0x54];
    s32 f68;
    s32 f6C;
    s32 f70;
    void *f74;
    void *f78;
    s32 f7C;
} Obj;

/* Sways the dying alien left or right, blinks it for the last 15 frames, and when the timer runs out destroys it and frees its effect objects. Otherwise moves the two effect objects to follow it. */ void updateAlienDeath(Obj *alien) {
    f32 sp10[3];

    if (alien->f7C == 0) {
        setObjMirroredX(alien->f4, getMirroredOffset(alien->f4) + 3000);
    } else {
        setObjMirroredX(alien->f4, getMirroredOffset(alien->f4) - 3000);
    }

    alien->f70--;
    if ((u32)alien->f70 < 15U) {
        if (alien->f70 == 0) {
            alien->f68 = 0;
            destroyAlien(alien);
            clearEntryInUse(alien->f4);
            releaseSpriteObj(alien->f74);
            releaseSpriteObj(alien->f78);
            return;
        }
        if (alien->f70 & 1) {
            disableObj(alien->f4);
        } else {
            enableObj(alien->f4);
        }
    }
    sp10[0] = alien->f8;
    sp10[1] = alien->fC - 50.0f;
    sp10[2] = alien->f10 - 100.0f;
    copyObjectPosition(alien->f74, sp10);
    copyObjectPosition(alien->f78, sp10);
}

