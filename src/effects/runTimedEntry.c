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

void disableObj(void *); /* matched callee */
void copyObjectPosition(void *, void *); /* matched callee */
void *acquireSpriteByName(void *);                        /* extern */
M2C_UNK queueSpriteRelease(void *);                      /* extern */
s16 findShrapnelType(void *);                          /* extern */
M2C_UNK spawnShrapnel(void *, s16);                 /* extern */

/* Runs one entry of a timed track. Entry type 0 moves the object named by the entry to the track position plus the
 * entry offset; type 2 spawns shrapnel named by the entry on target; type 4 disables target. Other types do nothing. */
void runTimedEntry(void *track, void *target, void *entry) {
    f32 entryPos[3];
    u32 entryType;
    void *namedObj;

    entryType = M2C_FIELD(entry, u32 *, 0x104);
    switch (entryType) {
    case 0:
        namedObj = acquireSpriteByName(entry);
        if (namedObj != NULL) {
            entryPos[0] = M2C_FIELD(track, f32 *, 4) + M2C_FIELD(entry, f32 *, 0x10C);
            entryPos[1] = M2C_FIELD(track, f32 *, 8) + M2C_FIELD(entry, f32 *, 0x110);
            entryPos[2] = M2C_FIELD(track, f32 *, 0xC) + M2C_FIELD(entry, f32 *, 0x114);
            queueSpriteRelease(namedObj);
            copyObjectPosition(namedObj, entryPos);
            return;
        }
    default:
    case 1:
    case 3:
    case 5:
    case 6:
    case 7:
        return;
    case 2:
        spawnShrapnel(target, findShrapnelType(entry));
        return;
    case 4:
        disableObj(target);
        break;
    }
}
