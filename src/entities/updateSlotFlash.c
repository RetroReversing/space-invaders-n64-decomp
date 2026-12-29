#include "common.h"

s32 noopStateHandler();
extern s32 slotCount;
extern s32 slotFlashState[];

/* Each frame, tints every slot white or grey from its flash state, then counts that state down toward zero. */ void updateSlotFlash(s32 obj) {
    s32 slot;

    for (slot = 0; slot < slotCount; slot++) {
        switch (slotFlashState[slot]) {
        case 1:
        case 2:
        case 5:
        case 6:
            noopStateHandler(obj, slot, 0xFFFFFF);
            break;
        case 0:
        case 3:
        case 4:
            noopStateHandler(obj, slot, 0x808080);
            break;
        }
        if (slotFlashState[slot] > 0) {
            slotFlashState[slot]--;
        }
    }
}
