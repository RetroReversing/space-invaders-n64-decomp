#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void setObjVec3(void *, f32, f32, f32); /* matched callee */
M2C_UNK clearEntryInUse(s32);                         /* extern */
M2C_UNK destroyAlien(void *);                      /* extern */
M2C_UNK explodeAlien(void *);                      /* extern */
M2C_UNK tickDyingEffect(s32, s32);                    /* extern */
void *spawnEffectOfType(M2C_UNK, s32);                  /* extern */
M2C_UNK setMarchDoneCallback(M2C_UNK *, void *);           /* extern */
u8 updateDyingEntity(void *, void *);                   /* extern */
M2C_UNK stepObjPhase(void *, s32);                 /* extern */
M2C_UNK releaseSpriteObj(s32);                         /* extern */
extern u8 soundsDisabled;
extern M2C_UNK loseLife;

/* Handles a collision event: source is the shot or bomb (kind in its field 0) and
   target is the object it touched. Kind 0x4 is a hit on an alien: it draws the
   hit effect, destroys the alien and updates the fleet phase. Kind 0x400 is the
   other hit: it awards points and, if the game is not in the special mode, draws
   the effect and clears the target's pending counter. */
void handleCollisionEvent(void *source, void *target) {
    u8 kind;
    u8 kind2;
    s32 temp_a1;
    void *fleet;

    if (M2C_FIELD(target, u8 *, 0) == 0) {
        return;
    }

    switch (M2C_FIELD(source, u32 *, 0)) {
    case 0x4:
        setObjVec3(spawnEffectOfType(0, M2C_FIELD(target, s32 *, 4)), M2C_FIELD(target, f32 *, 8), M2C_FIELD(target, f32 *, 0xC), M2C_FIELD(target, f32 *, 0x10));
        destroyAlien(target);
        kind = M2C_FIELD(target, u8 *, 0x15);
        if (((kind != 0xA) & (kind != 0xF)) && ((kind != 7) & (kind != 0xD))) {
            clearEntryInUse(M2C_FIELD(target, s32 *, 4));
        }
        fleet = M2C_FIELD(source, M2C_UNK **, 8);
        if (M2C_FIELD(fleet, u8 *, 0xAC) != 0) {
            if ((M2C_FIELD(target, u8 *, 0x15) != 5) || (M2C_FIELD(target, s32 *, 0x70) == 1)) {
                temp_a1 = M2C_FIELD(target, u8 *, 0x2C);
                if (M2C_FIELD(fleet, u8 *, 0x86) != (u8)temp_a1) {
                    if (M2C_FIELD(fleet, u8 *, 0x87) != 4) {
                        M2C_FIELD(fleet, u8 *, 0x86) = temp_a1;
                        M2C_FIELD(M2C_FIELD(source, M2C_UNK **, 8), u8 *, 0x87) = 0U;
                        stepObjPhase(M2C_FIELD(source, M2C_UNK **, 8), temp_a1);
                    }
                } else {
                    stepObjPhase(M2C_FIELD(source, M2C_UNK **, 8), temp_a1);
                }
            }
            goto check_13;
        }
        if (!updateDyingEntity(fleet, (u8 *)target + 8)) {
check_13:
            if ((M2C_FIELD(target, u8 *, 0x14) == 0x13) && ((kind2 = M2C_FIELD(target, u8 *, 0x15), (((kind2 == 0xA) | (kind2 == 0xF)) != 0)) || (((kind2 == 7) | (kind2 == 0xD)) != 0))) {
                clearEntryInUse(M2C_FIELD(target, s32 *, 4));
            }
        } else {
            setMarchDoneCallback(&loseLife, M2C_FIELD(source, M2C_UNK **, 8));
        }
        break;
    case 0x200:
        break;
    case 0x400:
        if ((soundsDisabled == 0) && (M2C_FIELD(target, u8 *, 0x15) != 0xF)) {
            tickDyingEffect(M2C_FIELD(source, s32 *, 0x1C), 2);
        } else {
            tickDyingEffect(M2C_FIELD(source, s32 *, 0x1C), 0x3E8);
        }
        if (soundsDisabled == 0) {
            setObjVec3(spawnEffectOfType(0, M2C_FIELD(target, s32 *, 4)), M2C_FIELD(target, f32 *, 8), M2C_FIELD(target, f32 *, 0xC), M2C_FIELD(target, f32 *, 0x10));
            M2C_FIELD(target, s32 *, 0x68) = 0;
            explodeAlien(target);
            clearEntryInUse(M2C_FIELD(target, s32 *, 4));
            if (M2C_FIELD(target, u8 *, 0x15) == 0xF) {
                releaseSpriteObj(M2C_FIELD(target, s32 *, 0x74));
                releaseSpriteObj(M2C_FIELD(target, s32 *, 0x78));
            }
        }
        break;
    }
}
