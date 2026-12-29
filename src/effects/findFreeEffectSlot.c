#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 objPool;

/* Returns the first unused slot in the effect pool (128 slots of 0x118 bytes), or NULL if the pool is full. */ u8 *findFreeEffectSlot(void) {
    s32 index;
    u8 *slot;

    index = 0;
    slot = &objPool;
loop_1:
    if (*slot != 0) {
        index += 1;
        slot += 0x118;
        if (index >= 0x80) {
            return NULL;
        }
        goto loop_1;
    }
    return slot;
}
