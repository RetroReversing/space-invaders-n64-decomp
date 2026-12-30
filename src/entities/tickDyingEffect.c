#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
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

void disableAndReleaseObj(void *); /* matched callee */
void setObjCallback(void *, s32, s32); /* matched callee */
M2C_UNK setObjSlotWord(s32, M2C_UNK, M2C_UNK);       /* extern */
void *spawnShrapnel(s32, M2C_UNK);                  /* extern */
extern u8 soundsDisabled;
extern f64 D_80098BF0;

/* Ticks a dying effect by elapsed. On expiry it spawns debris that releases the owner (or releases it directly when sounds are off). Otherwise it sets the owner's frame and scale from the time left. */
void tickDyingEffect(DyingEffect *effect, s32 elapsed) {
    s32 remaining;
    s32 frameTimer;

    if ((effect != NULL) && ((effect->active) != 0)) {
        remaining = (effect->timer) - elapsed;
        (effect->timer) = remaining;
        if (remaining <= 0) {
            if (soundsDisabled == 0) {
                setObjCallback(spawnShrapnel((s32) (effect->owner), 0), (s32) disableAndReleaseObj, (s32) (effect->owner));
                (effect->active) = 0U;
                return;
            }
            disableAndReleaseObj((void *) (effect->owner));
            (effect->active) = 0U;
            return;
        }
        (effect->scale) = (f32) ((f64) (f32) (3 - (remaining >> 2)) / D_80098BF0);
        if (soundsDisabled == 0) {
            frameTimer = (effect->timer);
            switch (frameTimer) {
            case 0xc:
            case 0xd:
            case 0xe:
                setObjSlotWord((s32) (effect->owner), 0, 19);
                break;
            case 9:
            case 0xa:
            case 0xb:
                setObjSlotWord((s32) (effect->owner), 0, 20);
                break;
            case 6:
            case 7:
            case 8:
                setObjSlotWord((s32) (effect->owner), 0, 21);
                break;
            case 4:
            case 5:
                setObjSlotWord((s32) (effect->owner), 0, 22);
                break;
            case 2:
            case 3:
                setObjSlotWord((s32) (effect->owner), 0, 23);
                break;
            case 0:
            case 1:
                setObjSlotWord((s32) (effect->owner), 0, 24);
                break;
            }
        }
    }
}

