#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 checkPadStickEdge(s32, s32, s32);
extern u8 D_8006DF0C;

/* One player's button bindings: each field holds the action code bound to that button. */
typedef struct PlayerButtonMap {
    u8 btnA, btnB, btnCUp, btnCDown, btnCLeft, btnCRight, btnL, btnR, btnZ, pad[3];
} PlayerButtonMap;
extern PlayerButtonMap playerButtonMap[];

/* Returns a button mask for an action: buttons bound to it in the player's map, or the fixed left/right keys in menu mode. */
s32 getActionPressedMask(u8 player, u8 action) {
    s32 pressedMask = 0;
    if (D_8006DF0C == 0) {
        
        if (playerButtonMap[player].btnA == action) { pressedMask |= checkPadStickEdge(player, 0x8000, 0); }
        if (playerButtonMap[player].btnB == action) { pressedMask |= checkPadStickEdge(player, 0x4000, 0); }
        if (playerButtonMap[player].btnCUp == action) { pressedMask |= checkPadStickEdge(player, 8, 0); }
        if (playerButtonMap[player].btnCDown == action) { pressedMask |= checkPadStickEdge(player, 4, 0); }
        if (playerButtonMap[player].btnCLeft == action) { pressedMask |= checkPadStickEdge(player, 2, 0); }
        if (playerButtonMap[player].btnCRight == action) { pressedMask |= checkPadStickEdge(player, 1, 0); }
        if (playerButtonMap[player].btnL == action) { pressedMask |= checkPadStickEdge(player, 0x20, 0); }
        if (playerButtonMap[player].btnR == action) { pressedMask |= checkPadStickEdge(player, 0x10, 0); }
        if (playerButtonMap[player].btnZ == action) { pressedMask |= checkPadStickEdge(player, 0x2000, 0); }
        if (action == 3) { pressedMask |= checkPadStickEdge(player, 0x200, 0); }
        if (action == 4) { pressedMask |= checkPadStickEdge(player, 0x100, 0); }
    } else {
        
        if (action == 3) { pressedMask = checkPadStickEdge(player, 0x200, 0); }
        if (action == 4) { pressedMask |= checkPadStickEdge(player, 0x100, 0); }
        if (action == 2) { pressedMask |= checkPadStickEdge(player, 0x4000, 0); }
        if (action == 1) { pressedMask |= checkPadStickEdge(player, 0x8000, 0); }
    }
    return pressedMask;
}

