#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s8 *D_800E62F8;
extern u16 D_8006E79A[];
extern u8 D_8007016C;
typedef struct { s32 v[11]; } Arr11;
extern Arr11 D_800998F4;
extern Arr11 D_80099920;
extern s32 D_800B2CB0;
extern s32 D_800B4F84;
extern s32 D_800B4F94;
extern s32 D_800B4F98;
extern s32 D_800B5480;
extern s32 D_800B55C0;
extern s32 D_800B5780;
extern s32 D_800B9C4C;
extern s32 D_800B9EC4;
extern s32 D_800BF9E4;
extern s16 D_800BF9E8;
extern s32 D_800BFD34;
extern void *D_800C00DC;
extern char D_800C0204[];
extern s32 D_800C020C;
extern s32 D_800C0234;
extern s32 D_800D3350;
extern s16 D_800D6684;
extern s32 D_800D674C;
extern char D_800D6754[];
extern s32 D_800D683C;
extern char D_800D6918[];
extern s8 D_800D7100;
extern u8 D_800D8FBC;
extern s32 D_800D8FC4;
extern char D_800D99BC[];
extern s32 D_800DA180;
extern s32 D_800DA188;
extern s32 D_800DA1A0;
typedef struct {
    s32 base;
    s32 pad4;
    s32 off[30];
    s32 m80;
    s32 m84;
    s32 m88;
    s32 m8C;
    s32 m90;
    s32 m94;
    s32 m98;
    s32 m9C;
} Da1f4;
extern Da1f4 *D_800DA1F4;
extern s32 D_800DA2FC;
extern s32 D_800DA440;
extern s32 D_800DA448;
extern s32 D_800DA49C;
extern s8 D_800DA595;
extern s32 D_800E391C;
extern s32 D_800E3B0C;
extern s32 D_800E3D70;
extern s32 D_800E3D74;
extern s8 D_800E3F30;
extern s8 D_800E4C44;
extern s32 D_800E5E78;
extern s32 D_800E6088;
extern s32 D_800E6534;
extern s32 D_800E6960;
extern s32 D_800E6F54;

void clearPendingFlagA(void);
void emptyAttractHook(s32, s32, s32, s32, s32);
void initAttractScreenHook(s32, s32);
void initTextBoxes(void);
void setObjXY(void *, s32, s32);
void setTextString(void *, const char *);
s8 *allocFramePrim(s32, char *, char *, char *, char *, s32);

