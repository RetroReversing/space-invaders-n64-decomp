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

void drawBurstParticles(s32); /* matched callee */
void emitInsetFill(void); /* matched callee */
void emitFrameClear(void); /* matched callee */
M2C_UNK submitFrameInitList();                            /* extern */
M2C_UNK drawRenderList(void **);                     /* extern */
M2C_UNK emitEntryDisplayLists(void **);                     /* extern */
M2C_UNK queueLoadRequest(void *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK emitSegmentSetup();                            /* extern */
extern M2C_UNK D_40000C0;
extern u16 D_8006DD30;
extern s32 blockDisplayList;
extern u8 gfxDlBufferIndex;
extern u8 soundsDisabled;
extern u8 D_80070445;
extern s32 __osShutdown;
extern u8 gfxDlBuffers[][32768];
extern void *gfxDlWritePtr;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    void *mC;
    s32 m10;
    s32 m14;
} Rec_func_8001A49C_temp_a2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8001A49C_temp_v1;

/* Builds this frame's display list into the current gfxDlBuffers half: setup, the render list, an optional extra command, and the end-of-list command, then flips to the other buffer. */ /* Builds this frame's RDP/RSP display list into the current gfxDlBuffers half: setup, the render list, the optional shadow pass, and the end-of-list command, then flips to the other buffer. */ void buildFrameDisplayList(void) {
    void *endCmdEnd;
    void *cmd;
    void *dlStart;
    void *endCmd;

    gfxDlWritePtr = (s32 *) &gfxDlBuffers[gfxDlBufferIndex];
    dlStart = gfxDlWritePtr;
    emitSegmentSetup();
    emitFrameClear();
    emitInsetFill();
    cmd = gfxDlWritePtr;
    gfxDlWritePtr = cmd + 8;
    ((Rec_func_8001A49C_temp_a2 *) cmd)->m0 = 0xDB0E0000;
    gfxDlWritePtr = cmd + 0x10;
    ((Rec_func_8001A49C_temp_a2 *) cmd)->m4 = (s32) D_8006DD30;
    ((Rec_func_8001A49C_temp_a2 *) cmd)->m8 = 0xDA380007;
    ((Rec_func_8001A49C_temp_a2 *) cmd)->mC = &D_40000C0;
    if (soundsDisabled == 0 && D_80070445 != 0) {
        gfxDlWritePtr = cmd + 0x18;
        ((Rec_func_8001A49C_temp_a2 *) cmd)->m10 = 0xDE000000;
        ((Rec_func_8001A49C_temp_a2 *) cmd)->m14 = (s32) (blockDisplayList - 0x80000000);
        drawBurstParticles((s32) &gfxDlWritePtr);
    }
    drawRenderList(&gfxDlWritePtr);
    if (__osShutdown == 0) {
        emitEntryDisplayLists(&gfxDlWritePtr);
    }
    endCmd = gfxDlWritePtr;
    gfxDlWritePtr = endCmd + 8;
    endCmdEnd = endCmd + 0x10;
    ((Rec_func_8001A49C_temp_v1 *) endCmd)->m0 = 0xE9000000;
    gfxDlWritePtr = endCmdEnd;
    ((Rec_func_8001A49C_temp_v1 *) endCmd)->m4 = 0;
    ((Rec_func_8001A49C_temp_v1 *) endCmd)->m8 = 0xDF000000;
    ((Rec_func_8001A49C_temp_v1 *) endCmd)->mC = 0;
    queueLoadRequest(dlStart, endCmdEnd - dlStart, 1, 0);
    submitFrameInitList();
    gfxDlBufferIndex ^= 1;
}

