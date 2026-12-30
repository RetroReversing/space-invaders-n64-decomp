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
extern M2C_UNK gStageTrackIds;

/* Per-frame stage hook: alternates the stage's track between a normal start (0.5) and a flag-2 restart (0.0), keeping the returned handle in the stage. */ /* Per-frame stage hook: alternates the stage track between fading in at 0.5 and stopping, keeping the returned handle in the stage. */ void toggleStageMusic(void *stage) {
    s32 seqPlayer;
    s32 handle;

    seqPlayer = M2C_FIELD(stage, s32 *, 0);
    if (M2C_FIELD(stage, u8 *, 0x125) == 0) {
        handle = playSeqTrack(seqPlayer, *((M2C_UNK *)((s8 *)&gStageTrackIds + (M2C_FIELD(stage, s32 *, 0x128) * 4))), 0.5f, 0);
        M2C_FIELD(stage, s32 *, 0xDC) = handle;
        if ((handle == 0) && (M2C_FIELD(stage, u8 *, 0x190) == 0)) {
            M2C_FIELD(stage, u8 *, 0x125) = 1U;
        }
    } else {
        M2C_FIELD(stage, u8 *, 0x125) = 0U;
        M2C_FIELD(stage, s32 *, 0xDC) = playSeqTrack(seqPlayer, *((M2C_UNK *)((s8 *)&gStageTrackIds + (M2C_FIELD(stage, s32 *, 0x128) * 4))), 0.0f, 2);
    }
}

