#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setQuadReady(u8 *);
void clearActiveFlag(u8 *);
void setQuadColor(void *, s32);
void setQuadVtxColor(void *, s32, s32);

extern u32 playerLevel[2];
extern u32 playerColorId[2];
extern u8 playerFlashTimer[2];
extern u8 twoPlayerMode;
extern u8 *player1BarQuads[4];
extern u8 *player2BarQuads[4];

/* Updates each player's level bar quads: picks the player's colour, lights the bars up to the current level, and flashes all bars at max level. */ void updateLevelBars(void) {
    u8 *unused[4];
    u8 flashing[2];
    s32 bar;
    u32 player;
    u32 playerCount;
    u32 barLevel;
    s32 color;

    playerCount = 2;
    if (twoPlayerMode == 0) {
        playerCount = 1;
    }

    flashing[0] = 0;
    flashing[1] = 0;

    for (bar = 0; bar < 4; bar++) {
        clearActiveFlag(player1BarQuads[bar]);
        clearActiveFlag(player2BarQuads[bar]);
    }

    for (player = 0; player < playerCount; player++) {
        switch (playerColorId[player]) {
            case 1:
                color = 0xFF0000FF;
                break;
            case 2:
                color = 0x0000FFFF;
                break;
            case 3:
                color = 0x00FF00FF;
                break;
            case 4:
                color = 0xFFFF00FF;
                break;
            default:
                color = 0x808080FF;
                break;
        }

        barLevel = playerLevel[player];
        if (barLevel >= 4) {
            playerFlashTimer[player]++;
            barLevel = 4;
            if (playerFlashTimer[player] >= 4) {
                if (playerFlashTimer[player] == 9) {
                    playerFlashTimer[player] = 0;
                }
                flashing[player] = 1;
            }
        } else {
            playerFlashTimer[player] = 0;
        }

        if (barLevel != 0) {
            if (player == 0) {
                if (flashing[0]) {
                    setQuadVtxColor(player1BarQuads[3], 0, -1);
                    setQuadVtxColor(player1BarQuads[3], 1, color);
                    setQuadVtxColor(player1BarQuads[3], 2, color);
                    setQuadVtxColor(player1BarQuads[3], 3, -1);
                    setQuadReady(player1BarQuads[3]);
                    setQuadColor(player1BarQuads[2], -1);
                    setQuadReady(player1BarQuads[2]);
                    setQuadColor(player1BarQuads[1], -1);
                    setQuadReady(player1BarQuads[1]);
                    setQuadVtxColor(player1BarQuads[0], 0, color);
                    setQuadVtxColor(player1BarQuads[0], 1, -1);
                    setQuadVtxColor(player1BarQuads[0], 2, -1);
                    setQuadVtxColor(player1BarQuads[0], 3, color);
                    setQuadReady(player1BarQuads[0]);
                } else {
                    switch (barLevel) {
                        case 4:
                            setQuadColor(player1BarQuads[3], color);
                            setQuadReady(player1BarQuads[3]);
                        case 3:
                            setQuadColor(player1BarQuads[2], color);
                            setQuadReady(player1BarQuads[2]);
                        case 2:
                            setQuadColor(player1BarQuads[1], color);
                            setQuadReady(player1BarQuads[1]);
                        case 1:
                            setQuadColor(player1BarQuads[0], color);
                            setQuadReady(player1BarQuads[0]);
                            break;
                    }
                }
            } else {
                if (flashing[1]) {
                    setQuadVtxColor(player2BarQuads[3], 0, -1);
                    setQuadVtxColor(player2BarQuads[3], 1, color);
                    setQuadVtxColor(player2BarQuads[3], 2, color);
                    setQuadVtxColor(player2BarQuads[3], 3, -1);
                    setQuadReady(player2BarQuads[3]);
                    setQuadColor(player2BarQuads[2], -1);
                    setQuadReady(player2BarQuads[2]);
                    setQuadColor(player2BarQuads[1], -1);
                    setQuadReady(player2BarQuads[1]);
                    setQuadVtxColor(player2BarQuads[0], 0, color);
                    setQuadVtxColor(player2BarQuads[0], 1, -1);
                    setQuadVtxColor(player2BarQuads[0], 2, -1);
                    setQuadVtxColor(player2BarQuads[0], 3, color);
                    setQuadReady(player2BarQuads[0]);
                } else {
                    switch (barLevel) {
                        case 4:
                            setQuadColor(player2BarQuads[3], color);
                            setQuadReady(player2BarQuads[3]);
                        case 3:
                            setQuadColor(player2BarQuads[2], color);
                            setQuadReady(player2BarQuads[2]);
                        case 2:
                            setQuadColor(player2BarQuads[1], color);
                            setQuadReady(player2BarQuads[1]);
                        case 1:
                            setQuadColor(player2BarQuads[0], color);
                            setQuadReady(player2BarQuads[0]);
                            break;
                    }
                }
            }
        }
    }
}

