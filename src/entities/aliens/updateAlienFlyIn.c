#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void updateAlienFormation(void *arg0);

/* Steps an alien's fly-in: it starts 2000 units below its home height, rises to zero, then drops back to home and sets a done flag. Then updates the formation. */ /* Runs one step of an alien's dive: it drops 2000 units, then climbs back to its home height, and sets a flag at the end. Then updates the formation. */ void updateAlienFlyIn(void *arg0) {
    switch ((s32)M2C_FIELD(arg0, f32 *, 0x58)) {
    case 0:
        M2C_FIELD(arg0, f32 *, 0x5C) = M2C_FIELD(arg0, f32 *, 0xC);
        M2C_FIELD(arg0, f32 *, 0x60) = 33.333332f;
        M2C_FIELD(arg0, f32 *, 0x58) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0xC) -= 2000.0f;
        break;
    case 1:
        if (M2C_FIELD(arg0, f32 *, 0xC) >= 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x58) = 2.0f;
        } else {
            M2C_FIELD(arg0, f32 *, 0xC) += M2C_FIELD(arg0, f32 *, 0x60);
        }
        break;
    case 2:
        if (M2C_FIELD(arg0, f32 *, 0xC) <= M2C_FIELD(arg0, f32 *, 0x5C)) {
            M2C_FIELD(arg0, s8 *, 0x2C) = 1;
        } else {
            M2C_FIELD(arg0, f32 *, 0xC) -= M2C_FIELD(arg0, f32 *, 0x60);
        }
        break;
    }
    updateAlienFormation(arg0);
}

