#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setDigitSlotGlyph(void *, u8);
void setObjBit0(void *);
void clearObjBit0(void *);
void func_8003A278(s32);
void freeHudTextSlot(s32);
void clearHudGroup(s32);
void updateLevelBars(void);
void drawMarkupText(s32);

extern SoundEvent hudDigitSlots[];

/* Advances every sound event by one tick: counts down delays, plays each burst step, and releases finished handles. */
void updateSoundEvents(void) {
    s32 i;

    updateLevelBars();
    for (i = 0; i < 0x37; i++) {
        if (hudDigitSlots[i].handle != 0) {
            drawMarkupText(hudDigitSlots[i].handle);
        }
        switch (hudDigitSlots[i].state) {
        case 0:
            break;
        case 1:
            if (--hudDigitSlots[i].timer == 0) {
                hudDigitSlots[i].state = 2;
                if (hudDigitSlots[i].useAlt == 0) {
                    setObjBit0(hudDigitSlots[i].obj);
                } else {
                    func_8003A278(i);
                }
            }
            break;
        case 2:
            if (hudDigitSlots[i].count == hudDigitSlots[i].burstLen) {
                hudDigitSlots[i].state = 0;
                hudDigitSlots[i].count = 0;
                hudDigitSlots[i].timer = hudDigitSlots[i].idleTicks;
                if (hudDigitSlots[i].useAlt == 0) {
                    clearObjBit0(hudDigitSlots[i].obj);
                } else {
                    freeHudTextSlot(i);
                    switch (i) {
                    case 0x19:
                        clearHudGroup(7);
                        break;
                    case 0x1A:
                        clearHudGroup(8);
                        break;
                    case 0x17:
                        clearHudGroup(5);
                        break;
                    }
                }
            } else {
                setDigitSlotGlyph(hudDigitSlots[i].obj, hudDigitSlots[i].count++);
                hudDigitSlots[i].state = 3;
                hudDigitSlots[i].timer = hudDigitSlots[i].holdTicks;
            }
            break;
        case 3:
            if (--hudDigitSlots[i].timer == 0) {
                hudDigitSlots[i].state = 2;
            }
            break;
        }
    }
}

