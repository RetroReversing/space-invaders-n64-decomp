#include "common.h"

char *strcpy(char *, char *);
extern char *typewriterSourceLines[];
extern char *typewriterOutputLines[];
extern u16 typewriterLineCursor;
extern s16 typewriterCharIndex;

/* Resets the typewriter: rewinds the cursor and copies the source text into each of the five output lines, then blanks the output lines. */ void resetTypewriter(void) {
    s32 line;

    typewriterLineCursor = 0;
    typewriterCharIndex = 0;
    for (line = 0; line < 5; line++) {
        strcpy(typewriterSourceLines[line], typewriterOutputLines[line]);
    }
    for (line = typewriterLineCursor; line < 5; line++) {
        typewriterOutputLines[line][0] = 0;
    }
}
