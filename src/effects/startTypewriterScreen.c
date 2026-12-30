#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
} UnkObj;

void setTextString(UnkObj *, s8 *);
char *strcpy(char *, char *);
s32 heapAllocBlock(s32);
s8 *getHeapEntryData(s32);
UnkObj *spawnTextBox(s32, s16 *, s16 *, s8 *, s32, s32);

extern s32 D_8008E278[];
extern s8 *typewriterBuf[];
extern s8 *typewriterSrc[];
extern UnkObj *typewriterObjs[];
extern s16 typewriterLine;
extern s16 D_800BFD28;
extern s32 *D_800DA1F4;
extern s16 D_800E343E;
extern s16 typewriterCol;
extern s32 D_800E45B8;

/* Sets up the 20 typewriter text lines for textId, clears their buffers, and resets the typewriter cursor. */ void startTypewriterScreen(s32 textId) {
    s32 line;
    UnkObj **lineObjs = typewriterObjs;

    for (line = 0; line < 20; line++) {
        if (typewriterBuf[line] == NULL) {
            typewriterBuf[line] = getHeapEntryData(heapAllocBlock(0x40));
        }
        *typewriterBuf[line] = 0;
        if (lineObjs[line] == NULL) {
            lineObjs[line] = spawnTextBox(D_800E45B8, &D_800E343E, &D_800BFD28, typewriterBuf[line], 1, 0);
        }
        if (line != 19) {
            lineObjs[line]->unk10 = 0x28;
            lineObjs[line]->unk12 = line * 20 + 30;
        } else {
            lineObjs[19]->unk10 = 0x28;
            lineObjs[19]->unk12 = 0x1AE;
        }
        D_800E343E = 0x14;
        D_800BFD28 = 0;
        setTextString(lineObjs[line], typewriterBuf[line]);
        typewriterSrc[line] = (s8 *)(D_800DA1F4[0] + D_800DA1F4[D_8008E278[textId] + line + 2]);
    }
    strcpy(typewriterBuf[19], typewriterSrc[19]);
    setTextString(typewriterObjs[19], typewriterBuf[19]);
    typewriterLine = 0;
    typewriterCol = 0;
}

