#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 rumblePakInited;
extern u8 pfsCurChannel;
void setTextString(void *, const char *);
void clearTextFlags(void);
s32 requestScQuery(void);
s32 checkPadStickEdge(s32, s32, s32);
s32 initFrprimFont(void);
u8 runControllerPakCheck(void);
void *allocFramePrim(s32, s16 *, s16 *, s16 *, s16 *, s32);
void drawColoredBox(void *);
void *spawnTextBox(s32, s16 *, s16 *, const char *, s32, s32);
void drawMarkupText(void *);
void resetPrimSlots(void);
void flushReadyPrims(void);

extern s16 D_80070172;
extern s8 D_80070178;
extern char saveData[];
extern s32 saveScreenState;
extern u8 saveScreenTimer;
extern char nulChar[];
extern s32 saveScreenNextA;
extern s32 saveScreenNextB;
extern void *pakMsgBox1;
extern void *pakMsgBox2;
extern void *pakMsgBox3;
extern void *pakMsgBox4;
extern void *D_800B0708;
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
extern char saveDataBackup[];

typedef struct {
    s32 result;
    u8 pad04[0x2C];
} PfsResultEntry;

typedef struct {
    s32 status;
    u8 pad04[0x2C];
} PfsStatusEntry;

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x28];
} Rec_pfsChannelResult;
extern Rec_pfsChannelResult pfsChannelResult[];

typedef struct {
    u8 pad0[0x18];
    s16 m18;
    s16 m1A;
    s16 m1C;
    s16 m1E;
} FramePrim;

typedef struct {
    s32 w[0x200 / 4];
} SaveBuf;

extern char D_8009C300[];
extern char D_8009C31C[];
extern char D_8009C344[];
extern char D_8009C36C[];
extern char D_8009C39C[];
extern char D_8009C3C8[];
extern char D_8009C3F4[];
extern char D_8009C420[];
extern char D_8009C450[];
extern char D_8009C488[];
extern char D_8009C4C0[];
extern char D_8009C4F8[];
extern char D_8009C530[];
extern char D_8009C560[];
extern char D_8009C588[];
extern char D_8009C5B4[];
extern char D_8009C5E4[];
extern char D_8009C614[];
extern char D_8009C648[];
extern char D_8009C678[];
extern char D_8009C6A8[];
extern char D_8009C6DC[];

