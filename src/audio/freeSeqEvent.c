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

void stopSoundVoice(s32); /* matched callee */
M2C_UNK sndAssert(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK freeSoundVoice(s32, M2C_UNK);                /* extern */

/* Releases a sequence note event: frees its sound voice unless the voice was handed over (flag 2), then clears the event's flags. */ void freeSeqEvent(void *noteEvent) {
    if (!(M2C_FIELD(noteEvent, u8 *, 0) & 1)) {
        sndAssert("noteEvent->flags & kzsndNoteEventFlagActive", "zsndseq.c", 0x468);
    }
    if (!(M2C_FIELD(noteEvent, u8 *, 0) & 2)) {
        freeSoundVoice(M2C_FIELD(noteEvent, s32 *, 8), 0);
        stopSoundVoice(M2C_FIELD(noteEvent, s32 *, 8));
    }
    M2C_FIELD(noteEvent, u8 *, 0) = 0U;
}

