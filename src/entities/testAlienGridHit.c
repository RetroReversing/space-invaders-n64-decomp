#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 hit;
    void *obj;
} Result;

typedef struct {
    u8 pad0[0x8];
    f32 pos[2];
    u8 pad10[0x4];
    u8 type;
    u8 pad15[0xB];
    f32 w;
    f32 h;
} Alien;

typedef struct {
    u8 pad0[0x1];
    u8 type;
    u8 pad2[0x2];
    f32 pos[2];
    f32 z;
    u8 pad10[0x28];
    f32 w;
    f32 h;
    u8 pad40[0x60];
    Alien *owner;
} Bullet;

u8 rectOverlaps(f32 *a, f32 aw, f32 ah, f32 *b, f32 bw, f32 bh);
extern Result collisionHitFlag;
extern u8 alienCols;
extern u8 alienRows;
extern Alien ***alienGrid;

/* Checks a bullet against every alien in the grid that matches the target kind (1, 2 or 3
 * select alien type ranges; a bullet of type 0x38 only hits its owner). Returns the first hit
 * in collisionHitFlag, or NULL. */
Result *testAlienGridHit(u8 kind, Bullet *bullet) {
    s32 row;
    s32 col;
    u8 kindMatch;
    Alien *alien;
    Result *result = &collisionHitFlag;

    for (row = 0; row < alienRows; row++) {
        for (col = 0; col < alienCols; col++) {
            alien = alienGrid[row][col];
            if (alien != NULL) {
                kindMatch = 0;
                switch (bullet->type) {
                case 0x38:
                    if (alien->type != 0x13 && alien == bullet->owner) {
                        kindMatch = 1;
                    }
                    break;
                case 0x3A:
                    if (((bullet->z < 0.0f) ? -bullet->z : bullet->z) > 100.0f) {
                        return NULL;
                    }
                default:
                    if (kind == 1) {
                        if (alien->type >= 3 && alien->type <= 18) {
                            kindMatch = 1;
                        }
                    } else if (kind == 2) {
                        if (alien->type >= 9 && alien->type <= 17) {
                            kindMatch = 1;
                        }
                    } else if (kind == 3) {
                        if (alien->type >= 3 && alien->type <= 8) {
                            kindMatch = 1;
                        }
                    }
                    break;
                }
                if (kindMatch == 1) {
                    if (rectOverlaps(alien->pos, alien->w, alien->h, bullet->pos, bullet->w, bullet->h)) {
                        result->hit = 1;
                        result->obj = alien;
                        return result;
                    }
                }
            }
        }
    }
    return NULL;
}

