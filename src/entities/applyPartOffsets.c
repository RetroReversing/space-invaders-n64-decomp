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

void releaseEffect(void *); /* matched callee */
void copyObjectPosition(void *, void *); /* matched callee */
typedef struct {
    u8 pad0[1];
    u8 unk1;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0xCC];
    s32 unkDC;
    u8 padE0[0x10];
    s32 *unkF0[1];
} Rec_arg0;
typedef struct {
    u8 pad0[0x46];
    u8 unk46;
} Rec_temp_a0;

/* For each live part of a group, shifts the part's offset by the group kind and applies it; dead parts are reset. */ void applyPartOffsets(Rec_arg0 *group) {
    f32 partOffset[3];
    f32 var_ft0;
    f32 var_fv0;
    f32 var_fv1;
    s32 partIndex;
    u8 groupKind;
    Rec_temp_a0 *part;
    f32 var_fv0_w2;
    f32 var_ft0_w2;
    f32 var_fv1_w2;

    for (partIndex = 0; partIndex < group->unkDC; partIndex++) {
        part = (Rec_temp_a0 *) group->unkF0[partIndex];
        if ((void *) part != NULL && part->unk46 != 0) {
            partOffset[0] = group->unk4;
            partOffset[1] = group->unk8;
            partOffset[2] = group->unkC;
            groupKind = group->unk1;
            switch (groupKind) {
            case 0x0:
            case 0x3F:
                if (partIndex == 1) {
                    var_fv0 = partOffset[1] + 75.0f;
                    partOffset[1] = var_fv0;
                }
                break;
            case 0x2D:
            case 0x2E:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x35:
            case 0x36:
            case 0x38:
            case 0x3A:
                if (partIndex == 1) {
                    var_fv0_w2 = partOffset[1] + 130.0f;
                    partOffset[1] = var_fv0_w2;
                    break;
                }
                break;
            case 0x37:
                switch (partIndex) {
                case 0:
                    partOffset[0] += -70.0f;
                    partOffset[1] += -40.0f;
                    break;
                case 1:
                    partOffset[0] += 60.0f;
                    break;
                case 2:
                    partOffset[0] += -20.0f;
                    partOffset[1] += 50.0f;
                    break;
                }
                break;
            case 0x3:
                partOffset[1] -= 60.0f;
                partOffset[2] -= 30.0f;
                break;
            }
            copyObjectPosition((void *) part, partOffset);
        } else {
            releaseEffect((void *) group);
        }
    }
}

