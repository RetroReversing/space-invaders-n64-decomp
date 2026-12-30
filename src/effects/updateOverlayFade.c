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

void setQuadShadowType(void *, s32); /* matched callee */
void setQuadReady(u8 *); /* matched callee */
void setQuadColor(void *, s32); /* matched callee */
void storeQuadVtx(s32, s32, void *); /* matched callee */
void osViSetYScale(f32); /* matched callee */
M2C_UNK sendSchedSyncRequest();                            /* extern */
M2C_UNK closeAudioDriver();                            /* extern */
M2C_UNK stopAllSounds(M2C_UNK);                     /* extern */
u8 *allocSharedPoolSlot();                                /* extern */
extern u8 overlayInitialized;
extern u32 overlayAlpha;
extern u8 *overlayObj;

/* On first call, creates the overlay object and places its four corner points; every call then ramps overlayAlpha up by 10, capped at 255, and applies it. */ void updateOverlayFade(void) {
    f32 cornerPos[3];
    u32 nextAlpha;
    u8 *obj;

    if (overlayInitialized == 0) {
        stopAllSounds(0);
        closeAudioDriver();
        obj = allocSharedPoolSlot();
        overlayObj = obj;
        setQuadShadowType(obj, 5);
        overlayInitialized = 1;
        cornerPos[0] = -1650.0f;
        cornerPos[1] = -1250.0f;
        cornerPos[2] = -2.0f;
        storeQuadVtx((s32) overlayObj, 0, cornerPos);
        cornerPos[1] = -1250.0f;
        cornerPos[2] = -2.0f;
        cornerPos[0] = 1650.0f;
        storeQuadVtx((s32) overlayObj, 1, cornerPos);
        cornerPos[0] = 1650.0f;
        cornerPos[2] = -2.0f;
        cornerPos[1] = 1250.0f;
        storeQuadVtx((s32) overlayObj, 2, cornerPos);
        cornerPos[0] = -1650.0f;
        cornerPos[1] = 1250.0f;
        cornerPos[2] = -2.0f;
        storeQuadVtx((s32) overlayObj, 3, cornerPos);
        setQuadReady(overlayObj);
        osViSetYScale(1.0f);
        sendSchedSyncRequest();
    }
    nextAlpha = overlayAlpha + 0xA;
    overlayAlpha = nextAlpha;
    if (nextAlpha >= 0x100U) {
        overlayAlpha = 0xFF;
    }
    setQuadColor(overlayObj, (s32) overlayAlpha);
}

