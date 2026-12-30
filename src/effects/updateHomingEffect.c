#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
void enableObj(void *);
int steerHomingObj(void *);

/* Per-frame update for a homing effect: grows its scale toward 1.0, keeps its attached object at the effect position, and steers it. */ void updateHomingEffect(void *effect) {
    f32 sp10[3];

    sp10[0] = *(f32 *)((s8 *)effect + 0x98);
    sp10[1] = *(f32 *)((s8 *)effect + 0x98);
    sp10[2] = *(f32 *)((s8 *)effect + 0x98);
    if (*(f32 *)((s8 *)effect + 0x98) < 1.0f) {
        *(f32 *)((s8 *)effect + 0x98) += 0.02f;
    }
    enableObj(*(void **)((s8 *)effect + 0x104));
    setObjPosition(*(void **)((s8 *)effect + 0x104), (s8 *)effect + 4);
    if (*(u8 *)((s8 *)effect + 0x61) != 0) {
        *(u8 *)((s8 *)effect + 0x61) = 0U;
    }
    steerHomingObj(effect);
}

