#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    s8 variant;
    u8 locked;
    u8 nextState;
} StateInfo;

typedef struct {
    u8 pad0[0x4];
    s32 handle;
    u8 pad8[0xC];
    u8 state;
    u8 pad15[0x2];
    u8 transitioning;
    u8 pad18[0x20];
    s32 animId;
    u8 pad3C[0x30];
    s32 *variants;
} StateObj;

s32 playSeqTrack(s32, s32, f32, s32);
StateInfo *findStateInfo(u8);
s32 getFleetSlotPhase(s32, StateObj *);
extern u8 soundsDisabled;

/* Updates an object's state and animation. Picks the variant for its current state; unless the state is locked, plays the next state's animation and switches to that state. */
void updateObjectState(StateObj *obj) {
    s32 result;
    s32 variant;
    s32 handle;
    StateInfo *info;

    result = 0;
    if (obj->variants != 0) {
        info = findStateInfo(obj->state);
        variant = info->variant;
        if (obj->state == 3) {
            switch (getFleetSlotPhase(obj->animId, obj)) {
                case 1:
                    variant = 1;
                    break;
                case 2:
                    variant = 0;
                    break;
                default:
                    variant = 0;
                    break;
            }
        }
        if (variant != -1) {
            handle = obj->handle;
            if (soundsDisabled != 0) {
                variant = 0;
            }
            if ((obj->transitioning == 0) && (soundsDisabled == 0)) {
                result = playSeqTrack(handle, obj->variants[variant], 0.5f, 0);
                if (soundsDisabled == 0) {
                    if (result == 0) {
                        if (info->locked == 0) {
                            obj->state = info->nextState;
                            if (obj->state == 3) {
                                switch (getFleetSlotPhase(obj->animId, obj)) {
                                    case 1:
                                        variant = 1;
                                        break;
                                    case 2:
                                        variant = 0;
                                        break;
                                    default:
                                        variant = 0;
                                        break;
                                }
                            } else {
                                variant = findStateInfo(obj->state)->variant;
                            }
                        }
                    }
                }
            }
            if ((result == 0) || (obj->transitioning != 0)) {
                obj->transitioning = 0;
                if (soundsDisabled == 0) {
                    playSeqTrack(handle, obj->variants[variant], 0.0f, 2);
                }
            }
        }
    }
}

