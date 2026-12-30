#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjVec3(void *, f32, f32, f32); /* matched callee */
void releaseEffect(void *); /* matched callee */
s32 tickDyingEffect(s32, s32);
void *spawnEffectOfType(s32, s32);
s32 setMarchDoneCallback(s32 *, void *);
s32 soundCommand(s32, s32, s32, s32, s32);
u8 updateDyingEntity(void *, void *);
extern s32 loseLife;

/* Handles an event for one of an owner's three object slots: plays hit effects or runs the target's death logic, then releases the object and clears the slot if it owns it. */ void handleObjSlotEvent(void *event, s32 owner, s32 slotIndex, void **newObj) {
  void * eventCopy;
    void **slot;
    u8 clearSlot = 1;
  eventCopy = event;

    if (slotIndex == 1) {
        slot = (void **)(owner + 0x94);
    } else if (slotIndex == 2) {
        slot = (void **)(owner + 0x98);
    } else if (slotIndex == 3) {
        slot = (void **)(owner + 0x9C);
    }

    if (*slot == NULL) {
        slot = newObj;
        clearSlot = 0;
    }

    switch (*(u32 *)eventCopy) {
        case 0x40:
        case 0x80:
            if (*(u8 *)((u8 *)*slot + 1) == 7) {
                *(f32 *)((u8 *)*slot + 0x1C) = -*(f32 *)((u8 *)*slot + 0x1C);
            } else {
                releaseEffect(*slot);
                if (clearSlot) {
                    *slot = NULL;
                }
            }
            break;
        case 0x10: {
            void *obj;
            setObjVec3(spawnEffectOfType(1, 0), *(f32 *)((u8 *)*slot + 4), *(f32 *)((u8 *)*slot + 8), *(f32 *)((u8 *)*slot + 0xC));
            obj = *slot;
            switch (*(u8 *)((u8 *)obj + 1)) {
                case 1:
                case 8:
                case 9:
                case 12:
                case 13:
                    soundCommand(0xBC0, 0, 0, 0, 0);
                    break;
                case 2:
                case 4:
                case 5:
                case 6:
                case 7:
                case 10:
                case 11:
                case 14:
                    soundCommand(0xBC0, 0, 1, 0, 0);
                    break;
            }
            releaseEffect(*slot);
            if (clearSlot) {
                *slot = NULL;
            }
            break;
        }
        case 0x4: {
            void *target = *(void **)((u8 *)eventCopy + 8);
            if (*(u8 *)((u8 *)target + 0xAC) != 0) {
                releaseEffect(*slot);
                if (clearSlot) {
                    *slot = NULL;
                }
            } else {
                if (updateDyingEntity(target, (u8 *)*slot + 4) == 1) {
                    setMarchDoneCallback(&loseLife, *(void **)((u8 *)eventCopy + 8));
                }
                releaseEffect(*slot);
                if (clearSlot) {
                    *slot = NULL;
                }
            }
            break;
        }
        case 0x100:
            break;
        case 0x400:
            tickDyingEffect(*(s32 *)((u8 *)eventCopy + 0x1C), 1);
            if (*(u8 *)((u8 *)*slot + 1) != 3) {
                releaseEffect(*slot);
                if (clearSlot) {
                    *slot = NULL;
                }
            }
            break;
    }
}

