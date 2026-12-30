#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void setObjPosition(void *, void *);
void startScreenWobble(void);
void updateSweepMotion(void *);
void updateMysteryShip(void *);
void soundCommand(s32, void *, s32, s32, s32);
u8 func_8004147C(void **);
void queuePlayerPfsRequest(s32, s32, s32, s32, s32);

extern f32 fleetBottomY;
extern f32 ufoBaseY;
extern u8 twoPlayerMode;
extern void *ufoTargetObj;
extern s32 ufoStateTimer;
extern f32 ufoExitStepX;
extern f32 ufoExitStepY;
extern f32 ufoExitStepZ;
extern s32 gPlayers;

/* Runs the UFO state machine (entry, wait, drop, sweep, exit) for one frame and moves the UFO to its new position. */ void updateUfoStateMachine(void *ufo) {
    f32 xDiff;
    s32 thirdWidth;

    switch (M2C_FIELD(ufo, u8 *, 0x82)) {
    case 10:
        M2C_FIELD(ufo, u8 *, 0x82) = 0;
        break;
    case 0:
        if (!func_8004147C(&ufoTargetObj)) {
            M2C_FIELD(ufo, u8 *, 0x82) = 10;
            ufoTargetObj = &gPlayers;
        } else {
            M2C_FIELD(ufo, u8 *, 0x82) = 2;
            ufoStateTimer = M2C_FIELD(ufo, s32 *, 0xF4) * 4;
        }
        if (M2C_FIELD(ufo, s32 *, 0xDC) == 0) {
            M2C_FIELD(ufo, s8 *, 0x125) = 1;
            M2C_FIELD(ufo, s32 *, 0x128) = 0;
            M2C_FIELD(ufo, f32 *, 0xE0) = 0.5f;
        }
        break;
    case 2:
        ufoStateTimer--;
        if (ufoStateTimer == 0) {
            M2C_FIELD(ufo, u8 *, 0x82) = 3;
        }
        if (M2C_FIELD(ufo, s32 *, 0xDC) == 0) {
            M2C_FIELD(ufo, s8 *, 0x125) = 1;
            M2C_FIELD(ufo, s32 *, 0x128) = 0;
            M2C_FIELD(ufo, f32 *, 0xE0) = 0.5f;
        }
        break;
    case 3:
        if (M2C_FIELD(ufo, s32 *, 0xDC) == 0) {
            M2C_FIELD(ufo, s8 *, 0x125) = 1;
            M2C_FIELD(ufo, s32 *, 0x128) = 0;
            M2C_FIELD(ufo, f32 *, 0xE0) = 0.5f;
        }
        xDiff = M2C_FIELD(ufoTargetObj, f32 *, 8) - M2C_FIELD(ufo, f32 *, 0x28);
        if (xDiff > 25.0f) {
            M2C_FIELD(ufo, f32 *, 0x28) += 25.0f;
        } else if (xDiff < -25.0f) {
            M2C_FIELD(ufo, f32 *, 0x28) -= 25.0f;
        } else {
            f32 dx = xDiff / 16.0f;
            f32 dy = (ufoBaseY - M2C_FIELD(ufo, f32 *, 0x2C)) / 16.0f;
            M2C_FIELD(ufo, u8 *, 0x82) = 4;
            ufoStateTimer = 30;
            M2C_FIELD(ufo, f32 *, 0x11C) = dx;
            M2C_FIELD(ufo, f32 *, 0x120) = dy;
            soundCommand(0xBC1, NULL, 1, 0, 0);
            M2C_FIELD(ufo, s8 *, 0x125) = 1;
            M2C_FIELD(ufo, s32 *, 0x128) = 1;
            M2C_FIELD(ufo, f32 *, 0xE0) = 0.5f;
        }
        soundCommand(0xFA1, (s8 *)ufo + 0x28, 0, 0, 0);
        break;
    case 4:
        ufoStateTimer--;
        if (ufoStateTimer == 0) {
            M2C_FIELD(ufo, u8 *, 0x82) = 5;
        }
        break;
    case 5:
        {
            typedef struct { s8 pad[0x28]; f32 x, y; s8 pad2[0xEC]; f32 vx, vy; } P5;
            P5 *p5 = (P5 *)ufo;
            p5->vx = 0.0f;
            p5->vy = 60.0f;
            p5->x += p5->vx;
            p5->y += p5->vy;
            if (p5->y >= ufoBaseY) {
            startScreenWobble();
            queuePlayerPfsRequest(0, 1, 0xFFFF, 30, 1);
            if (twoPlayerMode == 1) {
                queuePlayerPfsRequest(1, 1, 0xFFFF, 30, 1);
            }
            soundCommand(0xBC3, (s8 *)ufo + 0x28, 0, 0, 0);
            if ((M2C_FIELD(ufo, f32 *, 0x28) - M2C_FIELD(ufoTargetObj, f32 *, 8)) > 0.0f) {
                M2C_FIELD(ufo, s32 *, 0x118) = 0;
            } else {
                M2C_FIELD(ufo, s32 *, 0x118) = 1;
            }
            thirdWidth = M2C_FIELD(ufo, s32 *, 0xF8) / 3;
            if (M2C_FIELD(ufo, s32 *, 0xF4) <= thirdWidth) {
                M2C_FIELD(ufo, u8 *, 0x82) = 6;
                ufoStateTimer = 10;
            } else if (M2C_FIELD(ufo, s32 *, 0xF4) <= thirdWidth * 2) {
                M2C_FIELD(ufo, u8 *, 0x82) = 7;
                ufoStateTimer = 60;
            } else {
                M2C_FIELD(ufo, u8 *, 0x82) = 8;
                ufoStateTimer = 10;
            }
            M2C_FIELD(ufo, f32 *, 0x2C) = ufoBaseY;
        }
        }
        break;
    case 6:
        if (ufoStateTimer > 0) {
            ufoStateTimer--;
            if (ufoStateTimer == 0) {
                M2C_FIELD(ufo, f32 *, 0xE0) = 0.4f;
                if (M2C_FIELD(ufo, s32 *, 0x118) == 0) {
                    M2C_FIELD(ufo, s32 *, 0x128) = 4;
                } else {
                    M2C_FIELD(ufo, s32 *, 0x128) = 5;
                }
                M2C_FIELD(ufo, s8 *, 0x125) = 1;
            }
        } else {
            updateMysteryShip(ufo);
        }
        break;
    case 7:
        if (ufoStateTimer > 0) {
            if (ufoStateTimer == 30) {
                M2C_FIELD(ufo, f32 *, 0xE0) = 0.5f;
                if (M2C_FIELD(ufo, s32 *, 0x118) == 0) {
                    M2C_FIELD(ufo, s32 *, 0x128) = 2;
                } else {
                    M2C_FIELD(ufo, s32 *, 0x128) = 3;
                }
                M2C_FIELD(ufo, s8 *, 0x125) = 1;
            }
            ufoStateTimer--;
        } else {
            updateSweepMotion(ufo);
        }
        break;
    case 8:
        if (ufoStateTimer > 0) {
            ufoStateTimer--;
            if (ufoStateTimer == 0) {
                M2C_FIELD(ufo, s32 *, 0x128) = 6;
                M2C_FIELD(ufo, s8 *, 0x125) = 1;
                M2C_FIELD(ufo, f32 *, 0xE0) = 0.5f;
            }
        } else {
            if (M2C_FIELD(ufo, f32 *, 0x2C) > fleetBottomY) {
                M2C_FIELD(ufo, f32 *, 0x2C) -= 15.0f;
            } else {
                M2C_FIELD(ufo, f32 *, 0x2C) = fleetBottomY;
                M2C_FIELD(ufo, u8 *, 0x82) = 10;
            }
        }
        break;
    case 99:
        M2C_FIELD(ufo, s32 *, 0x128) = 6;
        M2C_FIELD(ufo, s8 *, 0x125) = 1;
        M2C_FIELD(ufo, s8 *, 0x124) = 1;
        M2C_FIELD(ufo, f32 *, 0xE0) = 0.5f;
        ufoExitStepX = M2C_FIELD(ufo, f32 *, 0x28) / 60.0f;
        ufoExitStepY = M2C_FIELD(ufo, f32 *, 0x2C) / 60.0f;
        ufoExitStepZ = (-1000.0f - M2C_FIELD(ufo, f32 *, 0x30)) / 60.0f;
        ufoStateTimer = 60;
        M2C_FIELD(ufo, u8 *, 0x82) = 199;
        ufoStateTimer = 60;
        break;
    case 199:
        if (ufoStateTimer-- > 0) {
            M2C_FIELD(ufo, f32 *, 0x28) -= ufoExitStepX;
            M2C_FIELD(ufo, f32 *, 0x2C) -= ufoExitStepY;
            M2C_FIELD(ufo, f32 *, 0x30) += ufoExitStepZ;
        } else {
            ufoStateTimer = 60;
            M2C_FIELD(ufo, u8 *, 0x82) = 100;
            M2C_FIELD(ufo, s32 *, 0x128) = 0;
            M2C_FIELD(ufo, s8 *, 0x125) = 1;
            M2C_FIELD(ufo, f32 *, 0xE0) = 0.75f;
            soundCommand(0xBC1, NULL, 1, 0, 0);
            soundCommand(0xBBF, NULL, 5, 0, 0);
        }
        break;
    case 100:
        if (ufoStateTimer > 0) {
            s32 f = M2C_FIELD(ufo, s32 *, 0xDC);
            ufoStateTimer--;
            if (f == 0) {
                M2C_FIELD(ufo, s32 *, 0x128) = 0;
                M2C_FIELD(ufo, s8 *, 0x125) = 1;
            }
        } else {
            M2C_FIELD(ufo, u8 *, 0x82) = 101;
        }
        break;
    case 101:
        if (M2C_FIELD(ufo, f32 *, 0x2C) > -1600.0f) {
            M2C_FIELD(ufo, f32 *, 0x2C) -= 120.0f;
        } else {
            M2C_FIELD(ufo, s8 *, 0x125) = 1;
            M2C_FIELD(ufo, s32 *, 0x128) = 1;
            M2C_FIELD(ufo, f32 *, 0x2C) = -1600.0f;
            M2C_FIELD(ufo, f32 *, 0x30) = 0.0f;
            M2C_FIELD(ufo, u8 *, 0x82) = 5;
            ufoStateTimer = 0;
            M2C_FIELD(ufo, f32 *, 0x11C) = 0.0f;
            M2C_FIELD(ufo, s8 *, 0x124) = 0;
            M2C_FIELD(ufo, f32 *, 0xE0) = 0.5f;
            M2C_FIELD(ufo, f32 *, 0x120) = 60.0f;
        }
        break;
    }
    setObjPosition(M2C_FIELD(ufo, void **, 0), (s8 *)ufo + 0x28);
}

