#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    void *obj;
    u8 id;
    u8 pad5;
    s16 x;
    s16 y;
    u8 padA[0x1C - 0xA];
} HudSlot;

typedef struct {
    s32 base;
    s32 pad4;
    s32 off[19];
} HudOffsets;

void storeQuadVtx(s32, s32, f32 *);
void setQuadVtxUV(s32, s32, f32, f32);
void setObjectPosition(void *, s16, s16);
void clearObjBit0(void *);
void setStageSlotState(s32);
s32 allocSharedPoolSlot(void);
void loadTextureSet(void);
void *spawnDigitObject(u8);
void drawScoreDigits(s32);
void drawPlayer2ScoreDigits(s32);
void updateLivesDisplay(s32);
void setHudNumber(s32);
void clearHudGroup(s32);

extern HudSlot hudDigitSlots[];
extern s32 hudSlot5Value;
extern s32 D_8006ECB0;
extern s32 hudSlot7Value;
extern s32 hudSlot8Value;
extern s32 D_8006ED04;
extern s32 D_8006ED20;
extern s32 D_8006ED3C;
extern s32 D_8006ED58;
extern s32 D_8006ED74;
extern s32 D_8006ED90;
extern s32 D_8006EDAC;
extern s32 D_8006EDC8;
extern s32 D_8006EDE4;
extern s32 D_8006EE00;
extern s32 D_8006EE1C;
extern s32 D_8006EE38;
extern s32 D_8006EE54;
extern s32 D_8006EE70;
extern s32 D_8006EE8C;
extern s32 D_8006EEA8;
extern s32 D_8006EEC4;
extern s32 D_8006EEE0;
extern s32 D_8006EEFC;
extern s32 D_8006EF18;
extern s32 D_8006EF34;
extern s32 D_8006EF50;
extern s32 D_8006EF6C;
extern s32 D_8006EF88;
extern s32 D_8006EFA4;
extern s32 D_8006EFC0;
extern s32 D_8006EFDC;
extern s32 D_8006EFF8;
extern s32 player1BarQuads[4];
extern s32 player2BarQuads[4];
extern s32 *D_800DA1F4;

