#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern u8 glyphPrimPool[];

/* Returns the first free entry in glyphPrimPool and marks it in use, or NULL if the pool is full. */ u8 *allocGlyphPrim(void) {
    s32 index;
    s32 inUse;
    u8 *prim;
    u8 *inUseFlag;

    index = 0;
    inUse = 1;
    prim = glyphPrimPool;
    inUseFlag = glyphPrimPool + 0x12;
loop_1:
    if (*inUseFlag != 0) {
        prim += 0x14;
        index += 1;
        inUseFlag += 0x14;
        if (index >= 0x1A9) {
            return NULL;
        }
        goto loop_1;
    }
    *inUseFlag = inUse;
    return prim;
}

