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
extern char gPlayers[];
extern s32 channelSoundIds;
extern s32 D_800BFF74;
extern s32 D_800D9F84;
extern s32 D_800E3434;

/* Clears the player slots, loads sound bank 0x11, and fills the first seven channel sound ids from its items. */ void initSoundChannels(void) {
    char *channelSlot;
    s32 bankEntry;
    s32 channelIndex;
    s32 clearOffset;
    void *soundItem;

    clearOffset = 0x240;
    do {
        *(gPlayers + clearOffset) = 0;
        clearOffset -= 0xC0;
    } while (clearOffset >= 0);
    bankEntry = loadSoundTableEntry(0x11);
    D_800D9F84 = bankEntry;
    channelIndex = 0;
    if (bankEntry != 0) {
        channelSlot = &channelSoundIds;
        do {
            soundItem = nextSoundTableItem(D_800D9F84);
            if (soundItem != NULL) {
                *(s32 *)channelSlot = M2C_FIELD(soundItem, s32 *, 4);
            }
            channelIndex += 1;
            channelSlot += 4;
        } while (channelIndex < 7);
        D_800E3434 = 0;
        D_800BFF74 = 0;
    }
}

