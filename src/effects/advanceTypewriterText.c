#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
char *strcpy(char *, char *);
s32 soundCommand(s32, s32, s32, s32, s32);
extern u8 *typewriterSourceLines[];
extern u8 *typewriterOutputLines[];
extern u8 typewriterPauseFrames;
extern u16 typewriterCharIndex;
extern u16 typewriterLineCursor;

/* Types out the current message one character per call; '^' codes pause, or jump to the next line when they hit '^r'. */ void advanceTypewriterText(void) {
    u8 ch;
    u8 markerCount;

    if (typewriterPauseFrames != 0) {
        typewriterPauseFrames--;
        return;
    }
    if (typewriterLineCursor >= 5) {
        return;
    }
    ch = typewriterSourceLines[typewriterLineCursor][typewriterCharIndex];
    if (ch == 0) {
        typewriterLineCursor++;
        typewriterCharIndex = 0;
        return;
    }
    if (ch == '^') {
        if (typewriterSourceLines[typewriterLineCursor][typewriterCharIndex + 1] == 'r') {
            strcpy(typewriterOutputLines[typewriterLineCursor], typewriterSourceLines[typewriterLineCursor]);
            typewriterCharIndex = 0;
            typewriterPauseFrames = 8;
            typewriterLineCursor++;
            return;
        }
        if (typewriterSourceLines[typewriterLineCursor][typewriterCharIndex + 1] == 'c') {
            markerCount = 4;
        } else {
            markerCount = 2;
            typewriterPauseFrames = 4;
        }
        while (markerCount != 0) {
            ch = typewriterSourceLines[typewriterLineCursor][typewriterCharIndex];
            if (ch == '^') {
                markerCount--;
            }
            typewriterOutputLines[typewriterLineCursor][typewriterCharIndex++] = ch;
            typewriterOutputLines[typewriterLineCursor][typewriterCharIndex] = 0;
        }
    } else {
        typewriterOutputLines[typewriterLineCursor][typewriterCharIndex++] = ch;
        typewriterOutputLines[typewriterLineCursor][typewriterCharIndex] = 0;
        soundCommand(0xC08, 0, 0, 0, 0);
    }
}

