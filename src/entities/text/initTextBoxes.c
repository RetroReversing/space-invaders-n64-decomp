#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void setObjXY(void *, s16, s16); /* matched callee */
M2C_UNK resetTextEntries(M2C_UNK *);                   /* extern */
s32 allocFrprimFont();         /* extern */
void *spawnTextBox(s32, M2C_UNK *, void *, M2C_UNK *, s32, s32); /* extern */
extern s32 textFontMain;
extern s32 textFontAlt;
extern void *D_8006E7BC;
extern void *D_8006E7C0;
extern void *D_8006E7C4;
extern void *D_8006E7C8;
extern void *D_8006E7CC;
extern void *D_8006E7D0;
extern void *D_8006E7D4;
extern void *D_8006E7D8;
extern void *D_8006E7DC;
extern void *D_8006E7E0;
extern void *D_8006E7E4;
extern void *D_8006E7E8;
extern void *D_8006E7EC;
extern void *D_8006E7F0;
extern void *D_8006E7F4;
extern void *D_8006E7F8;
extern void *D_8006E7FC;
extern void *D_8006E800;
extern void *D_8006E804;
extern void *D_8006E808;
extern M2C_UNK textListLeft;
extern void *D_8006E90C;
extern void *D_8006E910;
extern void *D_8006E914;
extern void *D_8006E918;
extern M2C_UNK textListRight;
extern void *D_8006E964;
extern void *D_8006E968;
extern void *D_8006E96C;
extern M2C_UNK textListBottom;
extern u8 D_8006E630[];
extern u8 D_8007EDEC[];
extern s16 D_8006E9A0;
extern s16 D_8006E9A2;
extern u8 textDash[];
extern M2C_UNK textEmpty;
extern s16 D_800B55B4;
extern void *D_800C00DC;
extern s16 frprimFontId;

/* First call builds the two fonts and every text box, then places the boxes; later calls only blank the three text lists. */ void initTextBoxes(void) {
    M2C_UNK *dashText;
    s32 fontAltId;
    void *textSpacing;

    if (textFontMain == 0) {
        textFontMain = allocFrprimFont(D_800B55B4, D_8006E630, 0);
        fontAltId = allocFrprimFont(frprimFontId, D_8007EDEC, 0);
        textSpacing = &D_8006E9A2;
        dashText = textDash;
        textFontAlt = fontAltId;
        D_8006E7BC = spawnTextBox(fontAltId, &D_8006E9A0, textSpacing, dashText, 0, 0);
        D_8006E7C4 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E7CC = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E7D4 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E7DC = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E7E4 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E7FC = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E804 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E7C0 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E7C8 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E7D0 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E7D8 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E7E0 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E7E8 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E7EC = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E7F0 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E7F4 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E7F8 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E800 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E808 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E90C = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, dashText, 0, 0);
        D_8006E910 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E914 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E918 = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E964 = spawnTextBox(textFontMain, &D_8006E9A0, textSpacing, dashText, 0, 0);
        D_8006E968 = spawnTextBox(textFontMain, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_8006E96C = spawnTextBox(textFontMain, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        D_800C00DC = spawnTextBox(textFontAlt, &D_8006E9A0, textSpacing, &textEmpty, 0, 0);
        setObjXY(D_8006E7BC, 0x1E, 0x8C);
        setObjXY(D_8006E7C4, 0x1E, 0x9A);
        setObjXY(D_8006E7CC, 0x1E, 0xA8);
        setObjXY(D_8006E7D4, 0x1E, 0xB6);
        setObjXY(D_8006E7DC, 0x1E, 0xC4);
        setObjXY(D_8006E7E4, 0x1E, 0xDA);
        setObjXY(D_8006E7FC, 0x1E, 0x138);
        setObjXY(D_8006E804, 0x1E, 0x15E);
        setObjXY(D_8006E7C0, 0xC8, 0x8C);
        setObjXY(D_8006E7C8, 0xC8, 0x9A);
        setObjXY(D_8006E7D0, 0xC8, 0xA8);
        setObjXY(D_8006E7D8, 0xC8, 0xB6);
        setObjXY(D_8006E7E0, 0xC8, 0xC4);
        setObjXY(D_8006E7E8, 0x1E, 0xE8);
        setObjXY(D_8006E7EC, 0x1E, 0xF6);
        setObjXY(D_8006E7F0, 0x1E, 0x104);
        setObjXY(D_8006E7F4, 0x1E, 0x112);
        setObjXY(D_8006E7F8, 0x1E, 0x120);
        setObjXY(D_8006E800, 0x1E, 0x146);
        setObjXY(D_8006E808, 0x1E, 0x16C);
        setObjXY(D_8006E90C, 0x14A, 0x8C);
        setObjXY(D_8006E910, 0x14A, 0x93);
        setObjXY(D_8006E914, 0x14A, 0x9A);
        setObjXY(D_8006E918, 0x14A, 0xA1);
        setObjXY(D_8006E964, 0x221, 0x7B);
        setObjXY(D_8006E968, 0x1D1, 0xAC);
        setObjXY(D_8006E96C, 0x22B, 0xAC);
        return;
    }
    resetTextEntries(&textListLeft);
    resetTextEntries(&textListRight);
    resetTextEntries(&textListBottom);
}


