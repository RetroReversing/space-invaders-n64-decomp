#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct {
    u8 inUse;
    u8 pad1[3];
    s32 *sprite;
} SpriteSlot;
extern SpriteSlot spriteSlotTable[];
void *allocSpriteSlot();                              /* extern */

/* Fills the 80-entry sprite slot table: each entry gets a sprite object from allocSpriteSlot
 * with its enable bit (bit 0 of word 4) cleared. Stops early if the sprite pool runs out. */
void initSpriteSlotTable(void) {
    s32 i;
    SpriteSlot *slot;
    void *sprite;

    for (i = 0; i < 0x50; i++) {
        slot = (SpriteSlot *) (u8 *) &spriteSlotTable[i];
        slot->inUse = 0;
        sprite = allocSpriteSlot();
        slot->sprite = sprite;
        if (sprite == NULL) {
            break;
        }
        M2C_FIELD(sprite, s32 *, 4) &= ~1;
    }
}
