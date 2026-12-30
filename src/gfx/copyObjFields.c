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

void syncLinkedRecord(void *); /* matched callee */
void *findFreeSlot();                              /* extern */
void *allocObjSlot();                              /* extern */
void *allocChildSlot();                              /* extern */
s8 *findFreeObjState();                                /* extern */

/* Copies the per-object fields of src into dst and re-creates each child object that src has enabled (at 0x20, 0x30, 0x40, 0x48); does nothing when dst is NULL. */ void copyObjFields(void *dst, void *src) {
    s32 savedId;
    s8 *dstChildD;
    s8 *dstChildD2;
    void *dstChildA;
    void *dstChildB;
    void *dstChildC;

    if (dst != NULL) {
        savedId = M2C_FIELD(dst, s32 *, 0);
        M2C_FIELD(dst, s32 *, 0) = (s32) M2C_FIELD(src, s32 *, 0);
        M2C_FIELD(dst, u16 *, 8) = (u16) M2C_FIELD(src, u16 *, 4);
        M2C_FIELD(dst, u16 *, 4) = (u16) M2C_FIELD(src, u16 *, 0x26);
        M2C_FIELD(dst, u16 *, 6) = (u16) M2C_FIELD(src, u16 *, 0x28);
        M2C_FIELD(dst, s8 *, 0x45) = (s8) M2C_FIELD(src, s32 *, 0x2C);
        M2C_FIELD(dst, u8 *, 0x46) = (u8) M2C_FIELD(src, u8 *, 0x30);
        M2C_FIELD(dst, s8 *, 0x47) = (s8) M2C_FIELD(src, s32 *, 0x34);
        M2C_FIELD(dst, u8 *, 0xA) = (u8) M2C_FIELD(src, u8 *, 0x38);
        M2C_FIELD(dst, s8 *, 0xB) = (s8) M2C_FIELD(src, s32 *, 0x3C);
        M2C_FIELD(dst, s16 *, 0xC) = (s16) M2C_FIELD(src, s32 *, 0x40);
        M2C_FIELD(dst, u16 *, 0xE) = (u16) M2C_FIELD(src, u16 *, 0x44);
        M2C_FIELD(dst, u16 *, 0x10) = (u16) M2C_FIELD(src, u16 *, 0x46);
        M2C_FIELD(dst, f32 *, 0x14) = (f32) M2C_FIELD(src, f32 *, 0x58);
        M2C_FIELD(dst, f32 *, 0x18) = (f32) M2C_FIELD(src, f32 *, 0x5C);
        M2C_FIELD(dst, f32 *, 0x1C) = (f32) M2C_FIELD(src, f32 *, 0x60);
        if (M2C_FIELD(src, u8 *, 0x48) != 0) {
            dstChildA = allocObjSlot(dst, src);
            M2C_FIELD(dst, M2C_UNK **, 0x20) = dstChildA;
            if (dstChildA != NULL) {
                M2C_FIELD(dstChildA, s8 *, 0x34) = 1;
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), s8 *, 0x35) = 1;
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0) = (f32) M2C_FIELD(src, f32 *, 0x4C);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 4) = (f32) M2C_FIELD(src, f32 *, 0x50);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 8) = (f32) M2C_FIELD(src, f32 *, 0x54);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0xC) = (f32) M2C_FIELD(src, f32 *, 0x64);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0x10) = (f32) M2C_FIELD(src, f32 *, 0x68);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0x14) = (f32) M2C_FIELD(src, f32 *, 0x6C);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0x18) = (f32) M2C_FIELD(src, f32 *, 0x70);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0x1C) = (f32) M2C_FIELD(src, f32 *, 0x74);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0x20) = (f32) M2C_FIELD(src, f32 *, 0x78);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0x24) = (f32) M2C_FIELD(src, f32 *, 0x7C);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0x28) = (f32) M2C_FIELD(src, f32 *, 0x80);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), f32 *, 0x2C) = (f32) M2C_FIELD(src, f32 *, 0x84);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), u8 *, 0x36) = (u8) M2C_FIELD(src, u8 *, 0x88);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), u16 *, 0x30) = (u16) M2C_FIELD(src, u16 *, 0x8A);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x20), u16 *, 0x32) = (u16) M2C_FIELD(src, u16 *, 0x8C);
            }
        }
        M2C_FIELD(dst, f32 *, 0x24) = (f32) M2C_FIELD(src, f32 *, 0x90);
        M2C_FIELD(dst, f32 *, 0x28) = (f32) M2C_FIELD(src, f32 *, 0x94);
        M2C_FIELD(dst, f32 *, 0x2C) = (f32) M2C_FIELD(src, f32 *, 0x98);
        if (M2C_FIELD(src, u8 *, 0x9C) != 0) {
            dstChildB = findFreeSlot();
            M2C_FIELD(dst, M2C_UNK **, 0x30) = dstChildB;
            if (dstChildB != NULL) {
                M2C_FIELD(dstChildB, s8 *, 0x1C) = 1;
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), s8 *, 0x1D) = 1;
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), u8 *, 0x1E) = (u8) M2C_FIELD(src, u8 *, 0x9D);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), f32 *, 0) = (f32) M2C_FIELD(src, f32 *, 0xA0);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), f32 *, 4) = (f32) M2C_FIELD(src, f32 *, 0xA4);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), f32 *, 8) = (f32) M2C_FIELD(src, f32 *, 0xA8);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), f32 *, 0xC) = (f32) M2C_FIELD(src, f32 *, 0xAC);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), f32 *, 0x10) = (f32) M2C_FIELD(src, f32 *, 0xB0);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), f32 *, 0x14) = (f32) M2C_FIELD(src, f32 *, 0xB4);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), u16 *, 0x18) = (u16) M2C_FIELD(src, u16 *, 0xB8);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x30), u16 *, 0x1A) = (u16) M2C_FIELD(src, u16 *, 0xBA);
            }
        }
        M2C_FIELD(dst, f32 *, 0x34) = (f32) M2C_FIELD(src, f32 *, 0xBC);
        M2C_FIELD(dst, f32 *, 0x38) = (f32) M2C_FIELD(src, f32 *, 0xC0);
        M2C_FIELD(dst, f32 *, 0x3C) = (f32) M2C_FIELD(src, f32 *, 0xC4);
        if (M2C_FIELD(src, u8 *, 0xC8) != 0) {
            dstChildC = allocChildSlot();
            M2C_FIELD(dst, M2C_UNK **, 0x40) = dstChildC;
            if (dstChildC != NULL) {
                M2C_FIELD(dstChildC, s8 *, 0x1C) = 1;
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), s8 *, 0x1D) = 1;
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), u8 *, 0x1E) = (u8) M2C_FIELD(src, u8 *, 0xC9);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), f32 *, 0) = (f32) M2C_FIELD(src, f32 *, 0xCC);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), f32 *, 4) = (f32) M2C_FIELD(src, f32 *, 0xD0);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), f32 *, 8) = (f32) M2C_FIELD(src, f32 *, 0xD4);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), f32 *, 0xC) = (f32) M2C_FIELD(src, f32 *, 0xD8);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), f32 *, 0x10) = (f32) M2C_FIELD(src, f32 *, 0xDC);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), f32 *, 0x14) = (f32) M2C_FIELD(src, f32 *, 0xE0);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), u16 *, 0x18) = (u16) M2C_FIELD(src, u16 *, 0xE4);
                M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0x40), u16 *, 0x1A) = (u16) M2C_FIELD(src, u16 *, 0xE6);
            }
        }
        M2C_FIELD(dst, u8 *, 0x44) = (u8) M2C_FIELD(src, u8 *, 0xE8);
        if (M2C_FIELD(src, u8 *, 0xE9) != 0) {
            dstChildD = findFreeObjState();
            M2C_FIELD(dst, s8 **, 0x48) = dstChildD;
            if (dstChildD != NULL) {
                *dstChildD = 1;
                M2C_FIELD(M2C_FIELD(dst, s8 **, 0x48), s8 *, 1) = 1;
                M2C_FIELD(M2C_FIELD(dst, s8 **, 0x48), u8 *, 2) = (u8) M2C_FIELD(src, u8 *, 0xEA);
                M2C_FIELD(M2C_FIELD(dst, s8 **, 0x48), u8 *, 3) = (u8) M2C_FIELD(src, u8 *, 0xEB);
                M2C_FIELD(M2C_FIELD(dst, s8 **, 0x48), u8 *, 4) = (u8) M2C_FIELD(src, u8 *, 0xEC);
                dstChildD2 = M2C_FIELD(dst, s8 **, 0x48);
                {
                    typedef struct { s8 a[0x16]; } Struct16;
                    *(Struct16 *)(dstChildD2 + 0x5) = *(Struct16 *)((s8 *)src + 0xED);
                }
            }
        }
        M2C_FIELD(dst, s32 *, 0) = savedId;
        syncLinkedRecord(dst);
    }
}


