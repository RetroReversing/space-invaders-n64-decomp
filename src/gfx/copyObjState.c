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

void syncLinkedRecord(void *); /* matched callee */
void *findFreeSlot();                              /* extern */
void *allocObjSlot();                              /* extern */
void *allocChildSlot();                              /* extern */
s8 *findFreeObjState();                                /* extern */

typedef struct { s32 a[0x4C / 4]; } Struct4C;
typedef struct { s8 a[0x16]; } Struct16;

/* Copies an object's state from src into dst, re-creating each attached child object and copying its fields; does nothing when dst is NULL. */ void copyObjState(void *dst, void *src) {
    s32 savedId;
    s8 *dstChildD;
    s8 *dstChildD2;
    void *dstChildA;
    void *dstChildB;
    void *dstChildC;
    void *srcChildD;

    if (dst != NULL) {
        savedId = M2C_FIELD(dst, s32 *, 0);
        *(Struct4C *)dst = *(Struct4C *)src;
        if (M2C_FIELD(dst, M2C_UNK **, 0x20) != NULL) {
            dstChildA = allocObjSlot();
            M2C_FIELD(dst, M2C_UNK **, 0x20) = dstChildA;
            if (dstChildA != NULL) {
                M2C_FIELD(dstChildA, s8 *, 0x34) = 1;
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), s8 *, 0x35) = 1;
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x20), f32 *, 0);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 4) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x20), f32 *, 4);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 8) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x20), f32 *, 8);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0xC) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x20), f32 *, 0xC);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0x10) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x20), f32 *, 0x10);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0x14) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x20), f32 *, 0x14);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0x18) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x20), f32 *, 0x18);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0x1C) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x20), f32 *, 0x1C);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0x20) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x20), f32 *, 0x20);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0x24) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x20), f32 *, 0x24);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0x28) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x20), f32 *, 0x28);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0x2C) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x20), f32 *, 0x2C);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), u8 *, 0x36) = (u8) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x20), u8 *, 0x36);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), u16 *, 0x30) = (u16) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x20), u16 *, 0x30);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), u16 *, 0x32) = (u16) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x20), u16 *, 0x32);
            }
        }
        if (M2C_FIELD(dst, M2C_UNK **, 0x30) != NULL) {
            dstChildB = findFreeSlot();
            M2C_FIELD(dst, M2C_UNK **, 0x30) = dstChildB;
            if (dstChildB != NULL) {
                M2C_FIELD(dstChildB, s8 *, 0x1C) = 1;
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), s8 *, 0x1D) = 1;
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), u8 *, 0x1E) = (u8) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x30), u8 *, 0x1E);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), f32 *, 0) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x30), f32 *, 0);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), f32 *, 4) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x30), f32 *, 4);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), f32 *, 8) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x30), f32 *, 8);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), f32 *, 0xC) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x30), f32 *, 0xC);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), f32 *, 0x10) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x30), f32 *, 0x10);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), f32 *, 0x14) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x30), f32 *, 0x14);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), u16 *, 0x18) = (u16) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x30), u16 *, 0x18);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), u16 *, 0x1A) = (u16) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x30), u16 *, 0x1A);
            }
        }
        if (M2C_FIELD(dst, M2C_UNK **, 0x40) != NULL) {
            dstChildC = allocChildSlot();
            M2C_FIELD(dst, M2C_UNK **, 0x40) = dstChildC;
            if (dstChildC != NULL) {
                M2C_FIELD(dstChildC, s8 *, 0x1C) = 1;
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), s8 *, 0x1D) = 1;
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), u8 *, 0x1E) = (u8) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x40), u8 *, 0x1E);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), f32 *, 0) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x40), f32 *, 0);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), f32 *, 4) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x40), f32 *, 4);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), f32 *, 8) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x40), f32 *, 8);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), f32 *, 0xC) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x40), f32 *, 0xC);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), f32 *, 0x10) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x40), f32 *, 0x10);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), f32 *, 0x14) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x40), f32 *, 0x14);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), u16 *, 0x18) = (u16) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x40), u16 *, 0x18);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), u16 *, 0x1A) = (u16) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x40), u16 *, 0x1A);
            }
        }
        M2C_FIELD(dst, u8 *, 0x44) = (u8) M2C_FIELD(src, u8 *, 0x44);
        if (M2C_FIELD(dst, s8 **, 0x48) != NULL) {
            dstChildD = findFreeObjState();
            M2C_FIELD(dst, s8 **, 0x48) = dstChildD;
            if (dstChildD != NULL) {
                *dstChildD = 1;
                M2C_FIELD(M2C_FIELD(dst, s8 **, 0x48), s8 *, 1) = 1;
                M2C_FIELD(M2C_FIELD(dst, s8 **, 0x48), u8 *, 2) = (u8) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x48), u8 *, 2);
                M2C_FIELD(M2C_FIELD(dst, s8 **, 0x48), u8 *, 3) = (u8) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x48), u8 *, 3);
                M2C_FIELD(M2C_FIELD(dst, s8 **, 0x48), u8 *, 4) = (u8) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0x48), u8 *, 4);
                dstChildD2 = M2C_FIELD(dst, s8 **, 0x48);
                srcChildD = M2C_FIELD(src, M2C_UNK **, 0x48);
                *(Struct16 *)(dstChildD2 + 0x5) = *(Struct16 *)((s8 *)srcChildD + 0x5);
            }
        }
        M2C_FIELD(dst, s32 *, 0) = savedId;
        syncLinkedRecord(dst);
    }
}

