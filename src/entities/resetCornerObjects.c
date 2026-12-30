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
extern s8 gCornerObjs;
extern s8 cornerObjsSpawned;
extern s32 gCornerSoundEntry;
extern s32 gCornerSoundId[];

/* Clears all eight corner object slots, resets the spawned flag, loads the corner sound table entry, and keeps the first sound id from it. */ void resetCornerObjects(void) {
    s32 entryHandle;
    s32 i;
    void *item;

    for (i = 7; i >= 0; i--) {
        *(s8 *) (char *) ((s8 *) &gCornerObjs + (i * 0x30 - 0x150)) = 0;
    }
    cornerObjsSpawned = 0;
    entryHandle = loadSoundTableEntry(0x1F);
    gCornerSoundEntry = entryHandle;
    if (entryHandle != 0) {
        for (i = 0; i <= 0; i++) {
            item = nextSoundTableItem(gCornerSoundEntry);
            if (item != NULL) {
                gCornerSoundId[i] = M2C_FIELD(item, s32 *, 4);
            }
        }
    }
}

