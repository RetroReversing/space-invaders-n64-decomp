#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
char *strcpy(char *, char *);
s32 soundCommand(s32, s32, s32, s32, s32);

typedef struct {
    u8 pad[0x10];
    u16 unk10;
} UnkStruct8008E344;

extern u8 *typewriterBuf[];
extern u8 *typewriterSrc[];
extern UnkStruct8008E344 *typewriterObjs[];
extern u8 typewriterDone;
extern u8 typewriterDelay;
extern u16 typewriterLine;
extern s16 typewriterCharIndex;
extern u16 typewriterCol;
extern u16 typewriterLineCursor;

/* Advances the typewriter text by one step: copies the next source character into the line buffer, handles ^ control codes (^r restarts the text, others copy a code and set a pause), and plays the typing sound. Sets typewriterDone when the text has finished. */ /* Advances the typewriter text by one step: copies the next source character into the line buffer, expands ^ codes (wait, color, and flush), and plays the typing sound. Sets typewriterDone when the text has finished. */ void updateTypewriterText(void) {
    u8 *srcPtr;
    u8 c;
    u8 caretsLeft;

    if (typewriterDelay != 0) {
        typewriterDelay--;
        return;
    }
    if (typewriterLine >= 19) {
        if (typewriterDone == 0) {
            typewriterDelay = 88;
        }
        typewriterDone = 1;
        return;
    }
    srcPtr = &typewriterSrc[typewriterLine][typewriterCol];
    c = *srcPtr;
    if (c == '\0') {
        typewriterLine++;
        typewriterCol = 0;
        return;
    }
    if (c == '^') {
        if (srcPtr[1] == 'r') {
            strcpy((char *)typewriterBuf[typewriterLine], (char *)typewriterSrc[typewriterLine]);
            typewriterCharIndex = 0;
            typewriterDelay = 8;
            typewriterLineCursor++;
            return;
        }
        if (srcPtr[1] == 'c') {
            caretsLeft = 4;
        } else {
            caretsLeft = 2;
            if (srcPtr[1] == 'd') {
                typewriterDelay = 100;
            } else {
                typewriterDelay = 4;
            }
        }
        while (caretsLeft != 0) {
            c = typewriterSrc[typewriterLine][typewriterCol];
            if (c == '^') {
                caretsLeft--;
            }
            typewriterBuf[typewriterLine][typewriterCol++] = c;
            typewriterBuf[typewriterLine][typewriterCol] = '\0';
        }
    } else {
        if (c == '\t') {
            typewriterObjs[typewriterLine]->unk10 += 20;
            c = ' ';
        }
        typewriterBuf[typewriterLine][typewriterCol++] = c;
        typewriterBuf[typewriterLine][typewriterCol] = '\0';
        soundCommand(0xC08, 0, 0, 0, 0);
    }
}

