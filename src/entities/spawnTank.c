#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u8 soundsDisabled;
void setObjPosition();
void setObjSerial();
void enableObj();
void resetObjState();
void resetStageSlots();
s32 setObjMirroredX();
void *allocTankObj();
s32 updateLivesDisplay();
s32 setHudNumber();
s16 findSpriteId();
void *acquireSpriteObj();
s32 queueSpriteRelease();
s32 releaseSpriteObj();
extern s32 D_8006FDB0;
extern s32 D_8006FDB4;
extern f32 D_800B4D8C;
extern s32 D_800C0230;
extern s32 D_800D65B8;
extern s32 D_800DA308;
extern s32 D_800E3434;
extern s32 D_800E4EF0;

typedef struct {
    u8 m0;
    s8 m1;
    s8 m2;
    char pad3[0x1];
    void *m4;
    s32 m8;
    f32 mC;
    s32 m10;
    char pad14[0xC];
    f32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    s8 m30;
    char pad31[0x3];
    s32 m34;
    s32 m38;
    f32 m3C;
    f32 m40;
    s32 m44;
    s32 m48;
    s32 m4C;
    s32 m50;
    s32 m54;
    s8 m58;
    char pad59[0x3];
    s32 m5C;
    s32 m60;
    s8 m64;
    s8 m65;
    s8 m66;
    s8 m67;
    s8 m68;
    char pad69[0x3];
    f32 m6C;
    f32 m70;
    s8 m74;
    char pad75[0x3];
    s32 m78;
    s32 m7C;
    s32 m80;
    s8 m84;
    s8 m85;
    u8 m86;
    s8 m87;
    s32 m88;
    s32 m8C;
    void *m90;
    void *m94;
    void *m98;
    void *m9C;
    void *mA0;
    s8 mA4;
    s8 mA5;
    s8 mA6;
    char padA7[0x1];
    s32 mA8;
    s8 mAC;
    s8 mAD;
    s8 mAE;
    char padAF[0x1];
    s32 mB0;
    char padB4[0xC];
} Rec_func_80043820_temp_s0;
extern Rec_func_80043820_temp_s0 gPlayers[];
typedef struct {
    char pad0[0x44];
    u16 m44;
} Rec_func_80043820_temp_a0;

