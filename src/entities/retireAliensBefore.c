#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
void disableObj(void *);
extern s8 D_800C02D2;
extern s32 fleetWave;
extern s32 fleetAttackCount;
extern s8 fleetWaveActive;
extern s8 D_800E73A4;
extern AlienFleet fleetSlots[];

typedef struct {
    char pad0[0x4];
    void *obj;
    f32 pos[3];
    u8 state;
    char pad15[0x2];
    s8 retired;
    char pad18[0x28];
    s32 spawnFrame;
} FleetMember;

/* Clears the per-wave flags, then sends every member of an active fleet that spawned before cutoffFrame
 * off-screen and disables its draw object. */
void retireAliensBefore(s32 cutoffFrame) {
    s32 i;
    s32 j;
    FleetMember *member;

    fleetWaveActive = 0;
    D_800E73A4 = 0;
    D_800C02D2 = 0;
    fleetWave = cutoffFrame - 1;
    for (i = 0; i < 4; i++) {
        AlienFleet *fleet = &fleetSlots[i];
        if (fleet->active == 1) {
            for (j = 0; j < fleet->memberCount; j++) {
                member = (FleetMember *)fleet->members[j];
                if ((member != NULL) && (member->spawnFrame < cutoffFrame)) {
                    member->state = 1;
                    member->retired = 1;
                    member->pos[1] = -1675.0f;
                    member->pos[2] = 6000.0f;
                    fleetAttackCount -= 1;
                    setObjPosition(member->obj, member->pos);
                    disableObj(member->obj);
                }
            }
        }
    }
}
