#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr) 0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void blankVideo();
void setSceneCallbackRef();
extern char sceneTable[];
extern void *currentScene;
extern s16 sceneRequest;
extern s32 sceneFrameCallback;

/* Selects sceneTable[sceneIndex] as the current scene, requests scene state 8, and calls the entry's two hook functions. */ void startScene(s32 sceneIndex) {
    void *entry;

    entry = ((sceneIndex & 0xFFFF) * 0x18) + sceneTable;
    sceneRequest = 8;
    currentScene = entry;
    M2C_FIELD(entry, s32 (**)(void *), 8)(entry);
    M2C_FIELD(currentScene, s32 (**)(void *), 0xC)(currentScene);
    setSceneCallbackRef((s32) &sceneFrameCallback);
    blankVideo();
}

