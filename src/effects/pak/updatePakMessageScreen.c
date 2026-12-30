#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x18];
    s16 dx0;
    s16 dy0;
    s16 dx1;
    s16 dy1;
} BoxObj;

typedef struct {
    s32 err;
    u8 pad[0x2C];
} PfsEntry;

extern u8 rumblePakInited;
void setTextString(void *, char *);
void clearTextFlags(void);
void requestScOp2009(void);
s32 checkPadStickEdge(s32, s32, s32);
void initFrprimFont(void);
BoxObj *allocFramePrim(s32, s16 *, s16 *, s16 *, s16 *, s32);
void drawColoredBox(BoxObj *);
void *spawnTextBox(s32, s16 *, s16 *, char *, s32, s32);
void drawMarkupText(void *);
void resetPrimSlots(void);
void flushReadyPrims(void);

extern u8 pfsCurChannel;
extern s16 D_80070172;
extern s8 D_80070178;
extern s8 D_8007F0E1;
extern s32 pakScreenTimer;
extern char nulChar[];

extern char D_8009C2DC[];
extern char D_8009C820[];
extern char D_8009C858[];
extern char D_8009C890[];
extern char D_8009C8B0[];
extern char D_8009C8F0[];
extern char D_8009C9BC[];
extern char D_8009CCF0[];
extern char D_8009CD18[];
extern char D_8009CD44[];
extern char D_8009CD68[];
extern char D_8009CD88[];
extern char D_8009CDAC[];
extern char D_8009CDE0[];
extern char D_8009CE14[];

extern s32 D_800B06EC;
extern s32 D_800B06F0;
extern s32 D_800B06F4;
extern void *pakMsgBox1;
extern void *pakMsgBox2;
extern void *pakMsgBox3;
extern void *pakMsgBox4;
extern void *D_800B0708;
extern BoxObj *pakFrameBox0;
extern BoxObj *pakFrameBox1;
extern BoxObj *pakFrameBox2;
extern BoxObj *pakFrameBox3;
extern BoxObj *pakFrameBox4;
extern s16 D_800B0728;
extern s16 D_800B072A;
extern s16 D_800B072C;
extern s16 D_800B072E;
extern s16 D_800B0730;
extern s16 D_800B0732;
extern s16 D_800B0734;
extern s16 D_800B0736;
extern s16 D_800B0738;
extern s16 D_800B073A;
extern s16 D_800B074C;
extern s16 D_800B074E;
extern s16 D_800B0750;
extern s16 D_800B0752;
extern PfsEntry pfsChannelResult[];
extern u8 pakScreenState;
extern s32 frprimFont;

#define DRAW_ALL() \
    drawColoredBox(pakFrameBox0); \
    drawColoredBox(pakFrameBox1); \
    drawColoredBox(pakFrameBox2); \
    drawColoredBox(pakFrameBox3); \
    drawColoredBox(pakFrameBox4); \
    drawMarkupText(pakMsgBox1); \
    drawMarkupText(pakMsgBox2); \
    drawMarkupText(pakMsgBox3); \
    drawMarkupText(pakMsgBox4); \
    drawMarkupText(D_800B0708); \
    flushReadyPrims();

