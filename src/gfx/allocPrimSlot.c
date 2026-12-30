#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 val;
    u8 used;
    u8 pad[3];
} UnkEntry;

extern UnkEntry primSlots[20];

/* Claims the first free primitive slot (of 20), marks it used, and returns its value. Returns 0 if all slots are taken. */ s32 allocPrimSlot(void) {
    s32 slotIndex;

    for (slotIndex = 0; slotIndex < 20; slotIndex++) {
        if (primSlots[slotIndex].used == 0) {
            primSlots[slotIndex].used = 1;
            return primSlots[slotIndex].val;
        }
    }
    return 0;
}

