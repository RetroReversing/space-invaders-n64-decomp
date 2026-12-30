#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
void setObjRotation(void *, void *);
void enableObj(void *);
extern f32 effectRot[];
extern f32 effectRotY;
extern f32 effectRotZ;

/* Per-frame update for a spinning effect: grows its scale to 1.0, enables and places its object, clears its flag at 0x61, and turns the shared rotation so the object spins. */ void updateSpinningEffect(void *effect) {
    void *obj = effect;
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
        *(u8 *)((s8 *)effect + 0x61) = 0;
    }
    effectRot[0] = 0.0f;
    effectRotY += 1820.0f;
    effectRotZ = *(f32 *)((s8 *)obj + 0x50) - 16384.0f;
    setObjRotation(*(void **)((s8 *)obj + 0x104), effectRot);
}