/* Runs the save-data screen state machine: shows the save or Rumble Pak message boxes and waits for a button press; returns 1 when the screen is done. */ s32 runSaveDataScreen(void) {
    FramePrim *framePrim;
    FramePrim *framePrimTop;
    FramePrim *framePrimLeft;
    FramePrim *framePrimRight;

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
        D_800B074C = 100;
        D_800B0750 = 540;
        D_800B074E = 100;
        D_800B0752 = 380;
        framePrim = (FramePrim *) allocFramePrim(0x8C8C, &D_800B074C, &D_800B074E, &D_800B0750, &D_800B074E, 1);
        pakFrameBox1 = framePrim;
        framePrim->m18 = 2;
        framePrim->m1C = -2;
        framePrim->m1A = 2;
        framePrim->m1E = 4;
        framePrimTop = (FramePrim *) allocFramePrim(0x8C8C, &D_800B074C, &D_800B0752, &D_800B0750, &D_800B0752, 1);
        pakFrameBox2 = framePrimTop;
        framePrimTop->m18 = 2;
        framePrimTop->m1C = -2;
        framePrimTop->m1A = -4;
        framePrimTop->m1E = -2;
        framePrimLeft = (FramePrim *) allocFramePrim(0x8C8C, &D_800B074C, &D_800B074E, &D_800B074C, &D_800B0752, 1);
        pakFrameBox3 = framePrimLeft;
        framePrimLeft->m18 = 2;
        framePrimLeft->m1C = 4;
        framePrimLeft->m1A = 2;
        framePrimLeft->m1E = -2;
        framePrimRight = (FramePrim *) allocFramePrim(0x8C8C, &D_800B0750, &D_800B074E, &D_800B0750, &D_800B0752, 1);
        pakFrameBox4 = framePrimRight;
        framePrimRight->m18 = -4;
        framePrimRight->m1C = -2;
        framePrimRight->m1A = 2;
        framePrimRight->m1E = -2;
    }
    switch (saveScreenState) {
    case 0:
        *(SaveBuf *) saveDataBackup = *(SaveBuf *) saveData;
        if (runControllerPakCheck()) {
            resetPrimSlots();
            clearTextFlags();
            if (pfsChannelResult[pfsCurChannel].unk0 == 0) {
                saveScreenState = 5;
            } else {
                saveScreenState = 0xFE;
            }
            *(SaveBuf *) saveData = *(SaveBuf *) saveDataBackup;
        }
        break;
    case 5:
        resetPrimSlots();
        clearTextFlags();
        D_800B0728 = 320;
        D_800B072A = 240;
        D_800B074C = 70;
        D_800B0750 = 570;
        D_800B074E = 220;
        D_800B0752 = 280;
        drawColoredBox(pakFrameBox0);
        drawColoredBox(pakFrameBox1);
        drawColoredBox(pakFrameBox2);
        drawColoredBox(pakFrameBox3);
        drawColoredBox(pakFrameBox4);
        setTextString(pakMsgBox1, D_8009C300);
        setTextString(pakMsgBox2, nulChar);
        setTextString(pakMsgBox3, nulChar);
        setTextString(pakMsgBox4, nulChar);
        drawMarkupText(pakMsgBox1);
        flushReadyPrims();
        saveScreenNextA = 0xFF;
        saveScreenNextB = 0xFF;
        saveScreenState = 4;
        saveScreenTimer = 100;
        break;
    case 6:
        requestScQuery();
        resetPrimSlots();
        clearTextFlags();
        switch (pfsChannelResult[pfsCurChannel].unk0) {
        case 0:
            saveScreenState = 0xE;
            break;
        case 1:
            D_800B074C = 30;
            D_800B0750 = 610;
            D_800B074E = 220;
            D_800B0752 = 400;
            if (pfsChannelResult[pfsCurChannel].unk4 == 2) {
                setTextString(pakMsgBox1, D_8009C31C);
                D_800B072C = 320;
                D_800B072E = 280;
                setTextString(pakMsgBox2, D_8009C344);
                D_800B0730 = 320;
                D_800B0732 = 320;
                setTextString(pakMsgBox3, D_8009C36C);
                D_800B0734 = 320;
                D_800B0736 = 360;
                setTextString(pakMsgBox4, D_8009C39C);
            } else {
                setTextString(pakMsgBox1, D_8009C3C8);
                D_800B072C = 320;
                D_800B072E = 280;
                setTextString(pakMsgBox2, D_8009C3F4);
                D_800B0730 = 320;
                D_800B0732 = 320;
                setTextString(pakMsgBox3, D_8009C420);
                D_800B0734 = 320;
                D_800B0736 = 360;
                setTextString(pakMsgBox4, D_8009C39C);
            }
            saveScreenState = 2;
            saveScreenNextA = 5;
            saveScreenNextB = 0xFD;
            break;
        case 2:
            D_800B074C = 30;
            D_800B0750 = 610;
            D_800B074E = 220;
            D_800B0752 = 400;
            setTextString(pakMsgBox1, D_8009C450);
            D_800B072C = 320;
            D_800B072E = 280;
            setTextString(pakMsgBox2, D_8009C488);
            D_800B0730 = 320;
            D_800B0732 = 320;
            setTextString(pakMsgBox3, D_8009C4C0);
            D_800B0734 = 320;
            D_800B0736 = 360;
            setTextString(pakMsgBox4, D_8009C4F8);
            saveScreenState = 2;
            saveScreenNextA = 5;
            saveScreenNextB = 0xFD;
            break;
        case 4:
            D_800B074C = 50;
            D_800B0750 = 590;
            D_800B074E = 220;
            D_800B0752 = 360;
            setTextString(pakMsgBox1, D_8009C530);
            D_800B072C = 320;
            D_800B072E = 280;
            setTextString(pakMsgBox2, D_8009C560);
            D_800B0730 = 320;
            D_800B0732 = 320;
            setTextString(pakMsgBox3, D_8009C588);
            setTextString(pakMsgBox4, nulChar);
            saveScreenState = 2;
            saveScreenNextA = 5;
            saveScreenNextB = 0xFF;
            break;
        case 11:
        default:
            D_800B074C = 30;
            D_800B0750 = 610;
            D_800B074E = 220;
            D_800B0752 = 400;
            if (pfsChannelResult[pfsCurChannel].unk4 == 2) {
                setTextString(pakMsgBox1, D_8009C31C);
                D_800B072C = 320;
                D_800B072E = 280;
                setTextString(pakMsgBox2, D_8009C344);
                D_800B0730 = 320;
                D_800B0732 = 320;
                setTextString(pakMsgBox3, D_8009C36C);
                D_800B0734 = 320;
                D_800B0736 = 360;
                setTextString(pakMsgBox4, D_8009C39C);
            } else {
                setTextString(pakMsgBox1, D_8009C5B4);
                D_800B072C = 320;
                D_800B072E = 280;
                setTextString(pakMsgBox2, D_8009C5E4);
                D_800B0730 = 320;
                D_800B0732 = 320;
                setTextString(pakMsgBox3, D_8009C614);
                D_800B0734 = 320;
                D_800B0736 = 360;
                setTextString(pakMsgBox4, D_8009C39C);
            }
            saveScreenState = 2;
            saveScreenNextA = 0;
            saveScreenNextB = 0xFD;
            break;
        }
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
            if (saveScreenNextA != 0xFF) {
                saveScreenState = saveScreenNextA;
            }
        } else if ((checkPadStickEdge(0, 0x4000, 0) & 1) || (checkPadStickEdge(1, 0x4000, 0) & 1)) {
            if (saveScreenNextB != 0xFF) {
                saveScreenState = saveScreenNextB;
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
    case 4:
        saveScreenTimer -= 1;
        if (saveScreenTimer == 0) {
            saveScreenState = 6;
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
    case 0xFD:
        resetPrimSlots();
        clearTextFlags();
        D_800B074C = 30;
        D_800B0750 = 610;
        D_800B074E = 220;
        D_800B0752 = 400;
        D_800B0728 = 320;
        D_800B072A = 240;
        setTextString(pakMsgBox1, D_8009C648);
        D_800B072C = 320;
        D_800B072E = 280;
        setTextString(pakMsgBox2, D_8009C678);
        D_800B0730 = 320;
        D_800B0732 = 320;
        setTextString(pakMsgBox3, D_8009C6A8);
        D_800B0734 = 320;
        D_800B0736 = 360;
        setTextString(pakMsgBox4, D_8009C39C);
        saveScreenState = 2;
        saveScreenNextA = 5;
        saveScreenNextB = 0xFE;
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
    case 0xE:
        resetPrimSlots();
        clearTextFlags();
        D_800B0728 = 320;
        D_800B072A = 240;
        D_800B074C = 70;
        D_800B0750 = 570;
        D_800B074E = 220;
        D_800B0752 = 280;
        drawColoredBox(pakFrameBox0);
        drawColoredBox(pakFrameBox1);
        drawColoredBox(pakFrameBox2);
        drawColoredBox(pakFrameBox3);
        drawColoredBox(pakFrameBox4);
        setTextString(pakMsgBox1, D_8009C6DC);
        setTextString(pakMsgBox2, nulChar);
        setTextString(pakMsgBox3, nulChar);
        setTextString(pakMsgBox4, nulChar);
        drawMarkupText(pakMsgBox1);
        flushReadyPrims();
        saveScreenNextA = 0xFF;
        saveScreenNextB = 0xFF;
        saveScreenState = 0xF;
        saveScreenTimer = 100;
        break;
    case 0xF:
        saveScreenTimer -= 1;
        if (saveScreenTimer == 0) {
            resetPrimSlots();
            clearTextFlags();
            saveScreenState = 0;
            return 1;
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
        saveScreenState = 0;
        D_80070178 = 0;
        return 1;
    default:
    }
    return 0;
}

