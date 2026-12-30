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

void disableObj(void *); /* matched callee */
void copyObjectPosition(void *, void *); /* matched callee */
void *acquireSpriteByName(void *);                        /* extern */
M2C_UNK queueSpriteRelease(void *);                      /* extern */
s16 findShrapnelType(void *);                          /* extern */
M2C_UNK spawnShrapnel(void *, s16);                 /* extern */

/* Handles an event (type at +0x104) sent from a parent object to a child: type 0 moves the child sprite to the parent position plus its offset, type 2 spawns shrapnel, type 4 disables the parent. */ void handleChildEvent(void *arg0, void *arg1) {
    f32 pos[3];
    u32 eventType;
    void *childSprite;

    eventType = M2C_FIELD(arg1, u32 *, 0x104);
    switch (eventType) {
    case 0:
        childSprite = acquireSpriteByName(arg1);
        if (childSprite != NULL) {
            pos[0] = M2C_FIELD(arg0, f32 *, 0xC) + M2C_FIELD(arg1, f32 *, 0x10C);
            pos[1] = M2C_FIELD(arg0, f32 *, 0x10) + M2C_FIELD(arg1, f32 *, 0x110);
            pos[2] = M2C_FIELD(arg0, f32 *, 0x14) + M2C_FIELD(arg1, f32 *, 0x114);
            queueSpriteRelease(childSprite);
            copyObjectPosition(childSprite, pos);
            return;
        }
    default:
    case 1:
    case 3:
    case 5:
    case 6:
    case 7:
        return;
    case 2:
        spawnShrapnel(arg0, findShrapnelType(arg1));
        return;
    case 4:
        disableObj(arg0);
        break;
    }
}

