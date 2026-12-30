#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern s32 objStateHighWater;
extern u8 objStateTable[];

/* Returns the first free slot in objStateTable (97 slots of 0x1B bytes; a zero first byte means free) and raises objStateHighWater to its index. Returns NULL if every slot is in use. */
u8 *findFreeObjState(void) {
    u8 *slot;
    s32 index;
    s32 offset;
    s32 highWater;

    index = 0;
    slot = objStateTable;
    offset = 0;
loop_1:
    if (*(objStateTable + offset) == 0) {
        highWater = objStateHighWater;
        if (highWater < index) {
            highWater = index;
        }
        objStateHighWater = highWater;
        return slot;
    }
    slot += 0x1B;
    index += 1;
    offset += 0x1B;
    if (index >= 0x61) {
        return NULL;
    }
    goto loop_1;
}

