#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 playSeqTrack(s32, s32, f32, s32);
void queueSpriteRelease(s32);
extern s32 shellBossPhaseCount;
extern s32 shellBossTracks[];

typedef struct {
    s32 track;
    u8 pad04[0x120];
    s8 phaseActive;
    u8 started;
    u8 pad126[2];
    s32 phase;
    u8 pad12C[0x64];
    u8 holdRelease;
    u8 pad191[7];
    s32 soundHandleA;
    s32 soundHandleB;
} Obj;

/* Runs one shell boss thrust phase: starts its sequence track at half volume, and when the track ends releases the thrust sounds (the fourth phase counts toward the phase reset). Stops the track once it has started. */
void updateShellBossSequence(Obj *obj) {
    s32 track = obj->track;

    if (obj->started == 0) {
        if (playSeqTrack(track, shellBossTracks[obj->phase], 0.5f, 0) == 0) {
            if (obj->holdRelease == 0) {
                if (obj->phase == 3) {
                    shellBossPhaseCount++;
                    if (shellBossPhaseCount == 4) {
                        obj->phase = 0;
                        obj->phaseActive = 0;
                        shellBossPhaseCount = 0;
                        queueSpriteRelease(obj->soundHandleA);
                        queueSpriteRelease(obj->soundHandleB);
                    }
                } else {
                    queueSpriteRelease(obj->soundHandleA);
                    queueSpriteRelease(obj->soundHandleB);
                }
            }
            obj->started = 1;
        }
    }
    if (obj->started != 0) {
        obj->started = 0;
        playSeqTrack(track, shellBossTracks[obj->phase], 0.0f, 2);
    }
}

