#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
char *strcpy(char *, char *);
extern char *typewriterSource[];
extern char *typewriterOutput[];
extern u16 typewriterLineIndex;
extern s16 typewriterChar;

/* Copies each pending typewriter output line into its source line, then clears the output lines and resets the typewriter cursor. */ void typewriterCommitLines(void) {
    s32 line;

    typewriterLineIndex = 0;
    typewriterChar = 0;
    for (line = 0; line < 4; line++) {
        strcpy(typewriterSource[line], typewriterOutput[line]);
    }
    for (line = typewriterLineIndex; line < 4; line++) {
        typewriterOutput[line][0] = 0;
    }
}

