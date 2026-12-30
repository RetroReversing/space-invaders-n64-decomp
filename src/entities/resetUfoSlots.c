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

s32 loadSoundTableEntry();
void *nextSoundTableItem();
extern s32 gUfoSoundEntry;
extern s32 gUfoSoundId;
extern char ufoSlots[];
extern s32 gUfoActiveCount;

/* Clears the UFO slots, loads the UFO sound table entry, keeps its first sound id, and zeroes the active UFO count if the entry loaded. */ void resetUfoSlots(void) {
    char *soundIdPtr;
    s32 entryHandle;
    s32 soundIndex;
    s32 slotOffset;
    void *item;

    slotOffset = 0xB4;
    do {
        *(ufoSlots + slotOffset) = 0;
        slotOffset -= 0x24;
    } while (slotOffset >= 0);
    entryHandle = loadSoundTableEntry(5);
    gUfoSoundEntry = entryHandle;
    soundIndex = 0;
    if (entryHandle != 0) {
        soundIdPtr = &gUfoSoundId;
        do {
            item = nextSoundTableItem(gUfoSoundEntry);
            if (item != NULL) {
                *(s32 *)soundIdPtr = M2C_FIELD(item, s32 *, 4);
            }
            soundIndex += 1;
            soundIdPtr += 4;
        } while (soundIndex <= 0);
        gUfoActiveCount = 0;
    }
}

