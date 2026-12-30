#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void releaseTimedEntry(void *);
void copyObjectPosition(void *, void *);

/* Copies the parent object's position to each active child in its child list. For a null or inactive child, calls releaseTimedEntry on the parent instead. When the parent is in state 6 the children are lifted (y + 750) and set to z = 2000. */
void syncChildPositions(void *parent) {
    f32 pos[3];
    s32 i;
    void *child;

    for (i = 0; i < M2C_FIELD(parent, s32 *, 0x68); i++) {
        child = ((void **)((s8 *)parent + 0x7C))[i];
        if ((child != NULL) && (M2C_FIELD(child, u8 *, 0x46) != 0)) {
            pos[0] = M2C_FIELD(parent, f32 *, 4);
            pos[1] = M2C_FIELD(parent, f32 *, 8);
            pos[2] = M2C_FIELD(parent, f32 *, 0xC);
            if (M2C_FIELD(parent, u8 *, 1) == 6) {
                pos[1] += 750.0f;
                pos[2] = 2000.0f;
            }
            copyObjectPosition(child, pos);
        } else {
            releaseTimedEntry(parent);
        }
    }
}
