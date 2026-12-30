#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 twoPlayerMode;
extern s32 slotFlashState;
void setObjPosition();
void startScreenWobble();
s32 noopStateHandler();
s32 soundCommand();
u8 pickLiveBombTarget();
s32 queuePlayerPfsRequest();
s32 queueSpriteRelease();
s32 releaseSpriteObj();
extern f32 fleetBottomY;
extern f32 D_8006E498;
extern f32 D_8006E4D4[];
extern s32 slotCount;
extern s32 *D_800B0330;
extern s32 D_800B0334;
extern char gPlayers[];
extern s32 D_800B5B20;

typedef struct {
    void *m0;
    char pad4[0x24];
    f32 m28;
    f32 m2C;
    char pad30[0x52];
    u8 m82;
    char pad83[0x79];
    s32 mFC;
    char pad100[0x1C];
    f32 m11C;
    f32 m120;
    char pad124[0x1];
    s8 m125;
    char pad126[0x2];
    s32 m128;
    char pad12C[0x6C];
    s32 m198;
    s32 m19C;
} Rec_func_800297B0_arg0;
typedef struct {
    char pad0[0x8];
    f32 m8;
} Rec_func_800297B0_D_800B0330;

/* Steps the entry sequence state machine for one object: slides it into place, runs the countdown, then plays the arrival sound and hands off. */ void updateEntrySequence(void *obj) {
    int pad[2];
    f32 temp_ft0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 temp_v0;
    s32 var_s0;
    u8 temp_v1;
    void *temp_s0;

    temp_v1 = (((Rec_func_800297B0_arg0 *) obj)->m82);
    switch (temp_v1) {
    case 0:
        if (!pickLiveBombTarget(&D_800B0330)) {
            (((Rec_func_800297B0_arg0 *) obj)->m82) = 0xAU;
            D_800B0330 = gPlayers;
        } else {
            (((Rec_func_800297B0_arg0 *) obj)->m82) = 3U;
        }
        if ((((Rec_func_800297B0_arg0 *) obj)->m128) != 0) {
            (((Rec_func_800297B0_arg0 *) obj)->m128) = 0;
            (((Rec_func_800297B0_arg0 *) obj)->m125) = 1;
        }
        break;
    case 3:
        temp_fv1 = (((Rec_func_800297B0_arg0 *) obj)->m28);
        temp_ft0 = (((Rec_func_800297B0_D_800B0330 *) D_800B0330)->m8) - temp_fv1;
        if (temp_ft0 > 20.0f) {
            (((Rec_func_800297B0_arg0 *) obj)->m28) = temp_fv1 + 20.0f;
        } else if (temp_ft0 < -20.0f) {
            (((Rec_func_800297B0_arg0 *) obj)->m28) = temp_fv1 - 20.0f;
        } else {
            (((Rec_func_800297B0_arg0 *) obj)->m11C) = temp_ft0 / 20.0f;
            (((Rec_func_800297B0_arg0 *) obj)->m120) = (D_8006E498 - (((Rec_func_800297B0_arg0 *) obj)->m2C)) / 20.0f;
            (((Rec_func_800297B0_arg0 *) obj)->m82) = 4U;
            D_800B0334 = 10;
            soundCommand(0xBC1, NULL, 1, 0, 0);
        }
        break;
    case 4:
        temp_v0 = D_800B0334 - 1;
        D_800B0334 = temp_v0;
        if (temp_v0 == 0) {
            (((Rec_func_800297B0_arg0 *) obj)->m82) = 5U;
            (((Rec_func_800297B0_arg0 *) obj)->m128) = 4;
            (((Rec_func_800297B0_arg0 *) obj)->m125) = 1;
        }
        break;
    case 5:
        releaseSpriteObj((((Rec_func_800297B0_arg0 *) obj)->m198));
        releaseSpriteObj((((Rec_func_800297B0_arg0 *) obj)->m19C));
        if ((((Rec_func_800297B0_arg0 *) obj)->m2C) < D_8006E498) {
            (((Rec_func_800297B0_arg0 *) obj)->m28) += (((Rec_func_800297B0_arg0 *) obj)->m11C);
            (((Rec_func_800297B0_arg0 *) obj)->m2C) += (((Rec_func_800297B0_arg0 *) obj)->m120);
        } else {
            if (D_800B5B20 == 0) {
                (((Rec_func_800297B0_arg0 *) obj)->m82) = 0xAU;
                (((Rec_func_800297B0_arg0 *) obj)->mFC) = 0;
            } else {
                (((Rec_func_800297B0_arg0 *) obj)->m82) = 8U;
                (((Rec_func_800297B0_arg0 *) obj)->m128) = 0;
                (((Rec_func_800297B0_arg0 *) obj)->m125) = 1;
                queueSpriteRelease((((Rec_func_800297B0_arg0 *) obj)->m198));
                queueSpriteRelease((((Rec_func_800297B0_arg0 *) obj)->m19C));
            }
            startScreenWobble();
            queuePlayerPfsRequest(0, 1, 0xFFFF, 0x1E, 1);
            if (twoPlayerMode == 1) {
                queuePlayerPfsRequest(1, 1, 0xFFFF, 0x1E, (s32) twoPlayerMode);
            }
            var_s0 = 0;
            if (slotCount > 0) {
                do {
                    *(&slotFlashState + var_s0) = 6;
                    noopStateHandler((((Rec_func_800297B0_arg0 *) obj)->m0), var_s0, 0xFFFFFF);
                    var_s0 += 1;
                } while (var_s0 < slotCount);
            }
            soundCommand(0xBC3, obj + 0x28, 0, 0, 0);
        }
        break;
    case 8:
        temp_fv1_3 = (((Rec_func_800297B0_arg0 *) obj)->m2C);
        if (fleetBottomY < temp_fv1_3) {
            (((Rec_func_800297B0_arg0 *) obj)->m2C) = temp_fv1_3 - D_8006E4D4[(((Rec_func_800297B0_arg0 *) obj)->mFC)];
        } else {
            (((Rec_func_800297B0_arg0 *) obj)->m2C) = fleetBottomY;
            (((Rec_func_800297B0_arg0 *) obj)->m82) = 0xAU;
        }
        break;
    case 10:
        break;
    }
    temp_s0 = obj + 0x28;
    setObjPosition((((Rec_func_800297B0_arg0 *) obj)->m0), temp_s0);
    soundCommand(0xFA1, temp_s0, 0, 0, 0);
}

