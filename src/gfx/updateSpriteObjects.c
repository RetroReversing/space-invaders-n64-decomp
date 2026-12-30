#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 dx;
    f32 dy;
    f32 dz;
    f32 end_x;
    f32 end_y;
    f32 end_z;
    u16 duration;
    u16 timer;
    u8 pad1C;
    u8 active;
    u8 loop;
} AnimCtrl;

typedef struct {
    f32 start_x;
    f32 start_y;
    f32 start_z;
    f32 vx;
    f32 vy;
    f32 vz;
    f32 max_x;
    f32 max_y;
    f32 max_z;
    f32 min_x;
    f32 min_y;
    f32 min_z;
    u16 max_count;
    u16 count;
    u8 pad34;
    u8 active;
    u8 mode;
} MoveCtrl;

typedef struct {
    u8 pad0;
    u8 active;
    u8 idx;
    u8 count;
    u8 cur;
    u8 data[1];
} SeqCtrl;

typedef struct {
    u8 pad0[0xA];
    u8 loop;
    u8 speed;
    u16 frame_timer;
    u16 frame_count;
    u16 frame;
    u8 pad12[2];
    f32 x;
    f32 y;
    f32 z;
    MoveCtrl *move;
    f32 rot_x;
    f32 rot_y;
    f32 rot_z;
    AnimCtrl *anim1;
    f32 sc_x;
    f32 sc_y;
    f32 sc_z;
    AnimCtrl *anim2;
    u8 pad44[2];
    u8 active;
    u8 pad47;
    SeqCtrl *seq;
} SpriteObj;

extern SpriteObj spriteObjPool[];
extern u16 activeSpriteIdx[];
extern u16 activeSpriteCount;

/* Per-frame update for the active sprite objects: advances frame counters, animates rotation and scale, moves them with bounce/loop/stop modes, steps their sequence, then drops inactive entries from the active list. */ void updateSpriteObjects(void) {
    s32 i;
    SpriteObj *sprite;
    u8 hitWall;
    u8 countReached;
    u8 finished;

    finished = 0;
    for (i = 0; i < activeSpriteCount; i++) {
        sprite = &spriteObjPool[activeSpriteIdx[i]];
        if (sprite->seq == NULL) {
            sprite->frame_timer++;
            if ((s16)sprite->frame_timer == sprite->speed * 2) {
                sprite->frame_timer = 0;
                sprite->frame++;
                if (sprite->frame - 1 == sprite->frame_count) {
                    if (sprite->loop == 0) {
                        sprite->active = 0;
                    }
                    sprite->frame = 1;
                }
            }
        }
        if (sprite->anim1 != NULL && sprite->anim1->active != 0) {
            if (sprite->anim1->timer < sprite->anim1->duration) {
                sprite->rot_x += sprite->anim1->dx;
                sprite->rot_y += sprite->anim1->dy;
                sprite->rot_z += sprite->anim1->dz;
                sprite->anim1->timer++;
            } else {
                sprite->rot_x = sprite->anim1->end_x;
                sprite->rot_y = sprite->anim1->end_y;
                sprite->rot_z = sprite->anim1->end_z;
                sprite->anim1->timer = 0;
                if (sprite->anim1->loop == 0) {
                    sprite->anim1->active = 0;
                }
            }
        }
        if (sprite->anim2 != NULL && sprite->anim2->active != 0) {
            if (sprite->anim2->duration == 0 || sprite->anim2->timer < sprite->anim2->duration) {
                sprite->sc_x += sprite->anim2->dx;
                sprite->sc_y += sprite->anim2->dy;
                sprite->sc_z += sprite->anim2->dz;
                sprite->anim2->timer++;
            } else {
                sprite->sc_x = sprite->anim2->end_x;
                sprite->sc_y = sprite->anim2->end_y;
                sprite->sc_z = sprite->anim2->end_z;
                sprite->anim2->timer = 0;
                if (sprite->anim2->loop == 0) {
                    sprite->anim2->active = 0;
                }
            }
        }
        if (sprite->move != NULL && sprite->move->active != 0) {
            hitWall = 0;
            countReached = 0;
            if (sprite->move->mode == 1 || sprite->move->mode == 2) {
                if (sprite->move->max_count != 0) {
                    countReached = (sprite->move->count == sprite->move->max_count);
                }
            }
            if (!countReached) {
                finished = 1;
                if (sprite->move->vx != 0.0f) {
                    sprite->x += sprite->move->vx;
                    finished = 0;
                    if (sprite->move->vx > 0.0f) {
                        if (sprite->x > sprite->move->max_x) {
                            hitWall = 1;
                            if (sprite->move->mode == 2) {
                                sprite->x = sprite->move->start_x;
                            } else if (sprite->move->mode == 1) {
                                sprite->move->vx = -sprite->move->vx;
                            } else {
                                sprite->x = sprite->move->max_x;
                                finished = 1;
                            }
                        }
                    } else {
                        if (sprite->x < sprite->move->min_x) {
                            hitWall = 1;
                            if (sprite->move->mode == 2) {
                                sprite->x = sprite->move->start_x;
                            } else if (sprite->move->mode == 1) {
                                sprite->move->vx = -sprite->move->vx;
                            } else {
                                sprite->x = sprite->move->min_x;
                                finished = 1;
                            }
                        }
                    }
                }
                if (sprite->move->vy != 0.0f) {
                    sprite->y += sprite->move->vy;
                    if (sprite->move->vy > 0.0f) {
                        if (sprite->y > sprite->move->max_y) {
                            hitWall = 1;
                            if (sprite->move->mode == 2) {
                                sprite->y = sprite->move->start_y;
                            } else if (sprite->move->mode == 1) {
                                sprite->move->vy = -sprite->move->vy;
                            } else {
                                sprite->y = sprite->move->max_y;
                            }
                        } else {
                            finished = 0;
                        }
                    } else {
                        if (sprite->y < sprite->move->min_y) {
                            hitWall = 1;
                            if (sprite->move->mode == 2) {
                                sprite->y = sprite->move->start_y;
                            } else if (sprite->move->mode == 1) {
                                sprite->move->vy = -sprite->move->vy;
                            } else {
                                sprite->y = sprite->move->min_y;
                            }
                        } else {
                            finished = 0;
                        }
                    }
                }
            }
            if (hitWall) {
                sprite->move->count++;
            }
            if (finished || countReached) {
                sprite->active = 0;
                sprite->x = sprite->move->start_x;
                sprite->y = sprite->move->start_y;
                sprite->z = sprite->move->start_z;
                sprite->move->count = 0;
            }
        }
        if (sprite->seq != NULL && sprite->seq->active != 0) {
            sprite->seq->idx++;
            if (sprite->seq->idx == sprite->seq->count) {
                sprite->seq->idx = 0;
            }
            sprite->seq->cur = sprite->seq->data[sprite->seq->idx];
        }
    }

    for (i = 0; i < activeSpriteCount; ) {
        do {
            if (spriteObjPool[activeSpriteIdx[i]].active) {
                i++;
            } else {
                activeSpriteCount--;
                activeSpriteIdx[i] = activeSpriteIdx[activeSpriteCount];
                break;
            }
        } while (i < activeSpriteCount);
    }
}

