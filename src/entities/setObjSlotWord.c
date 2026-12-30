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

typedef struct {
    s16 unk0;
    u8 pad2[0xE];
} Rec_arg0_B8;
typedef struct {
    u8 pad0[0x44];
    s16 unk44;
    u8 pad46[0x72];
    Rec_arg0_B8 unkB8[1];
} Rec_arg0;

/* Stores a 16-bit value in the object's slot record; slot 0 also updates the object's head word at 0x44. */ void setObjSlotWord(Rec_arg0 *obj, s32 slotIndex, s16 value) {
    s32 slot;

    slot = slotIndex & 0xFFFF;
    obj->unkB8[slot].unk0 = value;
    if (slot == 0) {
        obj->unk44 = value;
    }
}

