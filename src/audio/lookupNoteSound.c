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

s32 getBankSoundId(s32, s32); /* matched callee */
/* Looks up the sound for a note in a keymap (note range from lowNote, with a per-note sound index and detune); returns 1 and sets soundId and detune when the note is mapped, otherwise 0. */ s32 lookupNoteSound(void *keymap, s32 note, s32 *soundId, s16 *detune) {
    u32 noteU8;
    u8 soundIdx;
    u8 lowNote;
    void *entry;

    *soundId = 0;
    lowNote = M2C_FIELD(keymap, u8 *, 0);
    noteU8 = note & 0xFF;
    if ((noteU8 >= lowNote) && ((s32) noteU8 < (lowNote + M2C_FIELD(keymap, u8 *, 1)))) {
        entry = keymap + ((noteU8 - lowNote) * 2);
        soundIdx = M2C_FIELD(entry, u8 *, 4);
        if (soundIdx != 0xFF) {
            *soundId = getBankSoundId((s32) M2C_FIELD(keymap, u16 *, 2), (s32) soundIdx);
            *detune = M2C_FIELD(entry, s8 *, 5) * 0x64;
            return 1;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

