#include "common.h"

extern s32 osMemSize;

/* Returns how many bytes of RAM sit above the base 4 MB (the Expansion Pak's extra RAM). */
s32 getRamAbove4MB(void) {
    return osMemSize + 0xFFC00000;
}
