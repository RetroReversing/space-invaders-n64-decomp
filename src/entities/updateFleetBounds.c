#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

/* Recomputes the fleet's bounding box from its live members, scaled by the current step sizes, and clamps the fleet's edge values. */ void updateFleetBounds(void *arg0) {
    s32 memberIndex;
    void *member;
    f32 memberX;
    f32 memberY;

    for (memberIndex = 0; memberIndex < M2C_FIELD(arg0, s32 *, 0x20); memberIndex++) {
        member = M2C_FIELD(arg0, void ***, 0x28)[memberIndex];
        if ((member != NULL) && ((u32)(M2C_FIELD(member, u8 *, 0x14) - 3) < 6U)) {
            break;
        }
    }

    if (memberIndex < M2C_FIELD(arg0, s32 *, 0x20)) {
        f32 a = (f32)(M2C_FIELD(member, s32 *, 0x3C) * M2C_FIELD(arg0, s32 *, 0x84));
        M2C_FIELD(arg0, f32 *, 0x44) = a;
        M2C_FIELD(arg0, f32 *, 0x40) = a;
        a = (f32)(M2C_FIELD(member, s32 *, 0x40) * M2C_FIELD(arg0, s32 *, 0x88));
        M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x3C) = a;
        M2C_FIELD(arg0, f32 *, 0x38) = a;

        for (memberIndex = 0; memberIndex < M2C_FIELD(arg0, s32 *, 0x20); memberIndex++) {
            member = M2C_FIELD(arg0, void ***, 0x28)[memberIndex];
            if ((member != NULL) && ((u32)(M2C_FIELD(member, u8 *, 0x14) - 3) < 6U)) {
                f32 zeroF = 0.0f;
                memberX = (f32)(M2C_FIELD(member, s32 *, 0x3C) * M2C_FIELD(arg0, s32 *, 0x84));
                memberY = (f32)(M2C_FIELD(member, s32 *, 0x40) * M2C_FIELD(arg0, s32 *, 0x88));
                if (memberX < M2C_FIELD(arg0, f32 *, 0x40)) {
                    M2C_FIELD(arg0, f32 *, 0x40) = memberX;
                }
                if (M2C_FIELD(arg0, f32 *, 0x44) < memberX) {
                    M2C_FIELD(arg0, f32 *, 0x44) = memberX;
                }
                if (memberY < M2C_FIELD(arg0, f32 *, 0x38)) {
                    M2C_FIELD(arg0, f32 *, 0x38) = memberY;
                }
                if (M2C_FIELD(arg0, f32 *, 0x3C) < memberY) {
                    M2C_FIELD(arg0, f32 *, 0x3C) = memberY;
                }
                if (M2C_FIELD(arg0, f32 *, 0x48) > zeroF) {
                    M2C_FIELD(arg0, f32 *, 0x48) = zeroF;
                }
                if (M2C_FIELD(arg0, f32 *, 0x4C) < zeroF) {
                    M2C_FIELD(arg0, f32 *, 0x4C) = zeroF;
                }
            }
        }
    }
}

