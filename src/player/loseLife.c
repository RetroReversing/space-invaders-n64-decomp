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

void updateLivesDisplay(s32);
void setHudNumber(s32);
extern char playerOutFlags[];

/* Loses one life for obj: while lives remain and the object is in state 1, it sets the respawn timer, counts down a life and refreshes the display; otherwise it marks the slot as out of lives. */ void loseLife(void *obj) {
    s8 livesLeft;
    u8 state;

    if (M2C_FIELD(obj, s8 *, 0x85) > 0) {
        state = M2C_FIELD(obj, u8 *, 1);
        if (state == 1) {
            M2C_FIELD(obj, s32 *, 0x78) = 0xB4;
            livesLeft = (u8) M2C_FIELD(obj, s8 *, 0x85) - 1;
            M2C_FIELD(obj, s8 *, 0x85) = livesLeft;
            if (M2C_FIELD(obj, s32 *, 0x28) == state) {
                updateLivesDisplay(livesLeft);
                return;
            }
            setHudNumber(livesLeft);
            return;
        }
    }
    M2C_FIELD(obj, s8 *, 0x74) = 1;
    M2C_FIELD(obj, s8 *, 0x85) = -1;
    M2C_FIELD(obj, s32 *, 0x78) = 0xB4;
    *(playerOutFlags + M2C_FIELD(obj, s32 *, 0x28)) = 1;
}

