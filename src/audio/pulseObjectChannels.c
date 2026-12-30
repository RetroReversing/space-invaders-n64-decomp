#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 playSeqTrack(s32, s32, f32, s32);
extern s32 D_800B0458[];

/* For each of the object's three channel values (at 0, 4 and 8), starts the channel through playSeqTrack with the table entry picked by 0x128. A successful start sets the flag at 0x125 and the channel is stopped again straight away. The result of the stop call is stored at 0xDC. */ void pulseObjectChannels(void *obj) {
    s32 idx;
    s32 chanParam;

    chanParam = 0;
    for (idx = 0; idx < 3; idx++) {
        switch (idx) {
        case 0:
            chanParam = M2C_FIELD(obj, s32 *, 0);
            break;
        case 1:
            chanParam = M2C_FIELD(obj, s32 *, 4);
            break;
        case 2:
            chanParam = M2C_FIELD(obj, s32 *, 8);
            break;
        }
        if (M2C_FIELD(obj, u8 *, 0x125) == 0) {
            if (playSeqTrack(chanParam, D_800B0458[M2C_FIELD(obj, s32 *, 0x128)], 0.5f, 0) == 0) {
                M2C_FIELD(obj, u8 *, 0x125) = 1;
            } else {
                M2C_FIELD(obj, u8 *, 0x125) = 0;
            }
        }
        if (M2C_FIELD(obj, u8 *, 0x125) != 0) {
            M2C_FIELD(obj, u8 *, 0x125) = 0;
            M2C_FIELD(obj, s32 *, 0xDC) = playSeqTrack(chanParam, D_800B0458[M2C_FIELD(obj, s32 *, 0x128)], 0.0f, 2);
        }
    }
}

