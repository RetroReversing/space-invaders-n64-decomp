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

extern char fleetSlots[];
extern s32 updateFleetReveal;
extern s32 slideFleetIn;
extern s32 updateAlienFlyIn;
extern s32 updateFlyInGroup;
extern s32 updateGroupSpread;
extern s32 updateFormationMotion;
extern s32 updateAlienEntryTimed;
extern s32 updateAlienEntryDrop;
extern s32 updateAlienEntryRow;
extern s32 updateAlienEntryRowReverse;
extern s32 updateAlienEntry;
extern s32 updateAlienGroup;
extern s32 updateAlienColumnGroup;
extern s32 updateAlienEntryColumnReverse;
extern s32 updateAlienEntryColumn;
extern s32 updateFormationEntry;

/* For fleet slot 0-3 that is active, picks the update routine for the given mode (0-15) and clears the slot's timing fields. */ void setFleetMode(s32 fleet, u32 mode) {
    void *slot;

    if (fleet < 4) {
        slot = (fleet * 0xA0) + fleetSlots;
        if (M2C_FIELD(slot, u8 *, 0) != 0) {
            switch (mode) {
            case 0:
                M2C_FIELD(slot, s32 **, 0x50) = &slideFleetIn;
                break;
            case 1:
                M2C_FIELD(slot, s32 **, 0x50) = &updateAlienFlyIn;
                break;
            case 2:
                M2C_FIELD(slot, s32 **, 0x50) = &updateFlyInGroup;
                break;
            case 3:
                M2C_FIELD(slot, s32 **, 0x50) = &updateGroupSpread;
                break;
            case 4:
                M2C_FIELD(slot, s32 **, 0x50) = &updateFormationMotion;
                break;
            case 5:
                M2C_FIELD(slot, s32 **, 0x50) = &updateAlienEntryTimed;
                break;
            case 6:
                M2C_FIELD(slot, s32 **, 0x50) = &updateAlienEntryDrop;
                break;
            case 7:
                M2C_FIELD(slot, s32 **, 0x50) = &updateAlienEntryRow;
                break;
            case 8:
                M2C_FIELD(slot, s32 **, 0x50) = &updateAlienEntryRowReverse;
                break;
            case 9:
                M2C_FIELD(slot, s32 **, 0x50) = &updateAlienEntry;
                break;
            case 10:
                M2C_FIELD(slot, s32 **, 0x50) = &updateAlienGroup;
                break;
            case 11:
                M2C_FIELD(slot, s32 **, 0x50) = &updateAlienColumnGroup;
                break;
            case 12:
                M2C_FIELD(slot, s32 **, 0x50) = &updateAlienEntryColumnReverse;
                break;
            case 13:
                M2C_FIELD(slot, s32 **, 0x50) = &updateAlienEntryColumn;
                break;
            case 14:
                M2C_FIELD(slot, s32 **, 0x50) = &updateFormationEntry;
                break;
            case 15:
                M2C_FIELD(slot, s32 **, 0x50) = &updateFleetReveal;
                break;
            default:
                M2C_FIELD(slot, s32 **, 0x50) = NULL;
                break;
            }
            M2C_FIELD(slot, s32 *, 0x58) = 0;
            M2C_FIELD(slot, s32 *, 0x5C) = 0;
            M2C_FIELD(slot, s32 *, 0x60) = 0;
            M2C_FIELD(slot, s32 *, 0x64) = 0;
            M2C_FIELD(slot, s32 *, 0x68) = 0;
            M2C_FIELD(slot, s32 *, 0x6C) = 0;
        }
    }
}

