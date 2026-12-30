#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void soundCommand(s32, u32, s32, s32, s32);
u8 areAllGroupsDone(void);
extern u8 D_80070422;
extern u8 soundsDisabled;
extern f32 D_800D9824;
extern s32 D_800DA184;
extern f32 marchTimer;
extern f32 speedTable[];
extern f32 *scaleTable;
extern f32 D_800E4B50;
extern s32 fleetAttackCount;
extern s32 D_800E68E4;
extern s32 D_800E68EC;
extern s32 D_800E7748;

/* Plays the alien march heartbeat: its sound and rate follow the remaining invaders, or a silent fallback when no step is active. */ void updateMarchSound(void) {
    f32 tempo;
    f32 volume;
    s32 tableIdx;

    if (D_80070422 != 0) {
        soundCommand(0x3EB, 0, 0, 0, 0);
    } else if (D_800E68E4 > 0) {
        if (D_800E68E4 <= D_800E7748) {
            tempo = scaleTable[D_800E68E4];
        } else if (fleetAttackCount > 0) {
            tableIdx = (s32)(((f32)D_800E68EC / (f32)D_800DA184) * 10.0f);
            if (tableIdx >= 10) {
                tableIdx = 9;
            }
            tempo = speedTable[tableIdx];
        } else {
            tempo = marchTimer;
        }
        tempo *= D_800E4B50;
        if (marchTimer < tempo) {
            marchTimer = tempo;
        }
        if (!areAllGroupsDone()) {
            volume = marchTimer * D_800D9824;
            if (volume < 1.0f) {
                volume = 1.0f;
            }
            if (volume > 7.5f) {
                volume = 7.5f;
            }
            soundCommand(0x3EB, (u32)volume, 0, 0, 0);
            if (D_800E68E4 < 4) {
                if (soundsDisabled != 0) {
                    if (D_800E68E4 == 1) {
                        soundCommand(0x3EC, 7, 0, 0, 0);
                    } else if (D_800E68E4 == 2) {
                        soundCommand(0x3EC, 6, 0, 0, 0);
                    } else if (D_800E68E4 == 3) {
                        soundCommand(0x3EC, 5, 0, 0, 0);
                    } else {
                        soundCommand(0x3EC, 4, 0, 0, 0);
                    }
                } else {
                    soundCommand(0x3EC, 4, 0, 0, 0);
                }
            } else if (D_800E68E4 < 13) {
                soundCommand(0x3EC, 3, 0, 0, 0);
            } else {
                soundCommand(0x3EC, 2, 0, 0, 0);
            }
        }
    } else {
        soundCommand(0x3EB, 0, 0, 0, 0);
        soundCommand(0x3EC, 0, 0, 0, 0);
    }
}

