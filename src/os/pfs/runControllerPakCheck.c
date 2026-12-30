#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x18];
    s16 m18;
    s16 m1A;
    s16 m1C;
    s16 m1E;
} FramePrim;

typedef struct {
    u8 pad0[0x14];
    char text[1];
} TextBox;

typedef struct {
    u8 b[0x20];
} PakId;

typedef struct {
    s32 result;
    s32 unk4;
    PakId id;
    u8 pad28[0x8];
} PfsResultEntry;

typedef struct {
    s32 status;
    u8 pad04[0x2C];
} PfsStatusEntry;

extern u8 rumblePakInited;
extern u8 D_80094844;
extern u8 D_80094845;
extern s32 D_8009483C;

extern s32 osTvType;
extern u8 pfsCurChannel;
extern u8 saveFileFound;
extern s16 D_80070172;
extern s8 D_80070178;
extern u8 extraLifeSetting;
extern u8 D_80070360[];
extern s8 D_8007F0CC;
extern u8 D_8007F0E3;

extern s32 D_800B064C;
extern s32 D_800B0650;
extern s32 D_800B0654;
extern PakId D_800B0658[];
extern TextBox *pakMsgBox1;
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
extern PfsResultEntry pfsChannelResult[];
extern PfsStatusEntry gPfsChannelStatus[];
extern u16 D_800D6840;
extern u16 D_800D6842;
extern s32 frprimFont;

extern char nulChar[];
extern char D_8009C2DC[];
extern char D_8009C31C[];
extern char D_8009C344[];
extern char D_8009C648[];
extern char D_8009C728[];
extern char D_8009C75C[];
extern char D_8009C784[];
extern char D_8009C7AC[];
extern char D_8009C7D4[];
extern char D_8009C7F8[];
extern char D_8009C820[];
extern char D_8009C858[];
extern char D_8009C890[];
extern char D_8009C8B0[];
extern char D_8009C8F0[];
extern char D_8009C924[];
extern char D_8009C95C[];
extern char D_8009C994[];
extern char D_8009C9BC[];
extern char D_8009C9F0[];
extern char D_8009CA10[];
extern char D_8009CA38[];
extern char D_8009CA58[];
extern char D_8009CA84[];
extern char D_8009CAB0[];
extern char D_8009CAE8[];
extern char D_8009CB24[];
extern char D_8009CB60[];
extern char D_8009CB98[];
extern char D_8009CBC8[];
extern char D_8009CBF4[];
extern char D_8009CC18[];
extern char D_8009CC50[];
extern char D_8009CC8C[];
extern char D_8009CCC8[];
extern char D_8009CCF0[];
extern char D_8009CD18[];
extern char D_8009CD44[];
extern char D_8009CD68[];
extern char D_8009CD88[];
extern char D_8009CDAC[];
extern char D_8009CDE0[];
extern char D_8009CE14[];
extern char D_8009CE38[];
extern char D_8009CE6C[];
extern char D_8009CE9C[];
extern char D_8009CED0[];
extern char D_8009CF00[];
extern char D_8009CF34[];
extern char D_8009CF64[];

void latchControllerPakCheck(void);
void setTextString(void *, const char *);
void clearTextFlags(void);
void requestScReply(void);
void requestScOp2001(void);
void requestScOp200D(void);
void requestScOp2009(void);
s32 checkPadStickEdge(s32, s32, s32);
s32 initFrprimFont(void);
void *allocFramePrim(s32, s16 *, s16 *, s16 *, s16 *, s32);
void drawColoredBox(void *);
void *spawnTextBox(s32, s16 *, s16 *, const char *, s32, s32);
void drawMarkupText(void *);
void resetPrimSlots(void);
void flushReadyPrims(void);
s32 sprintf(char *, const char *, ...);