s32 spawnTank(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_v0;
    void *temp_a0;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;

    for (var_a0 = 0; var_a0 < 4; var_a0++) {
    temp_s0 = &gPlayers[var_a0];
    if ((((Rec_func_80043820_temp_s0 *) temp_s0)->m0) == 0) {
        D_800E3434 += 1;
        temp_v0 = allocTankObj();
        (((Rec_func_80043820_temp_s0 *) temp_s0)->m4) = temp_v0;
        if (temp_v0 != NULL) {
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m0) = 1U;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m1) = 1;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m2) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m20) = (f32) ((f32) D_800D65B8 * D_800B4D8C);
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m30) = 1;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m58) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m24) = arg0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m28) = arg1;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m34) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m2C) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m44) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m48) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m4C) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m50) = (s32) D_800E4EF0;
            if (D_800E4EF0 == 2) {
                (((Rec_func_80043820_temp_s0 *) temp_s0)->m58) = 5;
            }
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m65) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m64) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m66) = 1;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m67) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m68) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m74) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m85) = 2;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m84) = 1;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m54) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m5C) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m60) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m78) = -1;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m7C) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m80) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m88) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m6C) = 74.0f;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m70) = 52.0f;
            if (soundsDisabled != 0) {
                (((Rec_func_80043820_temp_s0 *) temp_s0)->m8C) = 0x3E8;
            } else {
                (((Rec_func_80043820_temp_s0 *) temp_s0)->m8C) = 0xC350;
            }

            (((Rec_func_80043820_temp_s0 *) temp_s0)->mA4) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m86) = 0xFF;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m87) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->mAC) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->mAD) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->mAE) = 0;

            (((Rec_func_80043820_temp_s0 *) temp_s0)->mA8) = 1;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m38) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->mB0) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m8) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m10) = 0;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->mC) = 915.0f;
            if (soundsDisabled != 0) {
                (((Rec_func_80043820_temp_s0 *) temp_s0)->m3C) = (f32) D_8006FDB0;
                (((Rec_func_80043820_temp_s0 *) temp_s0)->m40) = (f32) D_8006FDB4;
            }
 else {
                (((Rec_func_80043820_temp_s0 *) temp_s0)->m3C) = (f32) D_800DA308;
                (((Rec_func_80043820_temp_s0 *) temp_s0)->m40) = (f32) D_800C0230;
            }
            resetObjState((((Rec_func_80043820_temp_s0 *) temp_s0)->m4));
            setObjPosition((((Rec_func_80043820_temp_s0 *) temp_s0)->m4), temp_s0 + 8);
            setObjMirroredX((((Rec_func_80043820_temp_s0 *) temp_s0)->m4), -0x4000);
            enableObj((((Rec_func_80043820_temp_s0 *) temp_s0)->m4));
            if ((((Rec_func_80043820_temp_s0 *) temp_s0)->m28) == 2) {
                temp_a0 = (((Rec_func_80043820_temp_s0 *) temp_s0)->m4);
                setObjSerial(temp_a0, ((((Rec_func_80043820_temp_a0 *) temp_a0)->m44) + 1) & 0xFFFF);
            }
            resetStageSlots(temp_s0);
            temp_v0_2 = acquireSpriteObj(findSpriteId("tankshadow"));
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m90) = temp_v0_2;
            queueSpriteRelease(temp_v0_2);
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m94) = acquireSpriteObj(findSpriteId("shield2anim"));
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m98) = acquireSpriteObj(findSpriteId("shieldglow"));
            M2C_FIELD(M2C_FIELD((((Rec_func_80043820_temp_s0 *) temp_s0)->m94), s32 **, 0x48), s8 *, 3) = 1;
            queueSpriteRelease((((Rec_func_80043820_temp_s0 *) temp_s0)->m94));
            queueSpriteRelease((((Rec_func_80043820_temp_s0 *) temp_s0)->m98));
            (((Rec_func_80043820_temp_s0 *) temp_s0)->m9C) = acquireSpriteObj(findSpriteId("tankjet"));
            (((Rec_func_80043820_temp_s0 *) temp_s0)->mA0) = acquireSpriteObj(findSpriteId("tankjet2"));
            releaseSpriteObj((((Rec_func_80043820_temp_s0 *) temp_s0)->m9C));
            releaseSpriteObj((((Rec_func_80043820_temp_s0 *) temp_s0)->mA0));
            if (soundsDisabled == 0) {
                queueSpriteRelease((((Rec_func_80043820_temp_s0 *) temp_s0)->m9C));
                queueSpriteRelease((((Rec_func_80043820_temp_s0 *) temp_s0)->mA0));
            }
            M2C_FIELD(M2C_FIELD((((Rec_func_80043820_temp_s0 *) temp_s0)->m9C), s32 **, 0x48), s8 *, 3) = 1;
            M2C_FIELD(M2C_FIELD((((Rec_func_80043820_temp_s0 *) temp_s0)->mA0), s32 **, 0x48), s8 *, 3) = 1;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->mA5) = 2;
            (((Rec_func_80043820_temp_s0 *) temp_s0)->mA6) = 4;

            if ((((Rec_func_80043820_temp_s0 *) temp_s0)->m28) == 1) {
                updateLivesDisplay((((Rec_func_80043820_temp_s0 *) temp_s0)->m85));
                return 1;
            }
            setHudNumber((((Rec_func_80043820_temp_s0 *) temp_s0)->m85));
            return 1;
        }
        return 0;
    }
    }
    return 0;
}



