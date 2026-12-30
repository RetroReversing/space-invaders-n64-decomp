#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 hit;
    void *obj;
} Result;

typedef struct {
    u8 pad0[0x8];
    s32 pos;
    u8 padC[0x8];
    u8 type;
    u8 pad15[0xB];
    f32 x;
    f32 y;
} Obj;

u8 rectOverlaps(s32, s32, s32, s32, f32, f32);
extern Result collisionHitFlag;
extern u8 alienCols;
extern u8 alienRows;
extern Obj ***alienGrid;

/* Finds the first alien in the grid, other than target, whose type belongs to the given kind and whose rectangle overlaps target's; returns it in collisionHitFlag, or NULL. */ Result *findAlienHit(u8 kind, Obj *target) {
    s32 i;
    s32 j;
    u8 kindMatch;
    Obj *obj;
    Result *result = &collisionHitFlag;

    for (i = 0; i < alienRows; i++) {
        for (j = 0; j < alienCols; j++) {
            obj = alienGrid[i][j];
            if (obj != NULL && target != obj) {
                kindMatch = 0;
                if (kind == 1) {
                    if (obj->type >= 3 && obj->type <= 18) {
                        kindMatch = 1;
                    }
                } else if (kind == 2) {
                    if (obj->type >= 9 && obj->type <= 17) {
                        kindMatch = 1;
                    }
                } else if (kind == 3) {
                    if (obj->type >= 3 && obj->type <= 8) {
                        kindMatch = 1;
                    }
                }
                if (kindMatch == 1) {
                    if (rectOverlaps((s32)&target->pos, *(s32 *)&target->x, *(s32 *)&target->y, (s32)&obj->pos, obj->x, obj->y) == 1) {
                        result->hit = 1;
                        result->obj = obj;
                        return result;
                    }
                }
            }
        }
    }
    return NULL;
}

