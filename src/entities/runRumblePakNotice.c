#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern unsigned char rumblePakInited;
void setTextString(s32, u8 *);
void clearTextFlags(void);
s32 requestScReply(void);
s32 checkPadStickEdge(s32, s32, s32);
s32 initFrprimFont(void);
void *allocFramePrim(s32, s16 *, s16 *, s16 *, s16 *, s32);
s32 drawColoredBox(void *);
s32 spawnTextBox(s32, s16 *, s16 *, char *, s32, s32);
s32 drawMarkupText(s32);
s32 resetPrimSlots(void);
s32 flushReadyPrims(void);
extern s16 D_80070172;
extern char frprimFontInited[];
extern s32 rumblePakState;
extern char nulChar[];
extern u8 D_8009C26C[];
extern u8 D_8009C294[];
extern u8 D_8009C2BC[];
extern u8 D_8009C2DC[];
extern s32 D_800B0634;
extern s32 D_800B0638;
extern s32 pakMsgBox1;
extern s32 pakMsgBox2;
extern s32 pakMsgBox3;
extern s32 pakMsgBox4;
extern s32 D_800B0708;
extern void *pakFrameBox0;
extern void *pakFrameBox1;
extern void *pakFrameBox2;
extern void *pakFrameBox3;
extern void *pakFrameBox4;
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
extern s32 frprimFont;

typedef struct {
    u8 pad[0x18];
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
} Obj58570;

/* Runs the Rumble Pak notice screen as a small state machine: set up its objects on first use, show the message, and wait for a button press before returning 1 when done. */ s32 runRumblePakNotice(void) {
    s32 unused;
    Obj58570 *obj;
    Obj58570 *obj2;
    Obj58570 *obj3;
    Obj58570 *obj4;

    D_80070172 = 0x898;
    if (rumblePakInited == 0) {
        rumblePakInited = 1;
        initFrprimFont();
        pakMsgBox1 = spawnTextBox(frprimFont, &D_800B0728, &D_800B072A, nulChar, 0, 0);
        pakMsgBox2 = spawnTextBox(frprimFont, &D_800B072C, &D_800B072E, nulChar, 0, 0);
        pakMsgBox3 = spawnTextBox(frprimFont, &D_800B0730, &D_800B0732, nulChar, 0, 0);
        pakMsgBox4 = spawnTextBox(frprimFont, &D_800B0734, &D_800B0736, nulChar, 0, 0);
        D_800B0708 = spawnTextBox(frprimFont, &D_800B0738, &D_800B073A, nulChar, 1, 0);
        pakFrameBox0 = allocFramePrim(0, &D_800B074C, &D_800B074E, &D_800B0750, &D_800B0752, 1);
        D_800B074C = 0x64;
        D_800B0750 = 0x21C;
        D_800B074E = 0x64;
        D_800B0752 = 0x17C;
        obj = allocFramePrim(0x8C8C, &D_800B074C, &D_800B074E, &D_800B0750, &D_800B074E, 1);
        pakFrameBox1 = obj;
        obj->unk18 = 2;
        obj->unk1C = -2;
        obj->unk1A = 2;
        obj->unk1E = 4;
        obj2 = allocFramePrim(0x8C8C, &D_800B074C, &D_800B0752, &D_800B0750, &D_800B0752, 1);
        pakFrameBox2 = obj2;
        obj2->unk18 = 2;
        obj2->unk1C = -2;
        obj2->unk1A = -4;
        obj2->unk1E = -2;
        obj3 = allocFramePrim(0x8C8C, &D_800B074C, &D_800B074E, &D_800B074C, &D_800B0752, 1);
        pakFrameBox3 = obj3;
        obj3->unk18 = 2;
        obj3->unk1C = 4;
        obj3->unk1A = 2;
        obj3->unk1E = -2;
        obj4 = allocFramePrim(0x8C8C, &D_800B0750, &D_800B074E, &D_800B0750, &D_800B0752, 1);
        pakFrameBox4 = obj4;
        obj4->unk18 = -4;
        obj4->unk1C = -2;
        obj4->unk1A = 2;
        obj4->unk1E = -2;
    }
    switch (rumblePakState) {
    case 5:
        resetPrimSlots();
        clearTextFlags();
        D_800B072A = 0xF0;
        D_800B074C = 0x1E;
        D_800B0750 = 0x262;
        D_800B074E = 0xDC;
        D_800B0728 = 0x140;
        D_800B0752 = 0x190;
        setTextString(pakMsgBox1, D_8009C26C);
        D_800B072C = 0x140;
        D_800B072E = 0x118;
        setTextString(pakMsgBox2, D_8009C294);
        D_800B0730 = 0x140;
        D_800B0732 = 0x140;
        setTextString(pakMsgBox3, D_8009C2BC);
        D_800B0734 = 0x140;
        D_800B0736 = 0x168;
        setTextString(pakMsgBox4, D_8009C2DC);
        rumblePakState = 2;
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
        rumblePakState = 2;
        D_800B0634 = 0;
        D_800B0638 = 0xFF;
        break;
    case 0:
        requestScReply();
        rumblePakState = 0xFE;
        break;
    case 2:
        if ((checkPadStickEdge(0, 0x8000, 0) & 1) || (checkPadStickEdge(1, 0x8000, 0) & 1)) {
            if (D_800B0634 != 0xFF) {
                rumblePakState = D_800B0634;
            }
        } else if ((checkPadStickEdge(0, 0x4000, 0) & 1) || (checkPadStickEdge(1, 0x4000, 0) & 1)) {
            if (D_800B0638 != 0xFF) {
                rumblePakState = D_800B0638;
            }
        }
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
        flushReadyPrims();
        break;
    case 0xFE:
        resetPrimSlots();
        clearTextFlags();
        rumblePakState = 5;
        return 1;
    }
    return 0;
}


