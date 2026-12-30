#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    void *unk0;
    u8 pad4[0x24];
    f32 posX;
    f32 posY;
    u8 pad30[0x52];
    s8 unk82;
    u8 pad83[0x59];
    s32 unkDC;
    f32 unkE0;
    u8 padE4[0x34];
    s32 state;
    u8 pad11C[0x9];
    s8 unk125;
    u8 pad126[0x2];
    s32 unk128;
} UnkObj;

typedef struct {
    u8 pad0[8];
    f32 posX;
} UnkPlayer;

void setObjPosition(void *, void *);
void startScreenWobble(void);
f32 sinAngle(s16);
void soundCommand(s32, void *, s32, s32, s32);
u8 pickLiveBombTarget(UnkPlayer **);
void queuePlayerPfsRequest(s32, s32, s32, s32, s32);

extern f32 ufoBaseY;
extern s16 ufoWavePhase;
extern f32 ufoMaxX;
extern s32 ufoTimer;
extern u8 twoPlayerMode;
extern UnkPlayer gPlayers;

/* Moves the mystery ship: it bobs on a sine wave, drifts left or right toward the
   side away from the player, and reverses direction when the wave phase wraps. The
   state (unk118) is 0 = moving left, 1 = moving right, 4 = reset. */
void updateMysteryShip(UnkObj *ufo) {
    UnkPlayer *player;

    if (!pickLiveBombTarget(&player)) {
        player = &gPlayers;
    }
    if (ufo->unkDC == 0) {
        ufo->unk125 = 1;
    }
    ufoTimer--;
    if (ufoTimer == 0) {
        ufo->state = 4;
    }
    switch (ufo->state) {
    case 0:
        ufo->posX -= 10.0f;
        if (ufo->posX <= -ufoMaxX) {
            ufo->posX = -ufoMaxX;
        }
        break;
    case 1:
        ufo->posX += 10.0f;
        if (ufo->posX >= ufoMaxX) {
            ufo->posX = ufoMaxX;
        }
        break;
    case 4:
        ufoWavePhase = 0;
        ufo->unk82 = 8;
        ufo->unk128 = 6;
        ufo->unk125 = 1;
        ufoTimer = 0x168;
        ufo->unkE0 = 0.5f;
        break;
    }
    if (ufo->state != 4) {
        ufo->posY = ufoBaseY;
        ufo->posY = ufo->posY - (sinAngle(ufoWavePhase) * 250.0f);
        ufoWavePhase += 0x222;
        if (ufoWavePhase < 0) {
            ufoWavePhase = 0;
            if ((ufo->posX - player->posX) > 0.0f) {
                ufo->state = 0;
            } else {
                ufo->state = 1;
            }
            startScreenWobble();
            queuePlayerPfsRequest(0, 1, 0xFFFF, 0x1E, 1);
            if (twoPlayerMode == 1) {
                queuePlayerPfsRequest(1, 1, 0xFFFF, 0x1E, twoPlayerMode);
            }
            soundCommand(0xBC3, &ufo->posX, 0, 0, 0);
            ufo->unkE0 = 0.4f;
            if (ufo->state == 0) {
                ufo->unk128 = 4;
            } else {
                ufo->unk128 = 5;
            }
            ufo->unk125 = 1;
        }
    }
    setObjPosition(ufo->unk0, &ufo->posX);
}
