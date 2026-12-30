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

void setObjectPosition(void *, s16, s16); /* matched callee */
void setObjectKind(void *, s16); /* matched callee */
void setDigitSlotGlyph(void *, s16); /* matched callee */
void clearObjBit0(void *); /* matched callee */
void setObjFlagBit1(void *); /* matched callee */
u8 * allocPoolSlot(void); /* matched callee */
extern u8 soundsDisabled;

/* Grabs a free sound slot and plays the sound for the given kind (or a silent fallback when sounds are disabled), reporting the state in outState when it is non-NULL. */ void *playSoundKind(s32 kind, s32 *outState) {
    u8 *slot;
    void *voice;

    slot = allocPoolSlot();
    if (slot == NULL) {
        return NULL;
    }
    voice = M2C_FIELD(slot, M2C_UNK **, 4);
    M2C_FIELD(slot, u8 *, 0) = 1;
    clearObjBit0(voice);
    setObjFlagBit1(voice);
    setObjectPosition(voice, 0, 0);
    setDigitSlotGlyph(voice, 0);
    if (soundsDisabled != 0) {
        switch (kind) {
        case 1:
            setObjectKind(voice, 0x30);
            if (outState != NULL) {
                *outState = 1;
            }
            break;
        case 2:
            setObjectKind(voice, 0x35);
            if (outState != NULL) {
                *outState = 2;
            }
            break;
        case 3:
            setObjectKind(voice, 0x34);
            if (outState != NULL) {
                *outState = 1;
            }
            break;
        case 4:
            setObjectKind(voice, 0x33);
            if (outState != NULL) {
                *outState = 1;
            }
            break;
        case 5:
            setObjectKind(voice, 0x31);
            if (outState != NULL) {
                *outState = 1;
            }
            break;
        case 6:
            setObjectKind(voice, 0x32);
            if (outState != NULL) {
                *outState = 1;
            }
            break;
        }
    } else {
        setObjectKind(voice, 0x19);
        if (outState != NULL) {
            *outState = 5;
        }
    }
    return voice;
}

