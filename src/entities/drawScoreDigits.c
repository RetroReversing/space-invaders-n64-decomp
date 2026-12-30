#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 stageSlotState;
extern u8 soundsDisabled;
extern s32 hudTextSlots;

typedef struct {
    s32 unk0;
    u8 pad[0x18];
} Unk6EA00;

extern Unk6EA00 hudDigitSlots[];

void setDigitSlotGlyph(s32, u16);
void setTextString(s32, char *);
s32 sprintf(char *, const char *, ...);

/* Draws a score value into the seven HUD digit slots, right-aligned and blank-padded. The digit glyphs start at 0 or 0xB depending on stageSlotState. If soundsDisabled is 1, it also writes the value as text to the HUD text handle. */ /* Draws a score value into the six HUD digit slots, right-aligned and blank-padded. The digit glyphs start at 0 or 0xB depending on stageSlotState. If soundsDisabled is 1, it also writes the value as text to the HUD text handle. */ void drawScoreDigits(u32 value) {
    char text[16];
    s32 i;
    s32 digitBase;
    s32 blankGlyph;

    if (soundsDisabled == 1) {
        sprintf(text, "%06d", value);
        if (hudTextSlots != 0) {
            setTextString(hudTextSlots, text);
        }
    }
    digitBase = (stageSlotState == 1) ? 0 : 0xB;
    blankGlyph = digitBase + 0xA;
    for (i = 0; i < 6; i++) {
        setDigitSlotGlyph(hudDigitSlots[i].unk0, blankGlyph);
    }
    i = 6;
    do {
        s32 digit = value % 10;
        setDigitSlotGlyph(hudDigitSlots[i].unk0, digitBase + digit);
        i--;
        value /= 10;
    } while (value != 0);
}

