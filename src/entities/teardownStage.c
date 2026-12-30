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

void releaseTextState(void *); /* matched callee */
void releaseStageArchive(void); /* matched callee */
void clearHeapReady(void); /* matched callee */
void freeAlienTables(void); /* matched callee */
M2C_UNK releaseEntryTable();                            /* extern */
M2C_UNK emptyTeardownHook();                            /* extern */
M2C_UNK emptyTeardownHookB();                            /* extern */
M2C_UNK emptyTeardownHookC();                            /* extern */
M2C_UNK emptyTeardownHookD();                            /* extern */
M2C_UNK emptyEffectTeardownHook();                            /* extern */
M2C_UNK soundCommand(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK emptySubsystemTeardownHook();                            /* extern */
M2C_UNK emptyTeardownHookE();                            /* extern */
M2C_UNK releaseSpriteTable();                            /* extern */
M2C_UNK emptySpriteTeardownHook();                            /* extern */
M2C_UNK emptyTeardownHookF();                            /* extern */
M2C_UNK emptyObjTeardownHook();                            /* extern */
M2C_UNK emptyStageStopHook();                            /* extern */
extern u8 D_80070105;
extern void *typewriterState;
extern void *D_80070418;

/* Frees the two stage buffers, shuts down the stage's subsystems if the stage was active, and plays sound 0x3E8. */ void teardownStage(void) {
    if (typewriterState != NULL) {
        releaseTextState(typewriterState);
        typewriterState = NULL;
    }
    if (D_80070418 != NULL) {
        releaseTextState(D_80070418);
        D_80070418 = NULL;
    }
    emptyStageStopHook();
    if (D_80070105 != 0) {
        freeAlienTables();
        emptyTeardownHookC();
        emptySubsystemTeardownHook();
        emptyTeardownHookE();
        emptyEffectTeardownHook();
        emptyTeardownHookB();
        emptyTeardownHookD();
        emptyTeardownHook();
        releaseSpriteTable();
        emptyTeardownHookF();
        emptySpriteTeardownHook();
        emptyObjTeardownHook();
        releaseEntryTable();
        releaseStageArchive();
    }
    soundCommand(0x3E8, 0, 0, 0, 0);
    clearHeapReady();
}