/* Sets up the attract screen: draws its frame and score-table rules, loads the text table offsets, and shows the start prompt. */ void initAttractScreen(void) {
    Arr11 arr1;
    Arr11 arr2;
    s32 i;
    s32 x;
    s32 x2;
    s32 y;
    s32 dy;
    s32 uiScale;
    arr1 = D_800998F4;
    arr2 = D_80099920;

    uiScale = 1;
    clearPendingFlagA();
    emptyAttractHook(0x4449, 0x14D, 25, 0x25B, 25);

    for (i = 0, x = 0x168; i < 8; i++, x += 30) {
        emptyAttractHook(0x4449, x, 24 - uiScale, x, 27);
    }

    emptyAttractHook(0x4449, 0x14D, 25 * uiScale, 0x14D, 135 * uiScale);

    for (i = 0, y = 37 * uiScale; i < 8; i++, y += 12 * uiScale) {
        emptyAttractHook(0x4449, 0x14A, y * uiScale, 0x150, y * uiScale);
    }

    for (i = 0, x = 0x186, x2 = 0x14D; i < 12; i++, x += 15, x2 += 25) {
        emptyAttractHook(0x4449, x, 90 * uiScale, x2, 135 * uiScale);
    }

    i = 0;
    y = 90 * uiScale;
    dy = 2 * uiScale;
    for (; i < 11; i++) {
        if (i & 1) {
            dy += uiScale;
        }
        emptyAttractHook(0x4449, arr1.v[i], y * uiScale, arr2.v[i], y * uiScale);
        y += dy * uiScale;
    }

    emptyAttractHook(0x4449, 0x14D, 220 * uiScale, 0x25B, 220 * uiScale);

    for (i = 0, x = 0x168; i < 8; i++, x += 30) {
        emptyAttractHook(0x4449, x, 218 * uiScale, x, 222 * uiScale);
    }

    emptyAttractHook(0x4449, 0x14D, 216 * uiScale, 0x14D, 220 * uiScale);
    emptyAttractHook(0x4449, 0x25B, 216 * uiScale, 0x25B, 220 * uiScale);
    initAttractScreenHook(30, 167 * uiScale);

    D_800DA448 = 40;
    D_800E3B0C = 50;
    D_800E391C = 25;
    D_800DA448 = 21;
    emptyAttractHook(0xA039, 0x227, (178 - D_800DA448) * uiScale, 0x1F4, (178 + (s32)((f32)D_800E3B0C * 0.23636f)) * uiScale);
    emptyAttractHook(0xA039, 0x226, (178 - D_800DA448) * uiScale, D_800E391C + 0x226, ((s32)((f32)D_800E391C * 0.23636f) + 178) * uiScale);
    emptyAttractHook(0xA039, 0x226 - D_800E3B0C, ((s32)((f32)D_800E3B0C * 0.23636f) + 178) * uiScale, D_800E391C + 0x226, ((s32)((f32)D_800E391C * 0.23636f) + 178) * uiScale);

    emptyAttractHook(0x4449, 0x226, 148 * uiScale, 0x226, 178 * uiScale);
    emptyAttractHook(0x4449, 0x227, 148 * uiScale, 0x227, 178 * uiScale);
    emptyAttractHook(0x4449, 0x226, 178 * uiScale, 0x1EF, 191 * uiScale);
    emptyAttractHook(0x4449, 0x227, 178 * uiScale, 0x25E, 191 * uiScale);

    D_800B5480 = D_800DA1F4->base + D_800DA1F4->m80;
    D_800E6960 = D_800DA1F4->base + D_800DA1F4->m84;
    D_800B4F84 = D_800DA1F4->base + D_800DA1F4->m88;
    D_800DA49C = D_800DA1F4->base + D_800DA1F4->m8C;
    D_800E3D74 = D_800DA1F4->base + D_800DA1F4->m90;
    D_800C0234 = D_800DA1F4->base + D_800DA1F4->m94;
    D_800D8FC4 = D_800DA1F4->base + D_800DA1F4->m98;
    D_800B4F98 = D_800DA1F4->base + D_800DA1F4->m9C;
    D_800B2CB0 = D_800DA1F4->base + D_800DA1F4->off[D_8006E79A[D_800D8FBC]];
    D_800DA180 = D_800DA1F4->base + D_800DA1F4->off[D_8006E79A[D_800D8FBC] + 1];
    D_800D674C = D_800DA1F4->base + D_800DA1F4->off[D_8006E79A[D_800D8FBC] + 2];
    D_800BF9E4 = D_800DA1F4->base + D_800DA1F4->off[D_8006E79A[D_800D8FBC] + 3];
    D_800B9EC4 = D_800DA1F4->base + D_800DA1F4->off[D_8006E79A[D_800D8FBC] + 4];
    D_800DA2FC = D_800DA1F4->base + D_800DA1F4->off[D_8006E79A[D_800D8FBC] + 5];
    D_800B9C4C = D_800DA1F4->base + D_800DA1F4->off[D_8006E79A[D_800D8FBC] + 6];
    D_800E6534 = D_800DA1F4->base + D_800DA1F4->off[D_8006E79A[D_800D8FBC] + 7];
    D_800D683C = D_800DA1F4->base + D_800DA1F4->off[D_8006E79A[D_800D8FBC] + 8];
    D_800DA188 = D_800DA1F4->base + D_800DA1F4->off[D_8006E79A[D_800D8FBC] + 9];
    D_800E6F54 = D_800DA1F4->base + D_800DA1F4->off[D_8006E79A[D_800D8FBC] + 10];
    D_800DA440 = D_800DA1F4->base + D_800DA1F4->off[D_8006E79A[D_800D8FBC] + 11];
    D_800C020C = D_800DA1F4->base + D_800DA1F4->off[D_8006E79A[D_800D8FBC] + 14];
    D_800D3350 = D_800DA1F4->base + D_800DA1F4->off[D_8006E79A[D_800D8FBC] + 15];
    D_800B4F94 = D_800DA1F4->base + D_800DA1F4->off[D_8006E79A[D_800D8FBC] + 16];
    D_800DA1A0 = D_800DA1F4->base + D_800DA1F4->off[D_8006E79A[D_800D8FBC] + 17];

    initTextBoxes();
    if (D_8007016C != 0) {
        setObjXY(D_800C00DC, 0x190, 0x140);
        setTextString(D_800C00DC, "DEMO MODE");
    } else {
        setObjXY(D_800C00DC, 0x14A, 0x140);
        setTextString(D_800C00DC, "PRESS a BUTTON TO START");
    }

    D_800E3D70 = 0;
    D_800B5780 = 0;
    D_800BFD34 = 0;
    D_800E5E78 = 0;
    D_800E6088 = 0;
    D_800B55C0 = 0;
    D_800D7100 = 1;
    D_800DA595 = 9;
    D_800D6684 = 0x91;
    D_800BF9E8 = 0xB5;
    D_800E3F30 = 0xF;
    D_800E4C44 = 1;
    D_800E62F8 = allocFramePrim(0xA00000, D_800D6754, D_800D99BC, D_800C0204, D_800D6918, 0);
}

