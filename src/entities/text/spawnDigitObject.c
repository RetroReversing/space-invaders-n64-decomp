#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjectPosition(void *, s16, s16); /* matched callee */
void setObjectKind(void *, u16); /* matched callee */
void setDigitSlotGlyph(void *, s16); /* matched callee */
void clearObjBit0(void *); /* matched callee */
void setObjFlagBit1(void *); /* matched callee */
u8 *allocPoolSlot(void); /* matched callee */
extern u16 D_800AFF28[];

/* Allocates a pool slot for a digit object, resets it to the origin with the glyph from the digit table, and returns the object (NULL if the pool is full). */ void *spawnDigitObject(s32 digitIndex) {
    u8 *slot;
    void *obj;

    slot = allocPoolSlot();
    if (slot == NULL) {
        return NULL;
    }
    obj = *(void **)(slot + 4);
    *slot = 1;
    clearObjBit0(obj);
    setObjFlagBit1(obj);
    setObjectKind(obj, D_800AFF28[digitIndex]);
    setObjectPosition(obj, 0, 0);
    setDigitSlotGlyph(obj, 0);
    return obj;
}

