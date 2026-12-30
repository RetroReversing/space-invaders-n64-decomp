#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 fleetSlots[];
extern u8 D_800C02D2;
extern s32 fleetWave;
extern s32 **alienGrid;
extern u8 fleetWaveActive;
extern u8 D_800E73A4;
extern s32 startFleetWave;
/* Updates the four alien fleets once per frame: runs each fleet's state
 * callback, moves its members, and when the fleet is low enough it fires a
 * shot from the bottom row of the column chosen by bombColumn. */
void updateAlienFleets(void) {
    void setObjVec3(void *, f32, f32, f32);
    void setDelayedCallback(void *, s32, s32, s32);
    void *spawnEffectOfType(s32, s32);
    s32 colFirst;
    s32 colLast;
    s32 i;
    s32 j;
    u8 spawned;
    s32 result;
    s32 flagByte;
    s32 lowEnough;
    AlienFleet *fleet;
    AlienMember *member;
    void *bomb;
    void (*callback)(void *);

    s32 __repair_phase_tmp;

    spawned = 0;
    for (i = 0; i < 4; i++) {
        fleet = (AlienFleet *)&fleetSlots[i * 0xA0];
        if (fleet->active == 0) {
            continue;
        }
        if (fleet->timer <= 0) {
            fleet->state = 2;
        }
        switch (fleet->state) {
            case 0:
                if (fleet->onState0 != NULL) {
                    fleet->onState0(fleet);
                }
                break;
            case 1:
                if (fleet->onState1 != NULL) {
                    fleet->onState1(fleet);
                }
                break;
            case 2:
                fleet->active = 0;
                break;
        }
        if (fleet->active == 0) {
            continue;
        }
        if (fleet->state == 1) {
            updateAlienFormation(fleet);
            dampFleetVelocities(fleet);
        }
        for (j = 0; j < fleet->memberCount; j++) {
            member = fleet->members[j];
            if (member != NULL && (u32)(member->type - 3) < 6U) {
                callback = member->onUpdate;
                if (callback != NULL) {
                    callback(member);
                }
                callback = member->onDraw;
                if (callback != NULL) {
                    callback(member);
                }
                result = findObjectHit(4, member);
                if (result != 0) {
                    handleCollisionEvent(result, member);
                }
            }
        }
        result = fleetReadyToMove();
        lowEnough = 1;
        if (!((fleet->y + fleet->speed) >= -375.0f)) {
            lowEnough = 0;
        }
        flagByte = result & 0xFF;
        result = (lowEnough | (flagByte != 0));
        if (result && fleetWaveActive == 0 && D_800C02D2 == 0) {
            if (flagByte != 0) {
                D_800C02D2 = 1;
                fleet->x = (f32)(fleet->leftLimit + fleet->stepX);
            }
            getFleetWaveXRange(&colFirst, &colLast);
            if (((f32)fleet->leftLimit < (fleet->x + (f32)(colFirst * fleet->stepX))) &&
                ((fleet->x + (f32)(colLast * fleet->stepX)) < (f32)fleet->rightLimit) &&
                D_800E73A4 == 0 &&
                fleetWave >= 0) {
                D_800E73A4 = 1;
                for (j = colFirst; j <= colLast; j++) {
                    if (alienGrid[fleetWave][j] != 0) {
                        bomb = spawnEffectOfType(6, 0);
                        setObjVec3(bomb, fleet->x + (f32)(j * fleet->stepX), -1675.0f, 6000.0f);
                        if (!spawned) {
                            setDelayedCallback(bomb, 8, (s32)&startFleetWave, 0);
                            spawned = 1;
                        }
                    }
                }
                if (!spawned) {
                    fleetWaveActive = 0;
                    D_800E73A4 = 0;
                    D_800C02D2 = 0;
                    if (fleetWave >= 0) {
                        fleetWave -= 1;
                    }
                } else {
                    soundCommand(0xBBC, 0, 0, 0, 0);
                }
            }
        }
        for (j = 0; j < fleet->memberCount; j++) {
            member = fleet->members[j];
            if (member != NULL) {
                __repair_phase_tmp = findObjectHit(0x400, member);
                if (__repair_phase_tmp != 0) {
                    handleCollisionEvent(__repair_phase_tmp, member);
                }
            }
        }
    }
}
