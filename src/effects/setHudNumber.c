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

void setObjXY(void *, s16, s16); /* matched callee */
void setTextString(s32, u8 *); /* matched callee */
char * strcpy(char *, char *); /* matched callee */
M2C_UNK sprintf(s8 *, M2C_UNK *, u32);        /* extern */
extern s8 *hudNumberStr;
extern s32 hudNumberSlot;

/* Formats a number as decimal text, copies it to the HUD string buffer and text slot, and positions the slot so the digits line up. */ void setHudNumber(u32 value) {
    u8 digits[0x10];
    s16 xPos;

    sprintf(digits, "%d", value);
    if (value < 0xAU) {
        xPos = 0x12;
    } else {
        xPos = 0xB;
        if (value < 0x14U) {
            xPos = 0xD;
        }
    }
    if (hudNumberStr != NULL) {
        strcpy(hudNumberStr, digits);
    }
    if (hudNumberSlot != 0) {
        setTextString(hudNumberSlot, digits);
        setObjXY((void *) hudNumberSlot, xPos, 0xE);
    }
}

