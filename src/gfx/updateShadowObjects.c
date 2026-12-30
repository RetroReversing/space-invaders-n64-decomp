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
void vec3FixedToFloat(void *arg0);
s32 duplicateSpriteObj(void *arg0);
extern M2C_UNK D_800704A0;
extern M2C_UNK D_800704A4;
extern f64 D_8009B310;
extern s32 gSpriteTable;
extern s32 lastSpriteOffset;
extern M2C_UNK spriteObjPool;
extern M2C_UNK D_800B5C68;
extern u8 gSpriteCount;
extern u8 D_800E6DA0;
extern u32 spriteObjCount;
/* Per-frame update of the shadow object pool for the given mode: recycles the pool when the stage changes, then for each shadow type whose mode bit is set, spawns an object, copies its fields, advances its timers and releases finished entries. */
void updateShadowObjects(s32 mode) {
    M2C_UNK *var_s1;
    M2C_UNK *var_s4;
    f64 temp_fs0;
    s32 temp_v0;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s3;
    s32 var_s6;
    s8 **var_a3;
    u16 *var_v1;
    u16 temp_s0;
    u32 temp_t0;
    u32 var_s2;
    u8 *var_s0;
    u8 *temp_v0_5;
    void **var_a0;
    void **var_a1;
    void **var_a2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
typedef struct {
    u8 pad0[0x4];
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u8 padA[0x1];
    u8 unkB;
    u8 padC[0x8];
    u8 unk14[0xC];
    void *unk20;
    u8 unk24[0xC];
    void *unk30;
    u8 unk34[0x4];
    f32 unk38;
    u8 pad3C[0x4];
    void *unk40;
    u8 pad44[0x3];
    u8 unk47;
} SpawnedObj;
    SpawnedObj *temp_v0_6;
    void *temp_v0_7;
    void *var_s5;

    if ((u8) gSpriteCount > (u8) D_800E6DA0) {
        var_s2 = M2C_FIELD(((D_800E6DA0 * 0x22) + gSpriteTable), u16 *, 0x20);
        temp_t0 = var_s2;
        if (var_s2 < (u32) spriteObjCount) {
            temp_v0 = var_s2 * 0x4C;
            var_a3 = temp_v0 + (s8 *)&D_800B5C68;
            var_a2 = temp_v0 + ((s8 *)&D_800B5C68 - 8);
            var_a1 = temp_v0 + ((s8 *)&D_800B5C68 - 0x28);
            var_a0 = temp_v0 + ((s8 *)&D_800B5C68 - 0x18);
            var_v1 = temp_v0 + ((s8 *)&D_800B5C68 - 0x40);
            do {
                *var_v1 &= 0xFFFE;
                temp_v0_2 = *var_a0;
                if (temp_v0_2 != NULL) {
                    M2C_FIELD(temp_v0_2, s8 *, 0x1C) = 0;
                    *var_a0 = NULL;
                }
                temp_v0_3 = *var_a1;
                if (temp_v0_3 != NULL) {
                    M2C_FIELD(temp_v0_3, s8 *, 0x34) = 0;
                    *var_a1 = NULL;
                }
                temp_v0_4 = *var_a2;
                if (temp_v0_4 != NULL) {
                    M2C_FIELD(temp_v0_4, s8 *, 0x1C) = 0;
                    *var_a2 = NULL;
                }
                temp_v0_5 = *var_a3;
                if (temp_v0_5 != NULL) {
                    *temp_v0_5 = 0;
                    *var_a3 = NULL;
                }
                var_a3 += 19;
                var_a2 += 19;
                var_a1 += 19;
                var_a0 += 19;
                var_s2 += 1;
                var_v1 += 38;
            } while (var_s2 < (u32) spriteObjCount);
        }
        spriteObjCount = temp_t0;
        gSpriteCount = D_800E6DA0;
    }
    var_s6 = 0;
    temp_fs0 = D_8009B310;
    { void *p = &D_800704A0; var_s5 = (s8 *)p + 6; var_s4 = p; }
    var_s3 = 0;
    do {
        if (((s32) *(u16 *)((s8 *)&D_800704A4 + var_s3) >> mode) & 1) {
            temp_v0_6 = createSpriteObj();
            temp_s0 = temp_v0_6->unk4;
            copyObjFields(temp_v0_6, var_s4);
            temp_v0_6->unk4 = temp_s0;
            temp_v0_6->unk6 = (u16) (temp_v0_6->unk6 + lastSpriteOffset);
            applyShadowLevel(temp_v0_6);
            vec3FixedToFloat(temp_v0_6->unk24);
            temp_a0 = temp_v0_6->unk30;
            if (temp_a0 != NULL) {
                vec3FixedToFloat(temp_a0 + 0xC);
                vec3FixedToFloat(temp_v0_6->unk30);
            }
            vec3FixedToFloat(temp_v0_6->unk34);
            temp_a0_2 = temp_v0_6->unk40;
            if (temp_a0_2 != NULL) {
                vec3FixedToFloat(temp_a0_2 + 0xC);
                vec3FixedToFloat(temp_v0_6->unk40);
            }
            vec3FixedToFloat(temp_v0_6->unk14);
            temp_a0_3 = temp_v0_6->unk20;
            if (temp_a0_3 != NULL) {
                vec3FixedToFloat(temp_a0_3);
                vec3FixedToFloat((s8 *)temp_v0_6->unk20 + 0xC);
                vec3FixedToFloat((s8 *)temp_v0_6->unk20 + 0x18);
                vec3FixedToFloat((s8 *)temp_v0_6->unk20 + 0x24);
            }
            temp_v0_7 = temp_v0_6->unk40;
            temp_v0_6->unk38 = (f32) ((f64) temp_v0_6->unk38 + temp_fs0);
            if (temp_v0_7 != NULL) {
                M2C_FIELD(temp_v0_7, f32 *, 0x10) = (f32) ((f64) M2C_FIELD(temp_v0_7, f32 *, 0x10) + temp_fs0);
            }
            temp_v0_6->unkB = (u8) (temp_v0_6->unkB * 2);
            temp_v0_6->unk8 = (u16) (temp_v0_6->unk8 | 1);
            addSpriteTableEntry(var_s5, temp_v0_6->unk4);
            for (var_s2 = 1; (s32)var_s2 < (s32) temp_v0_6->unk47; var_s2++) {
                duplicateSpriteObj(temp_v0_6);
            }
        }
        var_s5 += 0x104;
        var_s4 += 65;
        var_s6 += 1;
        var_s3 += 0x104;
    } while (var_s6 < 0x9D);
    {
        s32 one;
        var_s2 = 0;
        one = 1;
        var_s1 = &spriteObjPool;
        var_s0 = (s8 *)&spriteObjPool + 0x46;
        do {
            if (*var_s0 == one) {
                *var_s0 = 0;
                queueSpriteRelease(var_s1);
            }
            var_s1 += 19;
            var_s2 += 1;
            var_s0 += 0x4C;
        } while ((s32)var_s2 < 0xD8);
    }
}
