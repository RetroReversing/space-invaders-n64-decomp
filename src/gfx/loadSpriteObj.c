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

void setObjPosition();
void setObjSerial();
void disableObj();
void setSpriteShadow();
s16 loadTextureSlot();
s16 openTextureEntry();
void *spawnEntity();
s32 setObjScale();
extern s16 spriteTexSlot;
extern void *spriteObj;
extern char spritePos[];
extern char spriteScale[];

/* Loads the sprite texture slot for assetId (reusing the open slot if there is one), creates the sprite object on first use, and resets its position and scale before hiding it. */ s16 loadSpriteObj(s32 assetId, s32 texParam) {
    void *newObj;

    if (spriteTexSlot != -1) {
        spriteTexSlot = openTextureEntry(spriteTexSlot, assetId, 0);
    } else {
        spriteTexSlot = loadTextureSlot(assetId, 0);
    }
    if (spriteTexSlot != -1) {
        if (spriteObj == NULL) {
            newObj = spawnEntity(4);
            spriteObj = newObj;
            setSpriteShadow(newObj, 2, 0xFF);
        }
        setObjSerial(spriteObj, texParam & 0xFFFF);
        M2C_FIELD(spriteObj, s16 *, 0x1A) = 0;
        M2C_FIELD(spriteObj, s16 *, 0x1C) = 0;
        M2C_FIELD(spriteObj, s16 *, 0x1E) = 0;
        setObjPosition(spriteObj, spritePos);
        setObjScale(spriteObj, spriteScale);
        disableObj(spriteObj);
    }
    return spriteTexSlot;
}

