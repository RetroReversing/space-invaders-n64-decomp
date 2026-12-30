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

void disableObj(void *);
void setObjVec3(void *, f32, f32, f32);
void releaseEffect(void *);
void resetObjScale(void *);
void releaseEntitySprites(void *);
void resetStageSlots(void *);
M2C_UNK clearEntryInUse(s32);
M2C_UNK destroyAlien(void *);
void *spawnEffectOfType(M2C_UNK, void *);
M2C_UNK soundCommand(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);
s32 areAllGroupsDone();
M2C_UNK loseLife(void *);
M2C_UNK queuePlayerPfsRequest(u8, M2C_UNK, M2C_UNK, M2C_UNK, s32);
M2C_UNK releaseSpriteObj(s32);
extern u8 soundsDisabled;
extern u8 alienCols;
extern u8 alienRows;
extern s32 alienGrid;
extern s32 D_800E68E4;
extern s32 gUfoActiveCount;

/* Runs the death sequence for one entity: counts down its timer, spawning an explosion
 * when it expires and then tearing it down; the children are blown up in a grid pass. */
s32 updateDyingEntity(void *arg0, void *arg1) {
    s32 timer;
    s32 timerNext;
    s32 col;
    s32 row;
    void *member;
    void *effectObj;
    timer = M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    if (timer > 0) {
        timerNext = timer - 1;
        M2C_FIELD(arg0, s32 *, 0x5C) = timerNext;
        if (timerNext == 0) {
            releaseEntitySprites(arg0);
        }
        setObjVec3(spawnEffectOfType(3, NULL), M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4) - 20.0f, M2C_FIELD(arg1, f32 *, 8));
        soundCommand(0xBBB, 0, 1, 0, 0);
        return 0;
    }
    if (M2C_FIELD(arg0, M2C_UNK **, 0xB8) != NULL) {
        M2C_FIELD(arg0, s32 *, 0xBC) = 0;
        releaseEffect(M2C_FIELD(arg0, M2C_UNK **, 0xB8));
        M2C_FIELD(arg0, M2C_UNK **, 0xB8) = NULL;
    }
    effectObj = spawnEffectOfType(2, M2C_FIELD(arg0, M2C_UNK **, 4));
    setObjVec3(effectObj, M2C_FIELD(arg0, f32 *, 8), M2C_FIELD(arg0, f32 *, 0xC) - 100.0f, M2C_FIELD(arg0, f32 *, 0x10));
    if (soundsDisabled != 0) {
        disableObj(M2C_FIELD(arg0, M2C_UNK **, 4));
        setObjVec3(effectObj, M2C_FIELD(arg0, f32 *, 8), M2C_FIELD(arg0, f32 *, 0xC), M2C_FIELD(arg0, f32 *, 0x10));
    }
    soundCommand(0xBB9, 0, 0, 0, 0);
    soundCommand(0x3EC, 0, 0, 0, 0);
    queuePlayerPfsRequest(M2C_FIELD(arg0, u8 *, 0x27), 0, 0xFFFF, 0x1E, 0);
    queuePlayerPfsRequest(M2C_FIELD(arg0, u8 *, 0x27), 1, 0xFFFF, 0x96, 1);
    M2C_FIELD(arg0, s8 *, 0x74) = 1;
    M2C_FIELD(arg0, s32 *, 0x78) = -1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x58) = 0;
    resetStageSlots(arg0);
    resetObjScale(arg0);
    releaseSpriteObj(M2C_FIELD(arg0, s32 *, 0x90));
    releaseSpriteObj(M2C_FIELD(arg0, s32 *, 0x9C));
    releaseSpriteObj(M2C_FIELD(arg0, s32 *, 0xA0));
    for (row = 0; row < alienRows; row += 1) {
        for (col = 0; col < alienCols; col += 1) {
            member = *(s32 *) (col * 4 + *(s32 *) (row * 4 + alienGrid));
            if (member != NULL && M2C_FIELD(member, u8 *, 0x15) != 3 && (u32) (M2C_FIELD(member, u8 *, 0x14) - 0xD) < 4U) {
                setObjVec3(spawnEffectOfType(0, NULL), M2C_FIELD(member, f32 *, 8), M2C_FIELD(member, f32 *, 0xC), M2C_FIELD(member, f32 *, 0x10));
                M2C_FIELD(member, s32 *, 0x68) = 0;
                destroyAlien(member);
                clearEntryInUse(M2C_FIELD(member, s32 *, 4));
            }
        }
    }
    if ((D_800E68E4 != 0 || gUfoActiveCount != 0) && (areAllGroupsDone() & 0xFF)) {
        soundCommand(0x3EB, 0, 0, 0, 0);
        return 1;
    }
    loseLife(arg0);
    return 1;
}

