#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void releaseEffect(void *); /* matched callee */
void setEffectPosition(void *, f32, f32, f32); /* matched callee */
void setEffectVelocity(void *, f32, f32, f32); /* matched callee */
void setEffectAccel(void *, f32, f32, f32); /* matched callee */
void spawnObjTextBox(void *); /* matched callee */
void freeEffectBuffer(void *); /* matched callee */
void resetObjScale(void *); /* matched callee */
M2C_UNK setObjScale(s32, f32 *);
M2C_UNK spawnCornerObjects();
void *spawnEffect(M2C_UNK);
M2C_UNK soundCommand(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);
M2C_UNK positionObjSoundEmitters(void *);
M2C_UNK stepObjPhase(void *);
extern u8 D_80070422;
extern s32 D_80070424;
extern u8 D_800D8FBC;
extern void *D_800E4DC0;

/* Handles an event for an object: msg 4 is the per-frame update (dispatched on the object's
 * state), msg 16 sets up the object's visual at its position. */
void handleObjEvent(void *ctx, s32 msg, void *obj) {
    f32 scale[3];
    s32 count;
    void *state;
    void *newObj;
    void *p;

    state = M2C_FIELD(ctx, M2C_UNK **, 8);
    p = obj;
    switch (M2C_FIELD(ctx, s32 *, 0)) {
    case 4:
        freeEffectBuffer(obj);
        switch (M2C_FIELD(obj, s32 *, 0x94)) {
        case 2:
            count = M2C_FIELD(state, s32 *, 0x50);
            M2C_FIELD(state, u8 *, 0x58) = 5U;
            if (count < 2) {
                M2C_FIELD(state, s32 *, 0x50) = count + 1;
            }
            break;
        case 9:
            if (M2C_FIELD(state, u8 *, 0x58) != 4) {
                scale[0] = 0.7f;
                scale[1] = 0.7f;
                scale[2] = 0.7f;
                M2C_FIELD(state, u8 *, 0x58) = 4U;
                setObjScale(M2C_FIELD(state, s32 *, 4), scale);
                M2C_FIELD(state, f32 *, 0x6C) = M2C_FIELD(state, f32 *, 0x6C) / 1.4286f;
            }
            break;
        case 10:
            M2C_FIELD(state, u8 *, 0x58) = 1;
            resetObjScale(state);
            break;
        case 11:
            M2C_FIELD(state, u8 *, 0x58) = 2;
            resetObjScale(state);
            break;
        case 20:
            if (D_80070422 == 0) {
                newObj = spawnEffect(0x39);
                D_800E4DC0 = newObj;
                setEffectPosition(newObj, 0.0f, 0.0f, 0.0f);
                setEffectVelocity(D_800E4DC0, 0.0f, 0.0f, 0.0f);
                setEffectAccel(D_800E4DC0, 0.0f, 0.0f, 0.0f);
                D_80070422 = 1;
                D_80070424 = 0x12C;
            }
            break;
        case 21:
            spawnCornerObjects();
            break;
        case 24:
            M2C_FIELD(state, s32 *, 0x5C) = 1;
            positionObjSoundEmitters(state);
            break;
        case 30:
            M2C_FIELD(state, s8 *, 0x87) = 4;
            if (M2C_FIELD(state, u8 *, 0x86) == 0xFF) {
                switch (D_800D8FBC) {
                case 1:
                    M2C_FIELD(state, u8 *, 0x86) = 1;
                    break;
                case 2:
                    M2C_FIELD(state, u8 *, 0x86) = 5;
                    break;
                case 3:
                    M2C_FIELD(state, u8 *, 0x86) = 6;
                    break;
                case 4:
                    M2C_FIELD(state, u8 *, 0x86) = 7;
                    break;
                case 5:
                    M2C_FIELD(state, u8 *, 0x86) = 8;
                    break;
                case 6:
                    M2C_FIELD(state, u8 *, 0x86) = 9;
                    break;
                case 7:
                    M2C_FIELD(state, u8 *, 0x86) = 0xA;
                    break;
                case 8:
                    M2C_FIELD(state, u8 *, 0x86) = 0xB;
                    break;
                case 9:
                    M2C_FIELD(state, u8 *, 0x86) = 0xC;
                    break;
                case 10:
                    M2C_FIELD(state, u8 *, 0x86) = 0xD;
                    break;
                }
            }
            stepObjPhase(state);
            break;
        }
        releaseEffect(p);
        soundCommand(0xBBA, 0, 0, 0, 0);
        return;
    case 16:
        setEffectVelocity(obj, 0.0f, 0.0f, 0.0f);
        setEffectAccel(obj, 0.0f, 0.0f, 0.0f);
        setEffectPosition(obj, M2C_FIELD(obj, f32 *, 4), 915.0f, M2C_FIELD(obj, f32 *, 0xC));
        spawnObjTextBox(obj);
        return;
    }
}