/* Runs the Controller Pak check screen: scans the four pak channels and shows the message for each state, stepping through pakScreenState. */ /* Runs the Controller Pak check screen: scans the four pak channels, shows the matching message for each state, and returns 1 when the check is finished. */ u8 runControllerPakCheck(void) {
    s8 foundChan = -1;
    u8 hasBadChan = 0;
    s32 i;
    s32 j;
    s32 keepGoing;
    u8 foundGood;
    s32 *src;
    s32 *dst;
    FramePrim *p;
    FramePrim *p2;
    FramePrim *p3;
    FramePrim *p4;
    u8 saved0;
    u8 saved1;
    s32 *rp;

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
        p = (FramePrim *) allocFramePrim(0x8C8C, &D_800B074C, &D_800B074E, &D_800B0750, &D_800B074E, 1);
        pakFrameBox1 = p;
        p->m18 = 2;
        p->m1C = -2;
        p->m1A = 2;
        p->m1E = 4;
        p2 = (FramePrim *) allocFramePrim(0x8C8C, &D_800B074C, &D_800B0752, &D_800B0750, &D_800B0752, 1);
        pakFrameBox2 = p2;
        p2->m18 = 2;
        p2->m1C = -2;
        p2->m1A = -4;
        p2->m1E = -2;
        p3 = (FramePrim *) allocFramePrim(0x8C8C, &D_800B074C, &D_800B074E, &D_800B074C, &D_800B0752, 1);
        pakFrameBox3 = p3;
        p3->m18 = 2;
        p3->m1C = 4;
        p3->m1A = 2;
        p3->m1E = -2;
        p4 = (FramePrim *) allocFramePrim(0x8C8C, &D_800B0750, &D_800B074E, &D_800B0750, &D_800B0752, 1);
        pakFrameBox4 = p4;
        p4->m18 = -4;
        p4->m1C = -2;
        p4->m1A = 2;
        p4->m1E = -2;
        if (osTvType == 0) {
            D_800B074C = 0x50;
            D_800B0750 = 0x230;
            D_800B074E = 0xDC;
            D_800B0752 = 0x10E;
            D_800B0728 = 0x140;
            D_800B072A = 0xF0;
            setTextString(pakMsgBox1, D_8009C728);
            setTextString(pakMsgBox2, nulChar);
            setTextString(pakMsgBox3, nulChar);
            setTextString(pakMsgBox4, nulChar);
            setTextString(D_800B0708, nulChar);
            D_8007F0E3 = 7;
        } else if ((D_800D6840 == 0) && (D_800D6842 == 8)) {
            D_800B074C = 0x50;
            D_800B0750 = 0x230;
            D_800B074E = 0xDC;
            D_800B0752 = 0x159;
            D_800B0728 = 0x140;
            D_800B072A = 0xF0;
            setTextString(pakMsgBox1, D_8009C75C);
            D_800B072C = 0x140;
            D_800B072E = 0x107;
            setTextString(pakMsgBox2, D_8009C784);
            D_800B0730 = 0x140;
            D_800B0732 = 0x128;
            setTextString(pakMsgBox3, D_8009C7AC);
            D_800B0734 = 0x140;
            D_800B0736 = 0x140;
            setTextString(pakMsgBox4, D_8009C7D4);
            setTextString(D_800B0708, nulChar);
            D_8007F0E3 = 7;
        }
    }
    switch (D_8007F0E3) {
    case 7:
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
    case 5:
        resetPrimSlots();
        clearTextFlags();
        D_800B0728 = 0x140;
        D_800B072A = 0xF0;
        D_800B074C = 0x3C;
        D_800B0750 = 0x244;
        D_800B074E = 0xDC;
        D_800B0752 = 0x118;
        drawColoredBox(pakFrameBox0);
        drawColoredBox(pakFrameBox1);
        drawColoredBox(pakFrameBox2);
        drawColoredBox(pakFrameBox3);
        drawColoredBox(pakFrameBox4);
        setTextString(pakMsgBox1, D_8009C7F8);
        setTextString(pakMsgBox2, nulChar);
        setTextString(pakMsgBox3, nulChar);
        setTextString(pakMsgBox4, nulChar);
        setTextString(D_800B0708, nulChar);
        drawMarkupText(pakMsgBox1);
        flushReadyPrims();
        D_8007F0E3 = 4;
        D_800B064C = 0xFF;
        D_800B0650 = 0xFF;
        D_800B0654 = 0xFF;
        D_80094844 = 100;
        break;
    case 0:
        foundGood = 0;
        requestScReply();
        resetPrimSlots();
        clearTextFlags();
        i = 0;
        keepGoing = 1;
        do {
            if (gPfsChannelStatus[i].status == 3) {
                if (foundChan == -1) {
                    hasBadChan = 1;
                }
            } else if (gPfsChannelStatus[i].status == 1) {
                foundChan = i;
                if ((D_80094845 != 0) && (pfsCurChannel == i)) {
                    src = (s32 *) &pfsChannelResult[i].id;
                    dst = (s32 *) &D_800B0658[i];
                    for (j = 0; j < 8; j++) {
                        if (*src != *dst) {
                            j = 8;
                            pfsChannelResult[i].result = 2;
                            keepGoing = 0;
                        } else {
                            src++;
                            dst++;
                        }
                    }
                }
                if (pfsChannelResult[i].result == 0) {
                    if (!(foundGood & 0xFF)) {
                    if (D_80094845 != 0) {
                        if (pfsCurChannel != i) {
                            src = (s32 *) &pfsChannelResult[i].id;
                            dst = (s32 *) &D_800B0658[pfsCurChannel];
                            for (j = 0; j < 8; j++) {
                                if (*src != *dst) {
                                    j = 8;
                                    pfsChannelResult[i].result = 2;
                                    keepGoing = 0;
                                } else {
                                    src++;
                                    dst++;
                                }
                            }
                            if (pfsChannelResult[i].result != 2) {
                                pfsCurChannel = i;
                                foundGood++;
                            }
                        } else {
                            foundGood++;
                        }
                    } else {
                        pfsCurChannel = i;
                        foundGood++;
                    }
                    }
                }
            }
            i++;
        } while (keepGoing && (i < 4));
        if (hasBadChan != 0) {
            for (i = 0; i < 4; i++) {
                if (gPfsChannelStatus[i].status == 3) {
                    pfsCurChannel = i;
                    i = 4;
                }
            }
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
            D_800B074C = 0x14;
            D_800B0750 = 0x26C;
            D_800B074E = 0xDC;
            D_800B0752 = 0x1B8;
            D_8007F0E3 = 2;
            D_800B064C = 5;
            D_800B0650 = 0x13;
            D_800B0654 = 0xFD;
        } else if (foundChan < 0) {
            pfsCurChannel = 0;
            for (i = 0; i < 4; i++) {
                if (gPfsChannelStatus[i].status != 0) {
                    pfsCurChannel = i;
                    i = 4;
                }
            }
            D_800B074E = 0xDC;
            D_800B0752 = 0x190;
            D_800B074C = 0x1E;
            D_800B0750 = 0x262;
            if (gPfsChannelStatus[pfsCurChannel].status == 2) {
                goto err_periph;
            } else if (gPfsChannelStatus[pfsCurChannel].status == 3) {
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
                D_800B074C = 0x14;
                D_800B0750 = 0x26C;
                D_800B0752 = 0x1B8;
                D_8007F0E3 = 2;
                D_800B064C = 5;
                D_800B0650 = 0x13;
                D_800B074E = 0xDC;
                D_800B0654 = 0xFD;
            } else {
                setTextString(pakMsgBox1, D_8009C9F0);
                D_800B072C = 0x140;
                D_800B072E = 0x118;
                setTextString(pakMsgBox2, D_8009CA10);
                D_800B0730 = 0x140;
                D_800B0732 = 0x140;
                setTextString(pakMsgBox3, D_8009C890);
                D_800B0734 = 0x140;
                D_800B0736 = 0x168;
                setTextString(pakMsgBox4, D_8009C9BC);
                goto err_periph_l5;
            }
        } else {
            for (i = 0; i < 4; i++) {
                if (gPfsChannelStatus[i].status == 1) {
                    pfsCurChannel = i;
                    i = 4;
                }
            }
            switch (pfsChannelResult[pfsCurChannel].result) {
            case 0:
                D_800B074C = 0x5A;
                D_800B0750 = 0x226;
                D_800B074E = 0xDC;
                D_800B0752 = 0x140;
                setTextString(pakMsgBox1, D_8009CA38);
                D_800B072C = 0x140;
                D_800B072E = 0x118;
                setTextString(pakMsgBox2, D_8009C2DC);
                setTextString(pakMsgBox3, nulChar);
                setTextString(pakMsgBox4, nulChar);
                setTextString(D_800B0708, nulChar);
                D_8007F0E3 = 2;
                D_800B064C = 3;
                D_800B0650 = 0xFF;
                D_800B0654 = 0xFF;
                if (D_80094845 == 0) {
                    D_80094845 = 1;
                }
                for (i = 0; i < 4; i++) {
                    D_800B0658[i] = pfsChannelResult[i].id;
                }
                break;
            case 1:
                D_800B074C = 0x1E;
                D_800B0750 = 0x262;
                D_800B074E = 0xDC;
                D_800B0752 = 0x190;
                if (gPfsChannelStatus[pfsCurChannel].status == 2) {
                    goto err_periph;
                } else {
                    setTextString(pakMsgBox1, D_8009CA58);
                    D_800B072C = 0x140;
                    D_800B072E = 0x118;
                    setTextString(pakMsgBox2, D_8009CA10);
                }
                D_800B0730 = 0x140;
                D_800B0732 = 0x140;
                setTextString(pakMsgBox3, D_8009C994);
                D_800B0734 = 0x140;
                D_800B0736 = 0x168;
                setTextString(pakMsgBox4, D_8009C9BC);
                goto err_periph_l5;
                break;
            case 2:
                D_800B074C = 0x1E;
                D_800B0750 = 0x262;
                D_800B074E = 0xDC;
                D_800B0752 = 0x1B8;
                setTextString(pakMsgBox1, D_8009CA84);
                D_800B072C = 0x140;
                D_800B072E = 0x118;
                setTextString(pakMsgBox2, D_8009CAB0);
                D_800B0730 = 0x140;
                D_800B0732 = 0x140;
                setTextString(pakMsgBox3, D_8009CAE8);
                D_800B0734 = 0x140;
                D_800B0736 = 0x168;
                setTextString(pakMsgBox4, D_8009CB24);
                D_800B0738 = 0x140;
                D_800B073A = 0x190;
                setTextString(D_800B0708, D_8009CB60);
                D_8007F0E3 = 2;
                D_800B064C = 5;
                D_800B0650 = 0xFD;
                requestScOp200D();
                if (saveFileFound != 0) {
                    D_800B0654 = 0x10;
                } else {
                    D_800B0654 = 0x11;
                }
                break;
            case 4:
                D_800B074C = 0x32;
                D_800B0750 = 0x24E;
                D_800B074E = 0xDC;
                D_800B0752 = 0x190;
                setTextString(pakMsgBox1, D_8009CB98);
                D_800B072C = 0x140;
                D_800B072E = 0x118;
                setTextString(pakMsgBox2, D_8009CBC8);
                D_800B0730 = 0x140;
                D_800B0732 = 0x140;
                setTextString(pakMsgBox3, D_8009CBF4);
                D_800B0734 = 0x140;
                D_800B0736 = 0x168;
                setTextString(pakMsgBox4, nulChar);
                setTextString(D_800B0708, nulChar);
                D_8007F0E3 = 2;
                D_800B064C = 5;
                D_800B0650 = 0xFF;
                D_800B0654 = 0xFF;
                break;
            case 10:
                D_800B074C = 0x14;
                D_800B0750 = 0x26C;
                D_800B074E = 0xDC;
                D_800B0752 = 0x1B8;
                setTextString(pakMsgBox1, D_8009CC18);
                D_800B072C = 0x140;
                D_800B072E = 0x118;
                setTextString(pakMsgBox2, D_8009CC50);
                D_800B0730 = 0x140;
                D_800B0732 = 0x140;
                setTextString(pakMsgBox3, D_8009CC8C);
                D_800B0734 = 0x140;
                D_800B0736 = 0x168;
                setTextString(pakMsgBox4, D_8009C8B0);
                D_800B0738 = 0x140;
                D_800B073A = 0x190;
                setTextString(D_800B0708, D_8009C8F0);
                D_8007F0E3 = 2;
                D_800B064C = 5;
                D_800B0650 = 0xD;
                D_800B0654 = 0xFD;
                break;
            case 11:
            default:
                D_800B074C = 0x1E;
                D_800B0750 = 0x262;
                D_800B074E = 0xDC;
                D_800B0752 = 0x190;
                if (gPfsChannelStatus[pfsCurChannel].status == 2) {
                    setTextString(pakMsgBox1, D_8009C31C);
                    D_800B072C = 0x140;
                    D_800B072E = 0x118;
                    setTextString(pakMsgBox2, D_8009C344);
                    D_800B0730 = 0x140;
                    D_800B0732 = 0x140;
                    setTextString(pakMsgBox3, D_8009CCC8);
                    D_800B0734 = 0x140;
                    D_800B0736 = 0x168;
                    setTextString(pakMsgBox4, D_8009C9BC);
                } else {
err_periph:
                    setTextString(pakMsgBox1, D_8009C924);
                    D_800B072C = 0x140;
                    D_800B072E = 0x118;
                    setTextString(pakMsgBox2, D_8009C95C);
                    D_800B0730 = 0x140;
                    D_800B0732 = 0x140;
                    setTextString(pakMsgBox3, D_8009C994);
                    D_800B0734 = 0x140;
                    D_800B0736 = 0x168;
                    setTextString(pakMsgBox4, D_8009C9BC);
                }
err_periph_l5:
                setTextString(D_800B0708, nulChar);
                D_8007F0E3 = 2;
                D_800B064C = 5;
                D_800B0650 = 0xFD;
                D_800B0654 = 0xFF;
                break;
            }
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
        drawMarkupText(D_800B0708);
        flushReadyPrims();
        break;
    case 8:
        D_800B074C = 0x14;
        D_800B0750 = 0x26C;
        D_800B074E = 0xDC;
        D_800B0752 = 0x1B8;
        setTextString(pakMsgBox1, D_8009CC18);
        D_800B072C = 0x140;
        D_800B072E = 0x118;
        setTextString(pakMsgBox2, D_8009CC50);
        D_800B0730 = 0x140;
        D_800B0732 = 0x140;
        setTextString(pakMsgBox3, D_8009CC8C);
        D_800B0734 = 0x140;
        D_800B0736 = 0x168;
        setTextString(pakMsgBox4, D_8009C8B0);
        D_800B0738 = 0x140;
        D_800B073A = 0x190;
        setTextString(D_800B0708, D_8009C8F0);
        D_8007F0E3 = 2;
        D_800B064C = 5;
        D_800B0650 = 0xD;
        D_800B0654 = 0xFD;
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
    case 18:
        D_800B074C = 0x14;
        D_800B0750 = 0x26C;
        D_800B074E = 0xDC;
        D_800B0752 = 0x1B8;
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
        D_8007F0E3 = 2;
        D_800B064C = 5;
        D_800B0650 = 0x13;
        D_800B0654 = 0xFD;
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
    case 13:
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
        D_8007F0E3 = 2;
        D_800B064C = 9;
        D_800B0650 = 8;
        D_800B0654 = 0xFF;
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
    case 19:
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
        D_8007F0E3 = 2;
        D_800B064C = 9;
        D_800B0650 = 0x12;
        D_800B0654 = 0xFF;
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
        D_8009483C = 0x5A;
        D_8007F0E3 = 0xC;
        if (pfsChannelResult[pfsCurChannel].result == 0) {
            D_800B064C = 0xA;
        } else {
            D_800B064C = 0xB;
        }
        break;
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
        D_8009483C = 0x5A;
        D_8007F0E3 = 0xC;
        D_800B064C = 5;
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
        D_8007F0E3 = 2;
        D_800B064C = 5;
        D_800B0650 = 0xFD;
        D_800B0654 = 0xFF;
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
    case 16:
        D_800B074C = 0x1E;
        D_800B0750 = 0x262;
        D_800B074E = 0xDC;
        D_800B0752 = 0x190;
        setTextString(pakMsgBox1, D_8009CE38);
        D_800B072C = 0x140;
        D_800B072E = 0x118;
        setTextString(pakMsgBox2, D_8009CE6C);
        D_800B0730 = 0x140;
        D_800B0732 = 0x140;
        setTextString(pakMsgBox3, D_8009CE9C);
        D_800B0734 = 0x140;
        D_800B0736 = 0x168;
        setTextString(pakMsgBox4, D_8009C9BC);
        setTextString(D_800B0708, nulChar);
        D_8007F0E3 = 2;
        D_800B064C = 0x11;
        D_800B0650 = 0xFD;
        D_800B0654 = 0xFF;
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
    case 17:
        for (i = 0; i < 4; i++) {
            D_800B0658[i] = pfsChannelResult[i].id;
        }
        resetPrimSlots();
        clearTextFlags();
        D_8007F0E3 = 5;
        D_8007F0CC = 1;
        break;
    case 12:
        D_8009483C -= 1;
        if (D_8009483C == 0) {
            D_8007F0E3 = D_800B064C;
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
    case 2:
        if ((checkPadStickEdge(0, 0x8000, 0) & 1) || (checkPadStickEdge(1, 0x8000, 0) & 1)) {
            if (D_800B064C != 0xFF) {
                D_8007F0E3 = D_800B064C;
            }
        } else if ((checkPadStickEdge(0, 0x4000, 0) & 1) || (checkPadStickEdge(1, 0x4000, 0) & 1)) {
            if (D_800B0650 != 0xFF) {
                D_8007F0E3 = D_800B0650;
            }
        } else if ((checkPadStickEdge(0, 8, 0) & 1) || (checkPadStickEdge(1, 8, 0) & 1)) {
            if (D_800B0654 != 0xFF) {
                D_8007F0E3 = D_800B0654;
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
        drawMarkupText(D_800B0708);
        flushReadyPrims();
        break;
    case 4:
        D_80094844 -= 1;
        if (D_80094844 == 0) {
            D_8007F0E3 = 0;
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
        drawMarkupText(D_800B0708);
        flushReadyPrims();
        break;
    case 3:
        saved0 = D_80070360[0];
        saved1 = extraLifeSetting;
        requestScOp2001();
        rp = &pfsChannelResult[pfsCurChannel].result;
        D_80070360[0] = saved0;
        extraLifeSetting = saved1;
        switch (*rp) {
        case 0:
            latchControllerPakCheck();
            D_80070178 = 1;
            D_8007F0E3 = 5;
            return 1;
        case 7:
        case 8:
            D_800B074C = 0x1E;
            D_800B0750 = 0x262;
            D_800B074E = 0xDC;
            D_800B0752 = 0x190;
            sprintf(pakMsgBox1->text, D_8009CED0, pfsCurChannel + 1);
            D_800B072C = 0x140;
            D_800B072E = 0x118;
            setTextString(pakMsgBox2, D_8009CF00);
            D_800B0730 = 0x140;
            D_800B0732 = 0x140;
            setTextString(pakMsgBox3, D_8009CE14);
            D_800B0734 = 0x140;
            D_800B0736 = 0x168;
            setTextString(pakMsgBox4, D_8009C9BC);
            break;
        default:
            D_800B074C = 0x1E;
            D_800B0750 = 0x262;
            D_800B074E = 0xDC;
            D_800B0752 = 0x190;
            setTextString(pakMsgBox1, D_8009CF34);
            D_800B072C = 0x140;
            D_800B072E = 0x118;
            setTextString(pakMsgBox2, D_8009CF64);
            D_800B0730 = 0x140;
            D_800B0732 = 0x140;
            setTextString(pakMsgBox3, D_8009C994);
            D_800B0734 = 0x140;
            D_800B0736 = 0x168;
            setTextString(pakMsgBox4, D_8009C9BC);
        }
        setTextString(D_800B0708, nulChar);
        D_8007F0E3 = 2;
        D_800B064C = 5;
        D_800B0650 = 0xFD;
        D_800B0654 = 0xFF;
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
    case 0xFD:
        resetPrimSlots();
        clearTextFlags();
        D_800B074C = 0x1E;
        D_800B0750 = 0x262;
        D_800B074E = 0xDC;
        D_800B0752 = 0x190;
        D_800B0728 = 0x140;
        D_800B072A = 0xF0;
        setTextString(pakMsgBox1, D_8009C648);
        D_800B072C = 0x140;
        D_800B072E = 0x118;
        setTextString(pakMsgBox2, D_8009CA10);
        D_800B0730 = 0x140;
        D_800B0732 = 0x140;
        setTextString(pakMsgBox3, D_8009C994);
        D_800B0734 = 0x140;
        D_800B0736 = 0x168;
        setTextString(pakMsgBox4, D_8009C9BC);
        setTextString(D_800B0708, nulChar);
        D_8007F0E3 = 2;
        D_800B064C = 5;
        D_800B0650 = 0xFE;
        D_800B0654 = 0xFF;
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
        D_80070178 = 0;
        D_8007F0E3 = 5;
        return 1;
    default:
        break;
    }
    return 0;
}

