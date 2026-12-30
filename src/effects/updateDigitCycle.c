#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void setDigitSlotGlyph(void *, u16); /* matched callee */
M2C_UNK placeObjAtWorldXY(void *, void *);              /* extern */

/* Places the digit object and counts its frame timer down; when the timer expires it steps the glyph index (wrapping at its limit), sets the new glyph and reloads the timer. */ void updateDigitCycle(void *digit) {
    s32 timer;
    s32 index;

    placeObjAtWorldXY(digit + 4, M2C_FIELD(digit, M2C_UNK **, 0xB4));
    timer = M2C_FIELD(digit, s32 *, 0xBC) - 1;
    M2C_FIELD(digit, s32 *, 0xBC) = timer;
    if (timer < 0) {
        index = M2C_FIELD(digit, s32 *, 0xC4);
        if (index < M2C_FIELD(digit, s32 *, 0xC8)) {
            M2C_FIELD(digit, s32 *, 0xC4) = (s32) (index + 1);
        }
 else {
            M2C_FIELD(digit, s32 *, 0xC4) = 0;
        }
        setDigitSlotGlyph(M2C_FIELD(digit, M2C_UNK **, 0xB4), (s16) M2C_FIELD(digit, u16 *, 0xC6));
        M2C_FIELD(digit, s32 *, 0xBC) = (s32) M2C_FIELD(digit, s32 *, 0xC0);
    }
}

