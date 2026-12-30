#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjectPosition(void *, s16, s16);
void setObjectKind(void *, s16);
void setDigitSlotGlyph(void *, s16);
void clearObjBit0(void *);
void setObjFlagBit1(void *);
u8 *allocPoolSlot(void);
extern u8 soundsDisabled;

typedef struct {
    u8 unk0;
    u8 pad1[3];
    void *unk4;
} Struct18B40;

/* Takes a free pool slot, resets its object, and for the given kind (when sound is disabled) picks a sound and sets the state the caller gets back. */ void *allocPoolObject(s32 kind, s32 *stateOut) {
    Struct18B40 *slot;
    void *obj;

    slot = (Struct18B40 *)allocPoolSlot();
    if (slot == NULL) {
        return NULL;
    }
    obj = slot->unk4;
    slot->unk0 = 1;
    clearObjBit0(obj);
    setObjFlagBit1(obj);
    setObjectPosition(obj, 0, 0);
    setDigitSlotGlyph(obj, 0);
    if (soundsDisabled != 0) {
        switch (kind) {
        case 1:
            setObjectKind(obj, 0x37);
            if (stateOut != NULL) {
                *stateOut = 1;
            }
            break;
        case 2:
            setObjectKind(obj, 0x27);
            if (stateOut != NULL) {
                *stateOut = 3;
            }
            break;
        case 3:
            setObjectKind(obj, 0x2A);
            if (stateOut != NULL) {
                *stateOut = 3;
            }
            break;
        case 4:
            setObjectKind(obj, 0x2D);
            if (stateOut != NULL) {
                *stateOut = 3;
            }
            break;
        }
    }
    return obj;
}

