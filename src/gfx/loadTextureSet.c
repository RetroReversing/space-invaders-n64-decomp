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

s16 loadTextureSlot(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK setSlotBuffer(s16, s32, M2C_UNK);           /* extern */
typedef struct { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; s16 unk10; s16 unk12; s16 unk14; s16 unk16; s16 unk18; s16 unk1A; s16 unk1C; s16 unk1E; s16 unk20; s16 unk22; s16 unk24; s16 unk26; s16 unk28; s16 unk2A; s16 unk2C; s16 unk2E; s16 unk30; s16 unk32; s16 unk34; s16 unk36; s16 unk38; s16 unk3A; s16 unk3C; } D_800AFD2A_record;
extern D_800AFD2A_record D_800AFD2A;
extern s16 D_800AFF28;
extern s16 D_800AFF2A;
extern s16 D_800AFF2C;
extern s16 D_800AFF2E;
extern s16 D_800AFF30;
extern s16 D_800AFF32;
extern s16 D_800AFF34;
extern s16 D_800AFF36;
extern s16 D_800AFF38;
extern s16 D_800AFF3E;
extern s32 D_800B0080;
extern s32 D_800B0084;
extern s32 D_800B0088;

/* Loads the texture files for the sprite groups into their slots, then points each slot at its output buffer. */ void loadTextureSet(void) {
    s16 temp_v0;
    s16 temp_v0_2;

    D_800AFD2A.unk0 = loadTextureSlot(0x39, 0);
    D_800AFF2A = 0x39;
    D_800AFD2A.unk2 = loadTextureSlot(0x3A, 0);
    D_800AFF2C = 0x3A;
    D_800AFD2A.unk4 = loadTextureSlot(0x3B, 0);
    D_800AFF30 = 0x3B;
    D_800AFD2A.unk6 = loadTextureSlot(0x3C, 0);
    D_800AFF32 = 0x3C;
    D_800AFD2A.unk38 = loadTextureSlot(0x55, 0);
    D_800AFF36 = 0x55;
    D_800AFD2A.unk3A = loadTextureSlot(0x56, 0);
    D_800AFF38 = 0x56;
    D_800AFD2A.unk3C = loadTextureSlot(0x57, 0);
    D_800AFF3E = 0x57;
    setSlotBuffer(D_800AFD2A.unk0, D_800B0080, 0);
    setSlotBuffer(D_800AFD2A.unk2, D_800B0080, 0x10);
    setSlotBuffer(D_800AFD2A.unk4, D_800B0080, 0x20);
    setSlotBuffer(D_800AFD2A.unk6, D_800B0080, 0x30);
    setSlotBuffer(D_800AFD2A.unk38, D_800B0080, 0x40);
    setSlotBuffer(D_800AFD2A.unk3A, D_800B0080, 0x50);
    setSlotBuffer(D_800AFD2A.unk3C, D_800B0080, 0x60);
    temp_v0 = loadTextureSlot(0x3D, 0);
    D_800AFD2A.unk8 = temp_v0;
    D_800AFF28 = 0x3D;
    setSlotBuffer(temp_v0, D_800B0080, 0x70);
    temp_v0_2 = loadTextureSlot(0x3E, 0);
    D_800AFD2A.unkA = temp_v0_2;
    D_800AFF2E = 0x3E;
    setSlotBuffer(temp_v0_2, D_800B0080, 0x80);
    D_800AFD2A.unkC = loadTextureSlot(0x3F, 0);
    D_800AFD2A.unkE = loadTextureSlot(0x40, 0);
    D_800AFD2A.unk10 = loadTextureSlot(0x41, 0);
    D_800AFD2A.unk12 = loadTextureSlot(0x42, 0);
    D_800AFD2A.unk14 = loadTextureSlot(0x43, 0);
    D_800AFD2A.unk16 = loadTextureSlot(0x44, 0);
    D_800AFD2A.unk18 = loadTextureSlot(0x45, 0);
    D_800AFD2A.unk1A = loadTextureSlot(0x46, 0);
    D_800AFD2A.unk1C = loadTextureSlot(0x47, 0);
    D_800AFD2A.unk1E = loadTextureSlot(0x48, 0);
    D_800AFD2A.unk20 = loadTextureSlot(0x49, 0);
    D_800AFD2A.unk22 = loadTextureSlot(0x3F, 0);
    D_800AFD2A.unk24 = loadTextureSlot(0x40, 0);
    D_800AFD2A.unk26 = loadTextureSlot(0x41, 0);
    D_800AFD2A.unk28 = loadTextureSlot(0x42, 0);
    D_800AFD2A.unk2A = loadTextureSlot(0x43, 0);
    D_800AFD2A.unk2C = loadTextureSlot(0x44, 0);
    D_800AFD2A.unk2E = loadTextureSlot(0x45, 0);
    D_800AFD2A.unk30 = loadTextureSlot(0x46, 0);
    D_800AFD2A.unk32 = loadTextureSlot(0x47, 0);
    D_800AFD2A.unk34 = loadTextureSlot(0x48, 0);
    D_800AFD2A.unk36 = loadTextureSlot(0x49, 0);
    D_800AFF34 = 0x3F;
    setSlotBuffer(D_800AFD2A.unkC, D_800B0084, 0);
    setSlotBuffer(D_800AFD2A.unkE, D_800B0084, 0x10);
    setSlotBuffer(D_800AFD2A.unk10, D_800B0084, 0x20);
    setSlotBuffer(D_800AFD2A.unk12, D_800B0084, 0x30);
    setSlotBuffer(D_800AFD2A.unk14, D_800B0084, 0x40);
    setSlotBuffer(D_800AFD2A.unk16, D_800B0084, 0x50);
    setSlotBuffer(D_800AFD2A.unk18, D_800B0084, 0x60);
    setSlotBuffer(D_800AFD2A.unk1A, D_800B0084, 0x70);
    setSlotBuffer(D_800AFD2A.unk1C, D_800B0084, 0x80);
    setSlotBuffer(D_800AFD2A.unk1E, D_800B0084, 0x90);
    setSlotBuffer(D_800AFD2A.unk20, D_800B0084, 0xA0);
    setSlotBuffer(D_800AFD2A.unk22, D_800B0088, 0);
    setSlotBuffer(D_800AFD2A.unk24, D_800B0088, 0x10);
    setSlotBuffer(D_800AFD2A.unk26, D_800B0088, 0x20);
    setSlotBuffer(D_800AFD2A.unk28, D_800B0088, 0x30);
    setSlotBuffer(D_800AFD2A.unk2A, D_800B0088, 0x40);
    setSlotBuffer(D_800AFD2A.unk2C, D_800B0088, 0x50);
    setSlotBuffer(D_800AFD2A.unk2E, D_800B0088, 0x60);
    setSlotBuffer(D_800AFD2A.unk30, D_800B0088, 0x70);
    setSlotBuffer(D_800AFD2A.unk32, D_800B0088, 0x80);
    setSlotBuffer(D_800AFD2A.unk34, D_800B0088, 0x90);
    setSlotBuffer(D_800AFD2A.unk36, D_800B0088, 0xA0);
}

