#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 modelGroupCount;

/* Returns the model group at index (16-bit, 0x4C bytes each), or NULL when index is past the last group. */
void *getModelGroup(s32 index) {
    s32 groupIndex;

    groupIndex = index & 0xFFFF;
    if (groupIndex >= modelGroupCount) {
        return NULL;
    }
    return (groupIndex * 0x4C) + "ALIENDEATH3";
}
