#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 active;
    u8 pad1[3];
    void *obj;
    f32 x;
    f32 y;
    f32 z;
    f32 dir;
    u8 spawned;
    u8 unk19;
    u8 pad1A[10];
} UfoSlot;

typedef struct {
    u8 pad0[4];
    void *obj;
    f32 x;
    f32 y;
    f32 z;
    s8 state;
    u8 pad15[0x23];
    s32 unk38;
} Alien;

void setObjPosition(void *, void *);
void enableObj(void *);
s32 getAlienTypeCount(s32);
void setFleetSlotBoundsMode(s32, s8);
void deactivateUfo(void *);
void advanceUfoCycle(void);
u32 randomU32(void);
void *playSeqTrack(void *, s32, f32, s32);
s32 clearEntryInUse(void *);
u8 spawnAlienAtGrid(u8, u8, s32, s32);
s32 findAlienGridSlot(s32, s32 *, s32 *);
s32 triggerAlienRowAttacks(void);
s32 addFleetMember(s32, void *);
u8 isXClearOfFleets(f32);
s32 findFleetColumn(f32, s32 *, s32 *);
s32 soundCommand(s32, void *, s32, s32, s32);

extern u8 soundsDisabled;
extern u8 alienSpawnEnabled;
extern f32 ufoSpeed;
extern s32 gUfoSoundId;
extern UfoSlot ufoSlots[];
extern s32 fleetAttackCount;
extern Alien ***alienGrid;

/* Moves each active UFO across the screen at ufoSpeed, removes it past the edge, and once it is past the screen edge spawns an alien from the grid or fleet column to take its place. */ void updateUfos(void) {
    s32 ufoIdx;
    s32 gridCol;
    s32 gridRow;
    s32 alienType;
    s32 fleetResult;
    void *found;
    Alien *alien;

    alien = NULL;
    found = NULL;

    for (ufoIdx = 0; ufoIdx < 6; ufoIdx++) {
        UfoSlot *ufo = &ufoSlots[ufoIdx];
        f32 minEdgeX;
        f32 maxEdgeX;

        if (ufo->active != 1) {
            continue;
        }

        if (soundsDisabled != 0) {
            ufo->x += ufo->dir * (ufoSpeed * 0.7f);
        } else {
            ufo->x += ufo->dir * ufoSpeed;
        }

        soundCommand(0xFA0, &ufo->x, 0, 0, 0);

        if (soundsDisabled != 0) {
            minEdgeX = -875.0f;
            maxEdgeX = 875.0f;
        } else {
            minEdgeX = -1450.0f;
            maxEdgeX = 1450.0f;
        }

        if ((ufo->x < minEdgeX) || (ufo->x > maxEdgeX)) {
            deactivateUfo(ufo);
            clearEntryInUse(ufo->obj);
            advanceUfoCycle();
        } else {
            setObjPosition(ufo->obj, &ufo->x);
            if (ufo->unk19 == 0) {
                if (soundsDisabled == 0) {
                    found = playSeqTrack(ufo->obj, gUfoSoundId, 0.5f, 0);
                }
            }
            if ((ufo->unk19 == 1) || (found == NULL)) {
                if (soundsDisabled == 0) {
                    playSeqTrack(ufo->obj, gUfoSoundId, 0.0f, 2);
                }
                ufo->unk19 = 0;
            }
        }

        if (alienSpawnEnabled == 0) {
            continue;
        }
        if (ufo->spawned != 0) {
            continue;
        }

        if ((s32) ufo->dir == 1) {
            if (ufo->x > 0.0f) {
                ufo->spawned = 1;
            }
        } else {
            if (ufo->x < 0.0f) {
                ufo->spawned = 1;
            }
        }

        if (ufo->spawned != 1) {
            continue;
        }

        do {
            alienType = randomU32() & 3;
        } while (getAlienTypeCount(alienType) == 0);

        if (isXClearOfFleets(ufo->x) != 0) {
            findAlienGridSlot(0, &gridCol, &gridRow);
            if (spawnAlienAtGrid(gridCol, gridRow, alienType, -1) == 0) {
                return;
            }
            alien = alienGrid[gridRow][gridCol];
            alien->state = 9;
        } else {
            fleetResult = findFleetColumn(ufo->x, &gridCol, &gridRow);
            if (fleetResult != -1) {
                if (spawnAlienAtGrid(gridCol, gridRow, alienType, fleetResult) == 0) {
                    return;
                }
                alien = alienGrid[gridRow][gridCol];
                alien->state = 3;
                addFleetMember(alien->unk38, alien);
                setFleetSlotBoundsMode(alien->unk38, 1);
                triggerAlienRowAttacks();
                fleetAttackCount += 1;
            } else {
                ufo->spawned = 0;
            }
        }

        if (ufo->spawned == 1) {
            alien->x = ufo->x;
            alien->y = ufo->y;
            alien->z = ufo->z;
            setObjPosition(alien->obj, &alien->x);
            enableObj(alien->obj);
        }
    }
}

