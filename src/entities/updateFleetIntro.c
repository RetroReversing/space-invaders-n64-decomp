#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
void soundCommand(s32, void *, s32, s32, s32);

extern f32 fleetBottomY;
extern f32 D_8006E4A0;
extern f32 oscillateSpeedTable;
extern f32 D_8006E4D4[];

typedef struct {
    void *m0;
    char pad4[0x24];
    f32 m28;
    f32 m2C;
    char pad30[0x52];
    u8 m82;
    char pad83[0x6D];
    s32 mF0;
    char padF4[0x8];
    s32 mFC;
    char pad100[0x14];
    s32 m114;
    s32 m118;
    f32 m11C;
    f32 m120;
    char pad124[0x1];
    s8 m125;
    char pad126[0x2];
    s32 m128;
    char pad12C[0x30];
    void (*m15C)(void *);
} Rec_func_800295D4_arg0;

/* Steps the invader fleet through its intro: glide down past the bottom edge, wait with a callback, then rise to the fleet's start line; plays the march sound each frame. */ /* Steps the invader fleet through its intro states: slide off to the side, wait, drop to the bottom line, then park; plays the march sound each frame. */ void updateFleetIntro(Rec_func_800295D4_arg0 *fleet) {
    switch (fleet->m82) {
    case 0:
        if (fleet->m128 != 0) {
            fleet->m128 = 0;
            fleet->m125 = 1;
        }
        fleet->m11C = (fleet->m28 - D_8006E4A0) / 15.0f;
        fleet->m120 = (fleet->m2C - oscillateSpeedTable) / 15.0f;
        fleet->m114 = 0;
        fleet->m82 = 3;
        soundCommand(0xBC1, NULL, 1, 0, 0);
        break;
    case 3:
        if (fleet->m2C > oscillateSpeedTable) {
            fleet->m28 -= fleet->m11C;
            fleet->m2C -= fleet->m120;
        } else {
            fleet->m128 = 1;
            fleet->m125 = 1;
            fleet->m82 = 5;
            fleet->mF0 = 0xF0;
        }
        break;
    case 5:
        fleet->mF0--;
        if (fleet->mF0 == 0) {
            fleet->m125 = 1;
            fleet->m118 = 2;
            fleet->m128 = 0;
            fleet->m82 = 8;
        } else if (fleet->mF0 >= 0x3D) {
            fleet->m15C(fleet);
        }
        break;
    case 8:
        if (fleet->m2C < fleetBottomY) {
            fleet->m2C += D_8006E4D4[fleet->mFC];
        } else {
            fleet->m2C = fleetBottomY;
            fleet->m82 = 10;
        }
        break;
    case 1:
    case 2:
    case 4:
    case 6:
    case 7:
    case 9:
    case 10:
        break;
    }
    setObjPosition(fleet->m0, &fleet->m28);
    soundCommand(0xFA1, &fleet->m28, 0, 0, 0);
}

