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

void transformPointByMatrix(void *, void *, void *); /* matched callee */
void *allocDrawRecord();                              /* extern */
s16 isInsideViewVolume(f32 *, f32);                      /* extern */
extern M2C_UNK viewMatrix;

/* Projects the entity's world position into view space (unless flag 0x20 is set), culls it against the view volume unless flag 0x40 forces it, and if it is visible allocates a draw record and copies the entity's draw state into it. */ void queueEntityForDraw(void *entity) {
    f32 worldPos[3];
    f32 viewPos[3];
    f32 posX;
    f32 posZ;
    f32 posY;
    f32 radius;
    s16 visibility;
    s32 flags;
    void *record;

    posX = M2C_FIELD(entity, f32 *, 0xC);
    worldPos[0] = posX;
    posY = M2C_FIELD(entity, f32 *, 0x10);
    worldPos[1] = posY;
    posZ = M2C_FIELD(entity, f32 *, 0x14);
    worldPos[2] = posZ;
    visibility = 1;
    if (!(M2C_FIELD(entity, s32 *, 4) & 0x20)) {
        transformPointByMatrix(&viewMatrix, worldPos, viewPos);
    } else {
        viewPos[0] = posX;
        viewPos[1] = posY;
        viewPos[2] = posZ;
    }
    flags = M2C_FIELD(entity, s32 *, 4);
    if (!(flags & 0x40)) {
        radius = M2C_FIELD(entity, f32 *, 0x2C);
        if (flags & 8) {
            radius *= M2C_FIELD(entity, f32 *, 0x28);
        }
        visibility = isInsideViewVolume(viewPos, radius);
        if (visibility & 0xFFFF) {
            goto block_7;
        }
    } else {
block_7:
        record = allocDrawRecord();
        M2C_FIELD(record, s16 *, 4) = 4;
        M2C_FIELD(record, s32 *, 0) = (s32) M2C_FIELD(entity, s32 *, 4);
        M2C_FIELD(record, s16 *, 6) = visibility;
        M2C_FIELD(record, f32 *, 0x38) = viewPos[0];
        M2C_FIELD(record, f32 *, 0x3C) = viewPos[1];
        M2C_FIELD(record, f32 *, 0x40) = viewPos[2];
        M2C_FIELD(record, f32 *, 0x2C) = worldPos[0];
        M2C_FIELD(record, f32 *, 0x30) = worldPos[1];
        M2C_FIELD(record, f32 *, 0x34) = worldPos[2];
        M2C_FIELD(record, u16 *, 0xE) = (u16) M2C_FIELD(entity, u16 *, 0x1A);
        M2C_FIELD(record, u16 *, 0x10) = (u16) M2C_FIELD(entity, u16 *, 0x1C);
        M2C_FIELD(record, u16 *, 0x12) = (u16) M2C_FIELD(entity, u16 *, 0x1E);
        M2C_FIELD(record, f32 *, 0x20) = (f32) M2C_FIELD(entity, f32 *, 0x20);
        M2C_FIELD(record, f32 *, 0x24) = (f32) M2C_FIELD(entity, f32 *, 0x24);
        M2C_FIELD(record, s32 *, 0x44) = (s32) M2C_FIELD(entity, s32 *, 0x3C);
        M2C_FIELD(record, s16 *, 8) = (s16) (M2C_FIELD(entity, u16 *, 0x44) + M2C_FIELD(entity, u16 *, 0x46));
        if (!(M2C_FIELD(entity, s32 *, 4) & 0x4000)) {
            M2C_FIELD(record, u16 *, 0xC) = 0U;
            return;
        }
        M2C_FIELD(record, u16 *, 0xC) = (u16) M2C_FIELD(entity, u16 *, 0x48);
    }
}

