#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
char * strcpy(char *, char *);
s32 soundCommand(s32, s32, s32, s32, s32);

extern char *typewriterSource[];
extern char *typewriterOutput[];
extern u8 typewriterPause;
extern u16 typewriterLineIndex;
extern u16 typewriterChar;

/* Advances the typewriter text by one character: copies the next source char to the output, handles ^r (reset) and ^c/^ pause codes, and plays the typing sound. */ void stepTypewriterText(void) {
    u8 ch;
    u8 codeCount;

    if (typewriterPause != 0) {
        typewriterPause--;
        return;
    }
    if (typewriterLineIndex < 4) {
        ch = typewriterSource[typewriterLineIndex][typewriterChar];
        if (ch == '\0') {
            typewriterLineIndex++;
            typewriterChar = 0;
            return;
        }
        if (ch == '^') {
            if ((u8)typewriterSource[typewriterLineIndex][typewriterChar + 1] == 'r') {
                strcpy(typewriterOutput[typewriterLineIndex], typewriterSource[typewriterLineIndex]);
                typewriterChar = 0;
                typewriterPause = 8;
                typewriterLineIndex++;
                return;
            }
            if ((u8)typewriterSource[typewriterLineIndex][typewriterChar + 1] == 'c') {
                codeCount = 4;
            } else {
                codeCount = 2;
                typewriterPause = 4;
            }
            while (codeCount != 0) {
                ch = typewriterSource[typewriterLineIndex][typewriterChar];
                if (ch == '^') {
                    codeCount--;
                }
                typewriterOutput[typewriterLineIndex][typewriterChar++] = ch;
                typewriterOutput[typewriterLineIndex][typewriterChar] = '\0';
            }
        } else {
            typewriterOutput[typewriterLineIndex][typewriterChar++] = ch;
            typewriterOutput[typewriterLineIndex][typewriterChar] = '\0';
            soundCommand(0xC08, 0, 0, 0, 0);
        }
    }
}

