#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
s32 getFormationSwayDir(void *);
s32 findObjectHit(s32, void *);
f32 getFleetSlotMarch(s32);
s32 findNearestPlayerX(f32, void *);
s32 areAllGroupsDone(void);

typedef struct {
    u8 pad0[0x4];
    void *f4;
    f32 f8;
    f32 fC;
    u8 pad10[0x4];
    s8 f14;
    u8 f15;
    u8 pad16[0x1];
    s8 f17;
    u8 pad18[0x50];
    void (*f68)(void *);
    u8 pad6C[0x14];
    s32 f80;
    u8 pad84[0x24];
    u32 fA8;
} Entity_8001E6E0;

/* Per-frame update for a formation entity: drops it to its row, sways it side to side within bounds (turning at the edges), then runs its final-phase callback. */ void updateFormationEntity(Entity_8001E6E0 *ent) {
    s32 prevDir;
    s32 dir;

    if (ent->fC < 715.0f) {
        ent->fC += (f32)ent->fA8;
        if (findObjectHit(1, ent) != 0) {
            ent->fC -= (f32)ent->fA8;
        }
        setObjPosition(ent->f4, &ent->f8);
    } else if (ent->fC < 955.0f) {
        if (ent->f80 == 0) {
            ent->f80 = 1;
            ent->f17 = 1;
            if (findNearestPlayerX(ent->f8, NULL) == -1) {
                ent->f14 = 0xB;
            } else {
                ent->f14 = 0xC;
            }
        }
        ent->fC += (f32)ent->fA8;
        if (findObjectHit(1, ent) != 0) {
            ent->fC -= (f32)ent->fA8;
        }
        setObjPosition(ent->f4, &ent->f8);
    } else if (ent->f15 == 7) {
        if (ent->f68 != NULL) {
            ent->f68(ent);
        }
    } else {
        ent->fC = 955.0f;
        prevDir = getFormationSwayDir(ent);
        dir = findNearestPlayerX(ent->f8, NULL);
        if ((areAllGroupsDone() & 0xFF) == 1) {
            dir = -dir;
        }
        if (prevDir != dir) {
            ent->f17 = 1;
            if (prevDir == -1) {
                ent->f14 = 0xF;
            } else {
                ent->f14 = 0x10;
            }
        }
        if (dir == -1) {
            if (ent->f8 > -1400.0f) {
                ent->f8 -= getFleetSlotMarch(0);
            }
        } else if (ent->f8 < 1400.0f) {
            ent->f8 += getFleetSlotMarch(0);
        }
        if (findObjectHit(1, ent) != 0) {
            if (dir == -1) {
                if (ent->f8 < 1400.0f) {
                    ent->f8 += getFleetSlotMarch(0);
                }
            } else if (ent->f8 > -1400.0f) {
                ent->f8 -= getFleetSlotMarch(0);
            }
        }
        setObjPosition(ent->f4, &ent->f8);
    }
}

