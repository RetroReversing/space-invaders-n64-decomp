#include "common.h"

typedef struct {
    u8 inUse;
    u8 pad1[3];
    s32 *sprite;
} SpriteSlot;
extern SpriteSlot spriteSlotTable[];

/* Returns the first free entry of the 80-entry sprite slot table, or NULL if every entry is in use. */
SpriteSlot *allocPoolSlot(void) {
    s32 index;
    SpriteSlot *slot;

    index = 0;
    slot = (SpriteSlot *)&spriteSlotTable;
loop_1:
    if (slot->inUse != 0) {
        index += 1;
        slot += 1;
        if (index >= 0x50) {
            return NULL;
        }
        goto loop_1;
    }
    return slot;
}
