#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern M2C_UNK gPlayers;

/* Sets the stat at +0x8C of the active player slot whose id (+0x28) matches playerId. Slots are 0x30 bytes, four of them in gPlayers. */ void setPlayerStatById(s32 playerId, s32 stat) {
    M2C_UNK *player;
    s32 i;

    i = 0;
    player = &gPlayers;
loop_1:
    if (M2C_FIELD(player, u8 *, 0) != 0) {
        if (M2C_FIELD(player, s32 *, 0x28) == playerId) {
            M2C_FIELD(player, s32 *, 0x8C) = stat;
            return;
        }
        i += 1;
        goto block_8;
    }
    i += 1;
block_8:
    player += 48;
    if (i < 4) {
        goto loop_1;
    }
}