/* Runs the Controller Pak message screen: builds the text boxes and highlight boxes on first use, then steps through pakScreenState and handles the stick and button choices. */ s32 updatePakMessageScreen(void) {
    D_80070172 = 0x898;
    if (rumblePakInited == 0) {
        rumblePakInited = 1;
        initFrprimFont();
        pakMsgBox1 = spawnTextBox(frprimFont, &D_800B0728, &D_800B072A, nulChar, 0, 0);
        pakMsgBox2 = spawnTextBox(frprimFont, &D_800B072C, &D_800B072E, nulChar, 0, 0);
        pakMsgBox3 = spawnTextBox(frprimFont, &D_800B0730, &D_800B0732, nulChar, 0, 0);
        pakMsgBox4 = spawnTextBox(frprimFont, &D_800B0734, &D_800B0736, nulChar, 0, 0);
        D_800B0708 = spawnTextBox(frprimFont, &D_800B0738, &D_800B073A, nulChar, 0, 0);
        pakFrameBox0 = allocFramePrim(0, &D_800B074C, &D_800B074E, &D_800B0750, &D_800B0752, 1);
        D_800B074C = 0x64;
        D_800B0750 = 0x21C;
        D_800B074E = 0x64;
        D_800B0752 = 0x17C;
        pakFrameBox1 = allocFramePrim(0x8C8C, &D_800B074C, &D_800B074E, &D_800B0750, &D_800B074E, 1);
        pakFrameBox1->dx0 = 2;
        pakFrameBox1->dx1 = -2;
        pakFrameBox1->dy0 = 2;
        pakFrameBox1->dy1 = 4;
        pakFrameBox2 = allocFramePrim(0x8C8C, &D_800B074C, &D_800B0752, &D_800B0750, &D_800B0752, 1);
        pakFrameBox2->dx0 = 2;
        pakFrameBox2->dx1 = -2;
        pakFrameBox2->dy0 = -4;
        pakFrameBox2->dy1 = -2;
        pakFrameBox3 = allocFramePrim(0x8C8C, &D_800B074C, &D_800B074E, &D_800B074C, &D_800B0752, 1);
        pakFrameBox3->dx0 = 2;
        pakFrameBox3->dx1 = 4;
        pakFrameBox3->dy0 = 2;
        pakFrameBox3->dy1 = -2;
        pakFrameBox4 = allocFramePrim(0x8C8C, &D_800B0750, &D_800B074E, &D_800B0750, &D_800B0752, 1);
        pakFrameBox4->dx0 = -4;
        pakFrameBox4->dx1 = -2;
        pakFrameBox4->dy0 = 2;
        pakFrameBox4->dy1 = -2;
    }

    switch (pakScreenState) {
    case 5:
        setTextString(pakMsgBox1, nulChar);
        setTextString(pakMsgBox2, nulChar);
        setTextString(pakMsgBox3, nulChar);
        setTextString(pakMsgBox4, nulChar);
        setTextString(D_800B0708, nulChar);
        D_8007F0E1 = 0;
        return 1;

    case 0:
        D_800B074C = 0x14;
        D_800B0750 = 0x26C;
        D_800B074E = 0xDC;
        D_800B0752 = 0x1B8;
        D_800B0728 = 0x140;
        D_800B072A = 0xF0;
        setTextString(pakMsgBox1, D_8009C820);
        D_800B072C = 0x140;
        D_800B072E = 0x118;
        setTextString(pakMsgBox2, D_8009C858);
        D_800B0730 = 0x140;
        D_800B0732 = 0x140;
        setTextString(pakMsgBox3, D_8009C890);
        D_800B0734 = 0x140;
        D_800B0736 = 0x168;
        setTextString(pakMsgBox4, D_8009C8B0);
        D_800B0738 = 0x140;
        D_800B073A = 0x190;
        setTextString(D_800B0708, D_8009C8F0);
        pakScreenState = 2;
        D_800B06EC = 5;
        D_800B06F0 = 8;
        D_800B06F4 = 0xFE;
        drawColoredBox(pakFrameBox0);
        drawColoredBox(pakFrameBox1);
        drawColoredBox(pakFrameBox2);
        drawColoredBox(pakFrameBox3);
        drawColoredBox(pakFrameBox4);
        drawMarkupText(pakMsgBox1);
        drawMarkupText(pakMsgBox2);
        drawMarkupText(pakMsgBox3);
        drawMarkupText(pakMsgBox4);
        drawMarkupText(D_800B0708);
        flushReadyPrims();
        break;

    case 8:
        D_800B074C = 0x82;
        D_800B0750 = 0x1FE;
        D_800B074E = 0xDC;
        D_800B0752 = 0x190;
        setTextString(pakMsgBox1, D_8009CCF0);
        D_800B072C = 0x140;
        D_800B072E = 0x118;
        setTextString(pakMsgBox2, D_8009CD18);
        D_800B0730 = 0x140;
        D_800B0732 = 0x140;
        setTextString(pakMsgBox3, D_8009C2DC);
        D_800B0734 = 0x140;
        D_800B0736 = 0x168;
        setTextString(pakMsgBox4, D_8009CD44);
        setTextString(D_800B0708, nulChar);
        pakScreenState = 2;
        D_800B06EC = 9;
        D_800B06F0 = 0;
        D_800B06F4 = 0xFF;
        drawColoredBox(pakFrameBox0);
        drawColoredBox(pakFrameBox1);
        drawColoredBox(pakFrameBox2);
        drawColoredBox(pakFrameBox3);
        drawColoredBox(pakFrameBox4);
        drawMarkupText(pakMsgBox1);
        drawMarkupText(pakMsgBox2);
        drawMarkupText(pakMsgBox3);
        drawMarkupText(pakMsgBox4);
        flushReadyPrims();
        break;

    case 9:
        requestScOp2009();
        D_800B074C = 0x3C;
        D_800B0750 = 0x244;
        D_800B074E = 0xDC;
        D_800B0752 = 0x118;
        setTextString(pakMsgBox1, D_8009CD68);
        setTextString(pakMsgBox2, nulChar);
        setTextString(pakMsgBox3, nulChar);
        setTextString(pakMsgBox4, nulChar);
        setTextString(D_800B0708, nulChar);
        pakScreenTimer = 0x5A;
        pakScreenState = 0xC;
        if (pfsChannelResult[pfsCurChannel].err == 0) {
            D_800B06EC = 0xA;
            return 0;
        }
        D_800B06EC = 0xB;
        return 0;

    case 10:
        D_800B074C = 0x3C;
        D_800B0750 = 0x244;
        D_800B074E = 0xDC;
        D_800B0752 = 0x118;
        setTextString(pakMsgBox1, D_8009CD88);
        D_800B072C = 0x140;
        D_800B072E = 0x118;
        setTextString(pakMsgBox2, nulChar);
        D_800B0730 = 0x140;
        D_800B0732 = 0x140;
        setTextString(pakMsgBox3, nulChar);
        D_800B0734 = 0x140;
        D_800B0736 = 0x168;
        setTextString(pakMsgBox4, nulChar);
        setTextString(D_800B0708, nulChar);
        pakScreenTimer = 0x5A;
        pakScreenState = 0xC;
        D_800B06EC = 5;
        D_800B06F0 = 0xFF;
        D_800B06F4 = 0xFF;
        drawColoredBox(pakFrameBox0);
        drawColoredBox(pakFrameBox1);
        drawColoredBox(pakFrameBox2);
        drawColoredBox(pakFrameBox3);
        drawColoredBox(pakFrameBox4);
        drawMarkupText(pakMsgBox1);
        drawMarkupText(pakMsgBox2);
        drawMarkupText(pakMsgBox3);
        drawMarkupText(pakMsgBox4);
        flushReadyPrims();
        break;

    case 11:
        D_800B074C = 0x1E;
        D_800B0750 = 0x262;
        D_800B074E = 0xDC;
        D_800B0752 = 0x190;
        setTextString(pakMsgBox1, D_8009CDAC);
        D_800B072C = 0x140;
        D_800B072E = 0x118;
        setTextString(pakMsgBox2, D_8009CDE0);
        D_800B0730 = 0x140;
        D_800B0732 = 0x140;
        setTextString(pakMsgBox3, D_8009CE14);
        D_800B0734 = 0x140;
        D_800B0736 = 0x168;
        setTextString(pakMsgBox4, D_8009C9BC);
        setTextString(D_800B0708, nulChar);
        pakScreenState = 2;
        D_800B06EC = 5;
        D_800B06F0 = 0xFE;
        D_800B06F4 = 0xFF;
        drawColoredBox(pakFrameBox0);
        drawColoredBox(pakFrameBox1);
        drawColoredBox(pakFrameBox2);
        drawColoredBox(pakFrameBox3);
        drawColoredBox(pakFrameBox4);
        drawMarkupText(pakMsgBox1);
        drawMarkupText(pakMsgBox2);
        drawMarkupText(pakMsgBox3);
        drawMarkupText(pakMsgBox4);
        flushReadyPrims();
        break;

    case 2:
        if ((checkPadStickEdge(0, 0x8000, 0) & 1) || (checkPadStickEdge(1, 0x8000, 0) & 1)) {
            if (D_800B06EC != 0xFF) {
                pakScreenState = D_800B06EC;
            }
        } else if ((checkPadStickEdge(0, 0x4000, 0) & 1) || (checkPadStickEdge(1, 0x4000, 0) & 1)) {
            if (D_800B06F0 != 0xFF) {
                pakScreenState = D_800B06F0;
            }
        } else if ((checkPadStickEdge(0, 8, 0) & 1) || (checkPadStickEdge(1, 8, 0) & 1)) {
            if (D_800B06F4 != 0xFF) {
                pakScreenState = D_800B06F4;
            }
        }
        goto reset_draw;

    case 12:
        pakScreenTimer--;
        if (pakScreenTimer == 0) {
            pakScreenState = D_800B06EC;
        }
    reset_draw:
        resetPrimSlots();
        clearTextFlags();
        drawColoredBox(pakFrameBox0);
        drawColoredBox(pakFrameBox1);
        drawColoredBox(pakFrameBox2);
        drawColoredBox(pakFrameBox3);
        drawColoredBox(pakFrameBox4);
        drawMarkupText(pakMsgBox1);
        drawMarkupText(pakMsgBox2);
        drawMarkupText(pakMsgBox3);
        drawMarkupText(pakMsgBox4);
        drawMarkupText(D_800B0708);
        flushReadyPrims();
        break;

    case 254:
        setTextString(pakMsgBox1, nulChar);
        setTextString(pakMsgBox2, nulChar);
        setTextString(pakMsgBox3, nulChar);
        setTextString(pakMsgBox4, nulChar);
        setTextString(D_800B0708, nulChar);
        D_80070178 = 0;
        D_8007F0E1 = 1;
        return 1;

    default:
        break;
    }
    return 0;
}