/* Sets up the HUD: allocates and places the score bar quads for both players, spawns the digit objects, clears the HUD groups and caches the HUD text offsets. */ void initHudDisplay(void) {
    s32 i;
    f32 pos[3];

    for (i = 0; i < 4; i++) {
        player1BarQuads[i] = allocSharedPoolSlot();
        player2BarQuads[i] = allocSharedPoolSlot();
    }

    pos[0] = -1260.0f; pos[1] = -890.0f; pos[2] = 0.0f;
    storeQuadVtx(player1BarQuads[0], 0, pos);
    setQuadVtxUV(player1BarQuads[0], 0, 0.0f, 0.0f);
    pos[0] = -1150.0f; pos[1] = -890.0f;
    storeQuadVtx(player1BarQuads[0], 1, pos);
    setQuadVtxUV(player1BarQuads[0], 1, 0.0f, 0.0f);
    pos[0] = -1190.0f; pos[1] = -850.0f;
    storeQuadVtx(player1BarQuads[0], 2, pos);
    setQuadVtxUV(player1BarQuads[0], 2, 0.0f, 0.0f);
    pos[0] = -1300.0f; pos[1] = -850.0f;
    storeQuadVtx(player1BarQuads[0], 3, pos);
    setQuadVtxUV(player1BarQuads[0], 3, 0.0f, 0.0f);

    pos[0] = -1140.0f; pos[1] = -890.0f; pos[2] = 0.0f;
    storeQuadVtx(player1BarQuads[1], 0, pos);
    setQuadVtxUV(player1BarQuads[1], 0, 0.0f, 0.0f);
    pos[0] = -1030.0f; pos[1] = -890.0f;
    storeQuadVtx(player1BarQuads[1], 1, pos);
    setQuadVtxUV(player1BarQuads[1], 1, 0.0f, 0.0f);
    pos[0] = -1070.0f; pos[1] = -850.0f;
    storeQuadVtx(player1BarQuads[1], 2, pos);
    setQuadVtxUV(player1BarQuads[1], 2, 0.0f, 0.0f);
    pos[0] = -1180.0f; pos[1] = -850.0f;
    storeQuadVtx(player1BarQuads[1], 3, pos);
    setQuadVtxUV(player1BarQuads[1], 3, 0.0f, 0.0f);

    pos[0] = -1020.0f; pos[1] = -890.0f; pos[2] = 0.0f;
    storeQuadVtx(player1BarQuads[2], 0, pos);
    setQuadVtxUV(player1BarQuads[2], 0, 0.0f, 0.0f);
    pos[0] = -910.0f; pos[1] = -890.0f;
    storeQuadVtx(player1BarQuads[2], 1, pos);
    setQuadVtxUV(player1BarQuads[2], 1, 0.0f, 0.0f);
    pos[0] = -950.0f; pos[1] = -850.0f;
    storeQuadVtx(player1BarQuads[2], 2, pos);
    setQuadVtxUV(player1BarQuads[2], 2, 0.0f, 0.0f);
    pos[0] = -1060.0f; pos[1] = -850.0f;
    storeQuadVtx(player1BarQuads[2], 3, pos);
    setQuadVtxUV(player1BarQuads[2], 3, 0.0f, 0.0f);

    pos[0] = -900.0f; pos[1] = -890.0f; pos[2] = 0.0f;
    storeQuadVtx(player1BarQuads[3], 0, pos);
    setQuadVtxUV(player1BarQuads[3], 0, 0.0f, 0.0f);
    pos[0] = -790.0f; pos[1] = -890.0f;
    storeQuadVtx(player1BarQuads[3], 1, pos);
    setQuadVtxUV(player1BarQuads[3], 1, 0.0f, 0.0f);
    pos[0] = -850.0f; pos[1] = -850.0f;
    storeQuadVtx(player1BarQuads[3], 2, pos);
    setQuadVtxUV(player1BarQuads[3], 2, 0.0f, 0.0f);
    pos[0] = -940.0f; pos[1] = -850.0f;
    storeQuadVtx(player1BarQuads[3], 3, pos);
    setQuadVtxUV(player1BarQuads[3], 3, 0.0f, 0.0f);

    pos[0] = 1260.0f; pos[1] = -890.0f;
    storeQuadVtx(player2BarQuads[0], 0, pos);
    setQuadVtxUV(player2BarQuads[0], 0, 0.0f, 0.0f);
    pos[0] = 1150.0f; pos[1] = -890.0f;
    storeQuadVtx(player2BarQuads[0], 1, pos);
    setQuadVtxUV(player2BarQuads[0], 1, 0.0f, 0.0f);
    pos[0] = 1190.0f; pos[1] = -850.0f;
    storeQuadVtx(player2BarQuads[0], 2, pos);
    setQuadVtxUV(player2BarQuads[0], 2, 0.0f, 0.0f);
    pos[0] = 1300.0f; pos[1] = -850.0f;
    storeQuadVtx(player2BarQuads[0], 3, pos);
    setQuadVtxUV(player2BarQuads[0], 3, 0.0f, 0.0f);

    pos[0] = 1140.0f; pos[1] = -890.0f;
    storeQuadVtx(player2BarQuads[1], 0, pos);
    setQuadVtxUV(player2BarQuads[1], 0, 0.0f, 0.0f);
    pos[0] = 1030.0f; pos[1] = -890.0f;
    storeQuadVtx(player2BarQuads[1], 1, pos);
    setQuadVtxUV(player2BarQuads[1], 1, 0.0f, 0.0f);
    pos[0] = 1070.0f; pos[1] = -850.0f;
    storeQuadVtx(player2BarQuads[1], 2, pos);
    setQuadVtxUV(player2BarQuads[1], 2, 0.0f, 0.0f);
    pos[0] = 1180.0f; pos[1] = -850.0f;
    storeQuadVtx(player2BarQuads[1], 3, pos);
    setQuadVtxUV(player2BarQuads[1], 3, 0.0f, 0.0f);

    pos[0] = 1020.0f; pos[1] = -890.0f;
    storeQuadVtx(player2BarQuads[2], 0, pos);
    setQuadVtxUV(player2BarQuads[2], 0, 0.0f, 0.0f);
    pos[0] = 910.0f; pos[1] = -890.0f;
    storeQuadVtx(player2BarQuads[2], 1, pos);
    setQuadVtxUV(player2BarQuads[2], 1, 0.0f, 0.0f);
    pos[0] = 950.0f; pos[1] = -850.0f;
    storeQuadVtx(player2BarQuads[2], 2, pos);
    setQuadVtxUV(player2BarQuads[2], 2, 0.0f, 0.0f);
    pos[0] = 1060.0f; pos[1] = -850.0f;
    storeQuadVtx(player2BarQuads[2], 3, pos);
    setQuadVtxUV(player2BarQuads[2], 3, 0.0f, 0.0f);

    pos[0] = 900.0f; pos[1] = -890.0f;
    storeQuadVtx(player2BarQuads[3], 0, pos);
    setQuadVtxUV(player2BarQuads[3], 0, 0.0f, 0.0f);
    pos[0] = 790.0f; pos[1] = -890.0f;
    storeQuadVtx(player2BarQuads[3], 1, pos);
    setQuadVtxUV(player2BarQuads[3], 1, 0.0f, 0.0f);
    pos[0] = 850.0f; pos[1] = -850.0f;
    storeQuadVtx(player2BarQuads[3], 2, pos);
    setQuadVtxUV(player2BarQuads[3], 2, 0.0f, 0.0f);
    pos[0] = 940.0f; pos[1] = -850.0f;
    storeQuadVtx(player2BarQuads[3], 3, pos);
    setQuadVtxUV(player2BarQuads[3], 3, 0.0f, 0.0f);

    loadTextureSet();

    for (i = 0; i < 0x37; i++) {
        if ((hudDigitSlots[i].obj = spawnDigitObject(hudDigitSlots[i].id)) == NULL) {
            return;
        }
        setObjectPosition(hudDigitSlots[i].obj, hudDigitSlots[i].x, hudDigitSlots[i].y);
        clearObjBit0(hudDigitSlots[i].obj);
    }

    setStageSlotState(1);
    drawScoreDigits(0);
    drawPlayer2ScoreDigits(0);
    updateLivesDisplay(0x63);
    setHudNumber(0x63);
    clearHudGroup(0);
    clearHudGroup(2);
    clearHudGroup(1);
    clearHudGroup(3);
    clearHudGroup(4);
    clearHudGroup(5);
    clearHudGroup(6);
    clearHudGroup(7);
    clearHudGroup(8);
    clearHudGroup(9);
    clearHudGroup(0xA);
    clearHudGroup(0xB);
    clearHudGroup(0xC);
    clearHudGroup(0xD);
    clearHudGroup(0xE);
    clearHudGroup(0xF);
    clearHudGroup(0x10);
    clearHudGroup(0x11);
    clearHudGroup(0x12);
    clearHudGroup(0x13);
    clearHudGroup(0x14);
    clearHudGroup(0x15);
    clearHudGroup(0x16);
    clearHudGroup(0x17);
    clearHudGroup(0x18);
    clearHudGroup(0x19);
    clearHudGroup(0x1A);
    clearHudGroup(0x1B);
    clearHudGroup(0x1C);
    clearHudGroup(0x1D);
    clearHudGroup(0x1E);
    clearHudGroup(0x1F);
    clearHudGroup(0x20);
    clearHudGroup(0x21);
    clearHudGroup(0x22);
    clearHudGroup(0x23);
    clearHudGroup(0x24);

    hudSlot5Value = D_800DA1F4[0] + D_800DA1F4[2];
    D_8006ECB0 = D_800DA1F4[0] + D_800DA1F4[3];
    hudSlot7Value = D_800DA1F4[0] + D_800DA1F4[4];
    hudSlot8Value = D_800DA1F4[0] + D_800DA1F4[5];
    D_8006ED04 = D_800DA1F4[0] + D_800DA1F4[6];
    D_8006ED20 = D_800DA1F4[0] + D_800DA1F4[7];
    D_8006ED3C = D_800DA1F4[0] + D_800DA1F4[8];
    D_8006ED58 = D_800DA1F4[0] + D_800DA1F4[9];
    D_8006ED74 = D_800DA1F4[0] + D_800DA1F4[10];
    D_8006ED90 = D_800DA1F4[0] + D_800DA1F4[11];
    D_8006EDAC = D_800DA1F4[0] + D_800DA1F4[12];
    D_8006EDC8 = D_800DA1F4[0] + D_800DA1F4[13];
    D_8006EDE4 = D_800DA1F4[0] + D_800DA1F4[14];
    D_8006EE00 = D_800DA1F4[0] + D_800DA1F4[15];
    D_8006EE1C = D_800DA1F4[0] + D_800DA1F4[16];
    D_8006EE38 = D_800DA1F4[0] + D_800DA1F4[17];
    D_8006EE54 = D_800DA1F4[0] + D_800DA1F4[18];
    D_8006EE70 = D_800DA1F4[0] + D_800DA1F4[19];
    D_8006EE8C = D_800DA1F4[0] + D_800DA1F4[20];
    D_8006EEA8 = D_800DA1F4[0] + D_800DA1F4[8];
    D_8006EEC4 = D_800DA1F4[0] + D_800DA1F4[9];
    D_8006EEE0 = D_800DA1F4[0] + D_800DA1F4[10];
    D_8006EEFC = D_800DA1F4[0] + D_800DA1F4[11];
    D_8006EF18 = D_800DA1F4[0] + D_800DA1F4[12];
    D_8006EF34 = D_800DA1F4[0] + D_800DA1F4[13];
    D_8006EF50 = D_800DA1F4[0] + D_800DA1F4[14];
    D_8006EF6C = D_800DA1F4[0] + D_800DA1F4[15];
    D_8006EF88 = D_800DA1F4[0] + D_800DA1F4[16];
    D_8006EFA4 = D_800DA1F4[0] + D_800DA1F4[17];
    D_8006EFC0 = D_800DA1F4[0] + D_800DA1F4[18];
    D_8006EFDC = D_800DA1F4[0] + D_800DA1F4[19];
    D_8006EFF8 = D_800DA1F4[0] + D_800DA1F4[20];
}

