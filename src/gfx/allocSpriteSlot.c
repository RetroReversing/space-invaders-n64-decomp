#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 memset(void *dst, s32 c, u32 n);
extern s32 spriteSlotCount;
extern char spriteSlotPool[];

/**
 * Sprite slot allocator
 */
void *allocSpriteSlot(void) {
    s32 offset;
    void *slot;

    if (spriteSlotCount >= 0x50) {
        return NULL;
    }
    offset = spriteSlotCount << 5;
    spriteSlotCount += 1;
    slot = offset + spriteSlotPool;
    memset(slot, 0, 0x20);
    *(s8 *)((s8 *)slot + 0) = 0;
    *(s16 *)((s8 *)slot + 0x10) = 0;
    *(s16 *)((s8 *)slot + 0x12) = 0;
    *(s32 *)((s8 *)slot + 8) = -0x3E8;
    *(s32 *)((s8 *)slot + 0xC) = -0x3E8;
    *(s32 *)((s8 *)slot + 4) = 0;
    *(s32 *)((s8 *)slot + 0x18) = 0;
    *(f32 *)((s8 *)slot + 0x14) = 1.0f;
    return slot;
}

