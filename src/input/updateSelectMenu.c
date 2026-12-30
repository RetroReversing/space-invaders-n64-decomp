#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
M2C_UNK sendSyncRequest(u8);
s32 checkPadStickEdge(s32, s32, s32);
M2C_UNK drawMenuEntries();
extern M2C_UNK *menuEntries;
extern u8 pakFileListText[];
extern M2C_UNK D_80081A0C;
extern M2C_UNK D_80081AD4;

/* Runs one frame of the select menu for obj's slot (byte 7 of obj). Returns 1 when the menu is done: the slot's
 * record is marked finished, A (0x8000) confirms the slot through sendSyncRequest, or B (0x4000) backs out.
 * Otherwise it draws the menu and returns 0. */
s32 updateSelectMenu(void *obj) {
    u8 slot = *(u8 *)((s8 *)obj + 7);
    if (*(pakFileListText + (slot << 6)) == 0x3C) {
        return 1;
    }
    menuEntries = &D_80081AD4;
    drawMenuEntries();
    if ((checkPadStickEdge(0, 0x8000, 0) & 1) || (checkPadStickEdge(1, 0x8000, 0) & 1)) {
        sendSyncRequest(slot);
        menuEntries = &D_80081A0C;
        return 1;
    }
    if ((checkPadStickEdge(0, 0x4000, 0) & 1) || (checkPadStickEdge(1, 0x4000, 0) & 1)) {
        menuEntries = &D_80081A0C;
        return 1;
    }
    return 0;
}
