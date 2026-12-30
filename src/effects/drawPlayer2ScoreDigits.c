#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 stageSlotState;
void setDigitSlotGlyph(void *, u16);
typedef struct {
    void *unk0;
    s32 unk4[6];
} StructEA00;
extern StructEA00 hudDigitSlots[];

/* Draws a score value into HUD digit slots 7 to 13 (the second player's score), right-aligned and blank-padded.
 * The digit glyphs start at 0 or 11 depending on stageSlotState. */
void drawPlayer2ScoreDigits(u32 value) {
    s32 i;
    s32 glyphBase;
    s32 blankGlyph;
    u32 digit;

    glyphBase = (stageSlotState != 2) ? 11 : 0;
    blankGlyph = glyphBase + 10;
    for (i = 7; i < 13; i++) {
        setDigitSlotGlyph(hudDigitSlots[i].unk0, blankGlyph);
    }
    i = 13;
    do {
        digit = value % 10;
        setDigitSlotGlyph(hudDigitSlots[i].unk0, glyphBase + digit);
        i--;
        value /= 10;
    } while (value != 0);
}
