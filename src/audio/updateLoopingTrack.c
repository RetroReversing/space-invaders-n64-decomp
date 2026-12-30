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

s32 playSeqTrack(s32, s32, f32, M2C_UNK);      /* extern */
extern M2C_UNK stageTracks;

/* Stage 7 per-frame update: plays the current track forward at speed 0.375. When it runs out (and noLoop is clear) it is marked done; the next frame rewinds it at speed 0. */
void updateLoopingTrack(void *arg0) {
    s32 player = (s32)((StageState *)arg0)->player;
    s32 trackOutput;

    if (((StageState *)arg0)->trackDone == 0) {
        trackOutput = playSeqTrack(player, *((M2C_UNK *)((s8 *)&stageTracks + (((StageState *)arg0)->trackIndex * 4))), 0.375f, 0);
        ((StageState *)arg0)->trackOutput = (void *)trackOutput;
        if ((trackOutput == 0) && (((StageState *)arg0)->noLoop == 0)) {
            ((StageState *)arg0)->trackDone = 1U;
        }
    } else {
        ((StageState *)arg0)->trackDone = 0U;
        ((StageState *)arg0)->trackOutput = (void *)playSeqTrack(player, *((M2C_UNK *)((s8 *)&stageTracks + (((StageState *)arg0)->trackIndex * 4))), 0.0f, 2);
    }
}

