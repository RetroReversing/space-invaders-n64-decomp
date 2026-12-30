#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
void refreshFleetSlotBounds(void *);
u32 randomU32(void);
extern u8 D_800C02D2;
extern s32 fleetWave;
extern s32 fleetAttackCount;
extern s8 fleetWaveActive;

typedef struct {
    char pad0[0x8];
    f32 m8;
    f32 mC;
    f32 m10;
    char pad14[0xC];
    s32 m20;
    char pad24[0x4];
    void **m28;
    char pad2C[0xC];
    f32 m38;
    char pad3C[0x4];
    f32 m40;
    f32 m44;
    char pad48[0x3C];
    s32 m84;
    s32 m88;
    s32 m8C;
    s32 m90;
} Arg0;

typedef struct {
    char pad0[0x4];
    void *m4;
    f32 m8;
    f32 mC;
    f32 m10;
    u8 m14;
    char pad15[0x1];
    u8 m16;
    s8 m17;
    char pad18[0x4];
    s32 m1C;
    char pad20[0x1C];
    s32 m3C;
    s32 m40;
    f32 m44;
    f32 m48;
    f32 m4C;
} Entry;

/* Moves every live alien in the formation by the formation's position and sway; a type-2 alien that finishes its countdown is reset, and when that happens the formation is re-run through refreshFleetSlotBounds and clamped inside the screen. */ /* Moves every live alien in the formation by the formation's position and sway; on the first frame a row-end alien reaches the edge, drops the formation and clamps it inside the screen. */ void updateAlienFormation(Arg0 *formation) {
    s32 i;
    u8 hitEdge = 0;
    Entry *alien;

    for (i = 0; i < formation->m20; i++) {
        alien = formation->m28[i];
        if (alien != NULL) {
            if (alien->m14 >= 3 && alien->m14 <= 8) {
                alien->m8 = formation->m8 + (alien->m3C * formation->m84) + alien->m44;
                alien->mC = formation->mC + (alien->m40 * formation->m88) + alien->m48;
                alien->m10 = formation->m10 - alien->m4C;
                setObjPosition(alien->m4, &alien->m8);
            } else if (alien->m14 == 2) {
                if (D_800C02D2 != 0) {
                    formation->m8 = formation->m8C + formation->m84;
                    formation->mC = (-375.0f - formation->m38) - formation->m88 - ((fleetWave + 1) * formation->m88);
                    alien->m8 = formation->m8 + (alien->m3C * formation->m84);
                    setObjPosition(alien->m4, &alien->m8);
                }
                alien->m8 = (alien->m8 + (formation->m8 + (alien->m3C * formation->m84))) / 2.0f;
                alien->mC += 79.4f;
                alien->m10 += -428.0f;
                alien->m16--;
                if (alien->m16 == 0) {
                    alien->m14 = 3;
                    alien->m17 = 1;
                    fleetWaveActive = 0;
                    D_800C02D2 = 0;
                    fleetAttackCount++;
                    alien->m10 = formation->m10;
                    hitEdge = 1;
                    { u32 r = randomU32(); u32 q = r / 30; q = r - q * 30; alien->m1C = q; }
                }
                setObjPosition(alien->m4, &alien->m8);
            } else if (alien->m14 == 1) {
                if (D_800C02D2 != 0) {
                    formation->m8 = formation->m8C + formation->m84;
                    formation->mC = (-375.0f - formation->m38) - formation->m88 - ((fleetWave + 1) * formation->m88);
                }
                alien->m8 = formation->m8 + (alien->m3C * formation->m84);
                setObjPosition(alien->m4, &alien->m8);
            }
        }
    }
    if (hitEdge) {
        refreshFleetSlotBounds(formation);
        if (formation->m8 + formation->m40 < formation->m8C) {
            formation->m8 = formation->m8C + formation->m40;
        }
        if (formation->m8 + formation->m44 > formation->m90) {
            formation->m8 = formation->m90 - formation->m44;
        }
    }
}

