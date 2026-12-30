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

void setTextString(s32, u8 *); /* matched callee */
M2C_UNK soundCommand(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
void startTypewriterScreen(u32);                /* extern */
M2C_UNK updateTypewriterText();                            /* extern */
M2C_UNK drawMenuEntries();                            /* extern */
extern s16 D_80070172;
extern void *typewriterState;
extern M2C_UNK typewriterObjs[];
extern u8 *typewriterBuf[];
extern u8 typewriterDone;
extern u8 typewriterScreen;
extern u8 typewriterDelay;
extern u16 typewriterLine;

/* Runs the typewriter text sequence one frame at a time: starts the next screen when the current text is done, draws the current line, and returns 1 after the last screen. */ s32 updateTypewriterSequence(void) {
    u32 screenIdx;
    u8 nextScreen;

    D_80070172 = 0x898;
    if ((typewriterDone == 1) && (typewriterDelay == 0)) {
        typewriterDone = 0;
        typewriterDelay = 0;
        nextScreen = typewriterScreen + 1;
        screenIdx = nextScreen & 0xFF;
        typewriterScreen = nextScreen;
        if (screenIdx >= 0xBU) {
            soundCommand(0x3E8, 3, 0, 0, 0);
            soundCommand(0x3E8, 1, 0, 0, 0);
            return 1;
        }
        startTypewriterScreen(screenIdx);
        goto block_5;
    }
block_5:
    if (M2C_FIELD(typewriterState, s32 *, 0x28) & M2C_FIELD(typewriterState, s32 *, 0x20)) {
        typewriterDone = 1;
        typewriterDelay = 0;
        return 0;
    }
    updateTypewriterText();
    if ((u16) typewriterLine < 0x14U) {
        setTextString(typewriterObjs[typewriterLine], typewriterBuf[typewriterLine]);
    }
    drawMenuEntries();
    return 0;
}

