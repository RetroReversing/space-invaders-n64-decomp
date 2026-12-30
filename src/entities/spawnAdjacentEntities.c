#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
void enableObj(void *);
void updateFleetSlot(s32);
void refreshFleetSlot(s32);
void clearEntryInUse(void *);
u8 spawnAlienAtGrid(u8, u8, s32, s32);
void destroyAlien(void *);
void updateMarchSound(void);
s32 getFleetSlotType(s32);
f32 getFleetLeftLimit(s32);
f32 getFleetRightLimit(s32);
f32 getFleetStepX(s32);
void getFleetSlotValue(s32);

typedef struct Ent {
    char pad0[0x4];
    void *m4;
    f32 m8;
    f32 mC;
    f32 m10;
    s8 m14;
    char pad15[0x2];
    s8 m17;
    char pad18[0x20];
    s32 m38;
    s32 m3C;
    s32 m40;
    f32 m44;
    char pad48[0x8];
    f32 m50;
    char pad54[0x14];
    s32 m68;
    char pad6C[0x10];
    s32 m7C;
} Ent;

extern u8 alienCols;
extern s32 fleetAttackCount;
extern Ent ***alienGrid;

/* Spreads an entity into the empty grid cells on its left and right when it has room, placing each new copy at the entity's position and counting it. */ s32 spawnAdjacentEntities(Ent *ent) {
    s32 id;
    s32 x;
    s32 y;
    f32 px;
    f32 py;
    f32 pz;
    f32 half;
    u8 spawned;
    Ent *neighbour;

    Ent *self;
    s32 entId;
    neighbour = ent;
    entId = neighbour->m38;
    if (entId == -1) {
        return 1;
    }
    do {
        neighbour->m68 = 0;
        self = neighbour;
    } while (0);
    {
        void *m4 = *(void * volatile *)&self->m4;
        spawned = 0;
        id = entId;
        x = self->m3C;
        y = self->m40;
        px = self->m8;
        py = self->mC;
        pz = self->m10;
        clearEntryInUse(m4);
    }
    self->m14 = 0;
    half = getFleetStepX(id);
    getFleetSlotValue(id);
    if (getFleetSlotType(id) == 1) {
        if ((x > 0) && (alienGrid[y][x - 1] == 0) && ((px - half) > getFleetLeftLimit(id))) {
            if (!spawnAlienAtGrid(x - 1, y, 0xF, id)) {
                return 0;
            }
            neighbour = alienGrid[y][x - 1];
            neighbour->m14 = 3;
            neighbour->m17 = 1;
            enableObj(neighbour->m4);
            neighbour->m8 = px;
            neighbour->mC = py;
            neighbour->m10 = pz;
            setObjPosition(neighbour->m4, &neighbour->m8);
            spawned = 1;
            neighbour->m7C = 0;
            neighbour->m44 = half;
            fleetAttackCount += 1;
            neighbour->m50 = half / 5.0f;
        }
        if ((x < (alienCols - 1)) && (alienGrid[y][x + 1] == 0) && ((px + half) < getFleetRightLimit(id))) {
            if (!spawnAlienAtGrid(x + 1, y, 0xF, id)) {
                return 0;
            }
            neighbour = alienGrid[y][x + 1];
            neighbour->m14 = 3;
            neighbour->m17 = 1;
            enableObj(neighbour->m4);
            neighbour->m8 = px;
            neighbour->mC = py;
            neighbour->m10 = pz;
            setObjPosition(neighbour->m4, &neighbour->m8);
            spawned = 1;
            neighbour->m7C = 1;
            neighbour->m44 = -half;
            fleetAttackCount += 1;
            neighbour->m50 = half / 5.0f;
        }
    }
    do { destroyAlien(self); } while (0);
    self->m14 = 0;
    updateMarchSound();
    if (spawned) {
        updateFleetSlot(id);
        refreshFleetSlot(id);
    }
    return 0;
}

