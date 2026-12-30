#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setTextString(s32, char *);
s32 sprintf(char *, const char *, ...);

/* High score table: five records of {score, slot, 3 initials}, 8 bytes apart.
   Each record's text object is a fixed handle. */
extern s32 D_80070230;
extern u8 D_80070234;
extern u8 D_80070235;
extern u8 D_80070236;
extern u8 D_80070237;
extern s32 D_80070238;
extern u8 D_8007023C;
extern u8 D_8007023D;
extern u8 D_8007023E;
extern u8 D_8007023F;
extern s32 D_80070240;
extern u8 D_80070244;
extern u8 D_80070245;
extern u8 D_80070246;
extern u8 D_80070247;
extern s32 D_80070248;
extern u8 D_8007024C;
extern u8 D_8007024D;
extern u8 D_8007024E;
extern u8 D_8007024F;
extern s32 D_80070250;
extern u8 D_80070254;
extern u8 D_80070255;
extern u8 D_80070256;
extern u8 D_80070257;

extern s32 D_800D3348;
extern s32 D_800E5C48;
extern s32 D_800D6830;
extern s32 D_800C2BF0;
extern s32 D_800D9AA0;
extern s32 D_800BE978;
extern s32 D_800D3154;
extern s32 D_800DA570;
extern s32 D_800DA450;
extern s32 D_800E6990;
extern s32 D_800E68F4;
extern s32 D_800DA158;
extern s32 D_800E73B4;
extern s32 D_800D6E18;
extern s32 D_800E62B0;

/* Pushes the high score table into the HUD text objects: the five scores, the
   five slot numbers, then the five sets of initials. */
void refreshHiScoreText(void) {
    char text[32];

    sprintf(text, "^x220^^rb^%ld^re^", D_80070230);
    setTextString(D_800D3348, text);
    sprintf(text, "^x220^^rb^%ld^re^", D_80070238);
    setTextString(D_800E5C48, text);
    sprintf(text, "^x220^^rb^%ld^re^", D_80070240);
    setTextString(D_800D6830, text);
    sprintf(text, "^x220^^rb^%ld^re^", D_80070248);
    setTextString(D_800C2BF0, text);
    sprintf(text, "^x220^^rb^%ld^re^", D_80070250);
    setTextString(D_800D9AA0, text);

    sprintf(text, "%d", D_80070234);
    setTextString(D_800BE978, text);
    sprintf(text, "%d", D_8007023C);
    setTextString(D_800D3154, text);
    sprintf(text, "%d", D_80070244);
    setTextString(D_800DA570, text);
    sprintf(text, "%d", D_8007024C);
    setTextString(D_800DA450, text);
    sprintf(text, "%d", D_80070254);
    setTextString(D_800E6990, text);

    text[3] = 0;
    text[0] = D_80070235;
    text[1] = D_80070236;
    text[2] = D_80070237;
    setTextString(D_800E68F4, text);
    text[0] = D_8007023D;
    text[1] = D_8007023E;
    text[2] = D_8007023F;
    setTextString(D_800DA158, text);
    text[0] = D_80070245;
    text[1] = D_80070246;
    text[2] = D_80070247;
    setTextString(D_800E73B4, text);
    text[0] = D_8007024D;
    text[1] = D_8007024E;
    text[2] = D_8007024F;
    setTextString(D_800D6E18, text);
    text[0] = D_80070255;
    text[1] = D_80070256;
    text[2] = D_80070257;
    setTextString(D_800E62B0, text);
}
