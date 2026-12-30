#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void startScreenWobble();
void setObjVec3(void *, f32, f32, f32); /* matched callee */
void releaseEffect();
void *spawnEffectOfType();
s32 soundCommand();
s32 updateDyingEntity();
s32 queuePlayerPfsRequest();
extern u8 twoPlayerMode;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x2C];
    f32 unk3C;
} Obj2D598;

typedef struct {
    u8 pad0[0xAC];
    u8 unkAC;
} Sub2D598;

typedef struct {
    u32 unk0;
    u32 pad4;
    Sub2D598 *unk8;
} Arg0_2D598;

typedef struct {
    u8 pad0[0x100];
    s32 unk100;
    u8 pad104[0x90];
    Obj2D598 *unk194;
} Arg1_2D598;

/* Callback for a bomb's event: updates the owner's count and held target, plays the hit sound and spawns the matching explosion for the target's type. */ void onBombHitEvent(Arg0_2D598 *event, Arg1_2D598 *owner, s32 extra, Obj2D598 **targetSlot) {
    if (*targetSlot != NULL) {
        if (event->unk0 != 0x100) {
            owner->unk100 -= 1;
            if (owner->unk194 == *targetSlot) {
                owner->unk194 = NULL;
            }
        }
        switch (event->unk0) {
            case 0x10:
                switch ((*targetSlot)->unk1) {
                    case 0x19:
                        soundCommand(0xBC0, 0, 0, 0, 0);
                        setObjVec3(spawnEffectOfType(11, 0), (*targetSlot)->x, (*targetSlot)->y, (*targetSlot)->z);
                        break;
                    case 0x0F:
                    case 0x10:
                    case 0x13:
                    case 0x14:
                    case 0x15:
                    case 0x16:
                    case 0x17:
                    case 0x1E:
                        soundCommand(0xBC0, 0, 0, 0, 0);
                        setObjVec3(spawnEffectOfType(1, 0), (*targetSlot)->x, (*targetSlot)->y, (*targetSlot)->z);
                        break;
                    case 0x11:
                        soundCommand(0xBC0, 0, 0, 0, 0);
                        setObjVec3(spawnEffectOfType(1, 0), (*targetSlot)->x, (*targetSlot)->y + (*targetSlot)->unk3C, (*targetSlot)->z);
                        break;
                    case 0x12:
                    case 0x1A:
                    case 0x1C:
                    case 0x1D:
                        soundCommand(0xBC0, 0, 0, 0, 0);
                        startScreenWobble();
                        queuePlayerPfsRequest(0, 1, 0xFFFF, 30, 1);
                        if (twoPlayerMode == 1) {
                            queuePlayerPfsRequest(1, 1, 0xFFFF, 30, 1);
                        }
                        setObjVec3(spawnEffectOfType(1, 0), (*targetSlot)->x, (*targetSlot)->y, (*targetSlot)->z);
                        break;
                }
                break;
            case 0x04:
                if (event->unk8->unkAC != 0) {
                    return;
                }
                updateDyingEntity(event->unk8, &(*targetSlot)->x);
                break;
            case 0x200:
            case 0x40:
                break;
            case 0x100:
                return;
        }
        releaseEffect(*targetSlot);
    }
}

