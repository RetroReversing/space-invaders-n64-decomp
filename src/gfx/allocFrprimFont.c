#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    u8 inUse;
    u8 kind;
    u8 code;
    u8 pad3;
    u8 *data;
    s16 id;
    u8 pad[2];
} FrprimFontSlot;

void debugPrint(void *);
extern char frprimFontFullMsg[];
extern FrprimFontSlot frprimFontSlots[6];

/* Claims the first free frprim font slot for font id, storing kind and a data pointer
 * taken from arg1. Returns NULL and logs a message when all six slots are in use. */
FrprimFontSlot *allocFrprimFont(s16 id, u8 *src, s8 kind) {
    s32 i;

    for (i = 0; i < 6; i++) {
        FrprimFontSlot *slot = &frprimFontSlots[i];
        if (slot->inUse == 0) {
            slot->inUse = 1;
            slot->id = id;
            slot->kind = kind;
            slot->code = *src;
            slot->data = src + 4;
            return slot;
        }
    }
    debugPrint(frprimFontFullMsg);
    return NULL;
}
