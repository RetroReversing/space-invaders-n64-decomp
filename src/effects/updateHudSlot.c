#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern void setSlotPosition(s32 arg0, s32 arg1, s32 arg2);
extern void setTextString(s32 arg0, s32 arg1);
extern s8 hudSlot5Dirty;
extern s8 hudSlot6Dirty;
extern s8 hudSlot7Dirty;
extern s8 hudSlot8Dirty;
extern s8 hudSlot9Dirty;
extern s8 hudSlot10Dirty;
extern s32 hudSlot5Value;
extern s32 hudSlot5Text;
extern s32 hudSlot7Value;
extern s32 hudSlot7Text;
extern s32 hudSlot8Value;
extern s32 hudSlot8Text;
/* Moves a HUD slot to (x, y) and marks it dirty; for number slots, stores the value and refreshes its text. */
void updateHudSlot(s32 slot, s32 x, s32 y, s32 *value) {
    setSlotPosition(slot, x, y);
    switch (slot) {
    case 5:
        hudSlot5Dirty = 1;
        hudSlot5Value = *value;
        if (hudSlot5Text != 0) {
            setTextString(hudSlot5Text, *value);
        }
        break;
    case 6:
        hudSlot6Dirty = 1;
        break;
    case 7:
        hudSlot7Dirty = 1;
        hudSlot7Value = *value;
        if (hudSlot7Text != 0) {
            setTextString(hudSlot7Text, *value);
        }
        break;
    case 8:
        hudSlot8Dirty = 1;
        hudSlot8Value = *value;
        if (hudSlot8Text != 0) {
            setTextString(hudSlot8Text, *value);
        }
        break;
    case 9:
        hudSlot9Dirty = 1;
        break;
    case 10:
        hudSlot10Dirty = 1;
        break;
    }
}
