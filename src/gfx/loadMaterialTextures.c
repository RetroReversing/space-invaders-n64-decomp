#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

void loadAssetArchive(s32);
M2C_UNK setViewMode(M2C_UNK);
s16 loadTextureSlot(s32, s32);
M2C_UNK setSlotBuffer(s16, s32, M2C_UNK);
M2C_UNK loadTextureBlock(M2C_UNK, M2C_UNK, M2C_UNK);
extern s16 D_800AFCB8;
extern s16 D_800AFF08;
extern s16 D_800AFF0A;
extern s16 D_800AFF0C;
extern s16 D_800AFF0E;
extern s16 D_800AFF10;
extern s16 D_800AFF12;
extern s16 D_800AFF14;
extern s16 D_800AFF16;
extern s16 D_800AFF18;
extern s16 D_800AFF1A;
extern s16 D_800AFF1C;
extern s16 D_800AFF1E;
extern s16 D_800AFF20;
extern s16 D_800AFF22;
extern s16 D_800AFF24;
extern s16 D_800AFF26;
extern s32 D_800B008C;
extern s32 D_800B0090;
extern s16 *vtxIndexTable;
extern s32 texBufHeapCursor;

/* Loads material.zal, clears the material slot table, carves two 0x200-byte buffers from the
 * heap, loads the 15 material textures into slots 0x128-0x137 and binds them to those buffers. */
s32 loadMaterialTextures(void) {
    s16 *slotPtr;
    s16 *firstSlot;
    u32 i;

    loadAssetArchive((s32) "material.zal");
    vtxIndexTable = &D_800AFCB8;
    for (i = 0; i < 0x136; i++) {
        vtxIndexTable[i] = 0;
    }
    { s32 *heapPtr = &texBufHeapCursor; D_800B008C = *heapPtr; D_800B0090 = *heapPtr + 0x200; *heapPtr += 0x400; }
    { s16 t = loadTextureSlot(0x128, 0); firstSlot = &D_800AFF08; *firstSlot = t; }
    D_800AFF0A = loadTextureSlot(0x129, 0);
    D_800AFF0C = loadTextureSlot(0x12A, 0);
    D_800AFF0E = loadTextureSlot(0x12B, 0);
    D_800AFF10 = loadTextureSlot(0x12C, 0);
    D_800AFF12 = loadTextureSlot(0x12D, 0);
    D_800AFF14 = loadTextureSlot(0x12E, 0);
    D_800AFF16 = loadTextureSlot(0x12F, 0);
    D_800AFF18 = loadTextureSlot(0x130, 0);
    D_800AFF1A = loadTextureSlot(0x131, 0);
    D_800AFF1C = loadTextureSlot(0x132, 0);
    D_800AFF1E = loadTextureSlot(0x133, 0);
    D_800AFF20 = loadTextureSlot(0x134, 0);
    D_800AFF22 = loadTextureSlot(0x135, 0);
    D_800AFF24 = loadTextureSlot(0x136, 0);
    D_800AFF26 = loadTextureSlot(0x137, 0);
    setSlotBuffer(*firstSlot, D_800B008C, 0);
    setSlotBuffer(D_800AFF0A, D_800B008C, 0x10);
    setSlotBuffer(D_800AFF0C, D_800B008C, 0x20);
    setSlotBuffer(D_800AFF0E, D_800B008C, 0x30);
    setSlotBuffer(D_800AFF10, D_800B008C, 0x40);
    setSlotBuffer(D_800AFF12, D_800B008C, 0x50);
    setSlotBuffer(D_800AFF14, D_800B008C, 0x60);
    setSlotBuffer(D_800AFF16, D_800B008C, 0x70);
    setSlotBuffer(D_800AFF18, D_800B008C, 0x80);
    setSlotBuffer(D_800AFF1A, D_800B008C, 0x90);
    setSlotBuffer(D_800AFF1C, D_800B008C, 0xA0);
    setSlotBuffer(D_800AFF1E, D_800B008C, 0xB0);
    setSlotBuffer(D_800AFF22, D_800B008C, 0xC0);
    setSlotBuffer(D_800AFF24, D_800B008C, 0xD0);
    setSlotBuffer(D_800AFF26, D_800B008C, 0xE0);
    setSlotBuffer(D_800AFF20, D_800B0090, 0);
    setViewMode(0);
    loadTextureBlock(0x1AE, 0x10, 0x10);
    return 0x128;
}

