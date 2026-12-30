#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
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

s32 readTrackOperand(void *);                          /* extern */

/* Handles a track mode event: mode 1 restarts the track's timing from its base value, otherwise it clears the track's byte at offset 2; then it calls the track's callback, if set, with the mode and parameter. */
s32 setTrackMode(void *event) {
    M2C_UNK (*callback)(s32, u8, u8);
    void *track;

    track = M2C_FIELD(event, M2C_UNK **, 0);
    if (M2C_FIELD(event, u8 *, 8) == 1) {
        if (!(M2C_FIELD(track, u16 *, 0) & 0x800)) {
            M2C_FIELD(track, s8 *, 2) = 0;
        } else {
            M2C_FIELD(track, s32 *, 0x38) = 0;
            M2C_FIELD(track, s32 *, 0x28) = (s32) M2C_FIELD(track, s32 *, 0x24);
            M2C_FIELD(track, s32 *, 0x2C) = (s32) (readTrackOperand(track) << 0xC);
        }
    }
    callback = M2C_FIELD(track, M2C_UNK (**)(s32, u8, u8), 0x3C);
    if (callback != NULL) {
        callback(M2C_FIELD(track, s32 *, 0x40), M2C_FIELD(event, u8 *, 8), M2C_FIELD(event, u8 *, 9));
    }
    return 1;
}

