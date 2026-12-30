#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
    volatile s16 unk12;
    char unk14[0x40];
    u8 unk54;
    u8 unk55;
    s8 unk56;
    u8 pad57;
} Struct800B9F90;

void setTextString(Struct800B9F90 *, u8 *);
Struct800B9F90 *spawnTextBox(s32, s16 *, s16 *, char *, s32, s32);
s32 sprintf(char *, const char *, ...);

extern Struct800B9F90 *levelTitleText;
extern Struct800B9F90 *volatile levelNumberText;
extern s8 D_80070164;
extern s32 levelIndex;
extern char *soundsDisabled[];
extern char D_8009B1F0[];
extern s16 levelTextX;
extern s32 D_800BFF38;
extern u8 D_800D8FBC;
extern s16 levelTextY;

/* Creates the two level HUD text lines once, then sets the top line from the string table and the bottom line to "LEVEL n" (n cycles 1-10). */ void updateLevelHud(void) {
    char levelLine[0x40];

    Struct800B9F90 **titleSlot = &levelTitleText;
    D_80070164 = 0x78;
    if (*titleSlot == NULL) {
        *titleSlot = spawnTextBox(D_800BFF38, &levelTextX, &levelTextY, D_8009B1F0, 1, 0);
        levelNumberText = spawnTextBox(D_800BFF38, &levelTextX, &levelTextY, D_8009B1F0, 1, 0);
        levelTitleText->unk12 = -0xA;
        levelTextX = 0x140;
        levelTextY = 0xC8;
        levelNumberText->unk12 = 0xA;
    }
    setTextString(*titleSlot, (u8 *) soundsDisabled[D_800D8FBC]);
    sprintf(levelLine, "^sb^LEVEL %d^ce^", ((levelIndex - 1) % 10) + 1);
    setTextString(levelNumberText, (u8 *) levelLine);
}

