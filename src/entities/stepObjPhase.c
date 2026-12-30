#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setStageSlot(s32, s32, s32);
s32 refreshHudSlot(s32);
extern u8 soundsDisabled;
/* Steps an object's animation phase up to 4 (unless the game flag is set). Once it reaches 4 with no timer running, it picks a timer and animation from the variant, then updates the object. */
void stepObjPhase(AnimObj *obj)
{
    u8 phase;

    if (soundsDisabled == 0) {
        phase = obj->phase;
        if (phase < 4U) {
            obj->phase = (u8) (phase + 1);
        }
        if ((obj->phase == 4) && (obj->animTimer == 0)) {
            if (obj->kind == 2) {
                switch (obj->variant) {
                case 1:
                    obj->animTimer = 6;
                    refreshHudSlot(0x18);
                    break;
                case 2:
                    obj->animTimer = 0xC;
                    refreshHudSlot(0x19);
                    break;
                case 4:
                    obj->animTimer = 0x20;
                    refreshHudSlot(0x1A);
                    break;
                case 3:
                    obj->animTimer = 0xD;
                    refreshHudSlot(0x1B);
                    break;
                case 8:
                    obj->animTimer = 0x1B;
                    refreshHudSlot(0x1F);
                    break;
                case 7:
                    obj->animTimer = 0x1C;
                    refreshHudSlot(0x1E);
                    break;
                case 13:
                    obj->animTimer = 0x1E;
                    refreshHudSlot(0x24);
                    break;
                case 9:
                    obj->animTimer = 0x19;
                    refreshHudSlot(0x20);
                    break;
                case 11:
                    obj->animTimer = 0x1D;
                    refreshHudSlot(0x22);
                    break;
                case 5:
                    obj->animTimer = 0x1A;
                    refreshHudSlot(0x1C);
                    break;
                case 10:
                    obj->animTimer = 0x1F;
                    refreshHudSlot(0x21);
                    break;
                case 6:
                    obj->animTimer = 0x21;
                    refreshHudSlot(0x1D);
                    break;
                case 12:
                    obj->animTimer = 0x22;
                    refreshHudSlot(0x23);
                    break;
                default:
                    obj->animTimer = 6;
                    refreshHudSlot(0x18);
                    break;
                }
            } else {
                switch (obj->variant) {
                case 1:
                    obj->animTimer = 6;
                    refreshHudSlot(0xB);
                    break;
                case 2:
                    obj->animTimer = 0xC;
                    refreshHudSlot(0xC);
                    break;
                case 4:
                    obj->animTimer = 0x20;
                    refreshHudSlot(0xD);
                    break;
                case 3:
                    obj->animTimer = 0xD;
                    refreshHudSlot(0xE);
                    break;
                case 8:
                    obj->animTimer = 0x1B;
                    refreshHudSlot(0x12);
                    break;
                case 7:
                    obj->animTimer = 0x1C;
                    refreshHudSlot(0x11);
                    break;
                case 13:
                    obj->animTimer = 0x1E;
                    refreshHudSlot(0x17);
                    break;
                case 9:
                    obj->animTimer = 0x19;
                    refreshHudSlot(0x13);
                    break;
                case 11:
                    obj->animTimer = 0x1D;
                    refreshHudSlot(0x15);
                    break;
                case 5:
                    obj->animTimer = 0x1A;
                    refreshHudSlot(0xF);
                    break;
                case 10:
                    obj->animTimer = 0x1F;
                    refreshHudSlot(0x14);
                    break;
                case 6:
                    obj->animTimer = 0x21;
                    refreshHudSlot(0x10);
                    break;
                case 12:
                    obj->animTimer = 0x22;
                    refreshHudSlot(0x16);
                    break;
                default:
                    obj->animTimer = 6;
                    refreshHudSlot(0xB);
                    break;
                }
            }
        }
        setStageSlot(obj->kind, (s32) obj->phase, (s32) obj->variant);
    }
}
