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

extern M2C_UNK *D_80086BD0;
extern M2C_UNK gSummaryEpisodeText;
extern M2C_UNK *D_800BFD40;
extern M2C_UNK gSummaryKillsText;
extern M2C_UNK *D_800D7020;
extern M2C_UNK *D_800D9668;
extern M2C_UNK gSummaryTitleText;
extern M2C_UNK gSummaryTimeText;
extern M2C_UNK *D_800E33C8;
extern M2C_UNK gSummaryHitPctText;
extern s32 gTotalShots;
extern s32 D_800E3B28;
extern s32 gTotalHits;
extern s32 D_800E3ED4;
extern s32 gTotalKills;
extern s32 D_800E5C50;
extern s32 gTotalTime;
extern s32 D_800E6954;

/* Clears the game's hit, shot, kill and time counters, and points five shared pointers at their data blocks. */ void resetGameStats(void) {
    D_80086BD0 = &gSummaryTitleText;
    D_800E33C8 = &gSummaryEpisodeText;
    D_800D7020 = &gSummaryHitPctText;
    D_800BFD40 = &gSummaryKillsText;
    D_800D9668 = &gSummaryTimeText;
    gTotalHits = 0;
    gTotalShots = 0;
    gTotalKills = 0;
    gTotalTime = 0;
    D_800E3ED4 = 0;
    D_800E3B28 = 0;
    D_800E5C50 = 0;
    D_800E6954 = 0;
}

