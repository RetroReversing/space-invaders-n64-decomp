#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    void *unk4;
    void *unk8;
    void *unkC;
    void *unk10;
    u8 pad14[0x14];
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    u8 pad34[0x4E];
    u8 unk82;
    u8 pad83[0x55];
    u32 unkD8;
    u8 padDC[0x18];
    s32 unkF4;
    u8 padF8[0x4];
    s32 unkFC;
    u8 pad100[0x24];
    s8 unk124;
    s8 unk125;
    u8 pad126[0x2];
    s32 unk128;
    u8 pad12C[0x38];
    s32 unk164;
    u8 pad168[0x28];
    u8 unk190;
    u8 pad191[0x7];
    void *unk198;
    void *unk19C;
    void *unk1A0;
} Struct23E30;

typedef struct {
    u8 pad0[0xC];
    f32 x;
    f32 y;
    f32 z;
} Struct23E30Sub;

void disableObj(void *); /* matched callee */
void setSlotFlagBit16(s32, s32); /* matched callee */
void startScreenWobble(void); /* matched callee */
void stopScreenWobble(void); /* matched callee */
s32 countEffectsLeft(void); /* matched callee */
void setObjVec3(void *, f32, f32, f32); /* matched callee */
void copyObjectPosition(void *, void *); /* matched callee */
s32 clearEntryInUse(s32);
s32 noopStateHandler(s32, s32, s32);
s32 emptyUpdateHook(s32, s32);
s32 sumSlotCountdowns(void);
s32 updateFleetSweep(void *);
s32 updateFleetIntro(void *);
s32 updateEntrySequence(void *);
s32 updateFleetMovement(void *);
void *spawnEffectOfType(s32, s32);
s32 soundCommand(s32, void *, s32, s32, s32);
s32 addPlayerScore(s32, u32);
s32 queuePlayerPfsRequest(s32, s32, s32, s32, s32);
s32 releaseSpriteObj(void *);

extern s32 slotCount;
extern s32 meterDisplayValue;
extern u8 twoPlayerMode;
extern f64 D_80098D08;
extern f64 D_80098D10;
extern s32 D_800B5B08;
extern s32 slotFlashState[];

/* Per-frame stage update: tears down when unk190 is set, runs a countdown intro while unkFC is 0, then the play update. */ s32 updateStageState(Struct23E30 *stage) {
    f32 pos[3];
    f32 camPos[3];
    f32 tmpY;
    f32 tmpZ;
    s32 idx;

    stage->unkF4 = sumSlotCountdowns();
    if (stage->unk190 == 1) {
        meterDisplayValue = 0;
        setSlotFlagBit16(stage->unk0, 0xC);
        setSlotFlagBit16(stage->unk0, 0xB);
        setSlotFlagBit16(stage->unk0, 0xE);
        setSlotFlagBit16(stage->unk0, 0xD);
        setSlotFlagBit16(stage->unk0, 4);
        disableObj((void *) stage->unk0);
        disableObj(stage->unk4);
        disableObj(stage->unk8);
        disableObj(stage->unkC);
        disableObj(stage->unk10);
        if (countEffectsLeft() == 0) {
            stopScreenWobble();
            return 1;
        }
        return 0;
    }

    if (stage->unkFC == 0) {
        stage->unk124 = 1;
        if (stage->unk128 != 3 && stage->unk190 == 0) {
            stage->unk128 = 3;
            stage->unk125 = 1;
            stage->unk124 = 1;
            soundCommand(0xBC1, NULL, 1, 0, 0);
            releaseSpriteObj(stage->unk198);
            releaseSpriteObj(stage->unk19C);
            startScreenWobble();
            queuePlayerPfsRequest(0, 1, 0xFFFF, 0x1E, 1);
            if (twoPlayerMode == 1) {
                queuePlayerPfsRequest(1, 1, 0xFFFF, 0x1E, 1);
            }
            return 0;
        }
        if (stage->unk164 == 0x168) {
            soundCommand(0xBC1, NULL, 1, 0, 0);
            soundCommand(0x3EC, NULL, 0, 0, 0);
            soundCommand(0xBB9, NULL, 0, 0, 0);
            disableObj(stage->unk4);
            disableObj(stage->unk8);
            disableObj(stage->unkC);
            disableObj(stage->unk10);
            setObjVec3(spawnEffectOfType(0xC, stage->unk0), stage->unk28, stage->unk2C - 100.0f, stage->unk30);
        }
        if (stage->unk164 == 0xA0) {
            soundCommand(0xBB9, NULL, 0, 0, 0);
        }
        stage->unk164 -= 1;
        if (stage->unk164 == 0) {
            disableObj((void *) stage->unk0);
            emptyUpdateHook(stage->unk0, 0x808080);
            clearEntryInUse(stage->unk0);
            clearEntryInUse((s32) stage->unk4);
            clearEntryInUse((s32) stage->unk8);
            clearEntryInUse((s32) stage->unkC);
            clearEntryInUse((s32) stage->unk10);
            releaseSpriteObj(stage->unk198);
            releaseSpriteObj(stage->unk19C);
            releaseSpriteObj(stage->unk1A0);
            if (twoPlayerMode == 0) {
                addPlayerScore(1, stage->unkD8);
            } else {
                addPlayerScore(1, stage->unkD8 >> 1);
                addPlayerScore(2, stage->unkD8 >> 1);
            }
            stage->unk190 = 1;
        }
        return 0;
    }

    pos[0] = stage->unk28 - 170.0f;
    pos[1] = stage->unk2C + 120.0f;
    pos[2] = stage->unk30 + 150.0f;
    copyObjectPosition(stage->unk198, pos);
    pos[0] = stage->unk28 + 170.0f;
    pos[1] = stage->unk2C + 120.0f;
    pos[2] = stage->unk30 + 150.0f;
    copyObjectPosition(stage->unk19C, pos);
    camPos[0] = ((Struct23E30Sub *) stage->unk0)->x;
    tmpY = ((Struct23E30Sub *) stage->unk0)->y;
    camPos[1] = tmpY;
    tmpZ = ((Struct23E30Sub *) stage->unk0)->z;
    camPos[1] = (f32) ((f64) tmpY + D_80098D08);
    camPos[2] = tmpZ;
    camPos[2] = (f32) ((f64) tmpZ - D_80098D10);
    copyObjectPosition(stage->unk1A0, camPos);

    if (stage->unkFC != 0) {
        for (idx = 0; idx < slotCount; idx++) {
            switch (slotFlashState[idx]) {
                case 5:
                case 6:
                    noopStateHandler(stage->unk0, idx, 0xFFFFFF);
                    break;
                case 3:
                case 4:
                    noopStateHandler(stage->unk0, idx, 0);
                    break;
                case 1:
                case 2:
                    noopStateHandler(stage->unk0, idx, 0xFFFFFF);
                    break;
                case 0:
                    noopStateHandler(stage->unk0, idx, 0x808080);
                    break;
            }
            if (slotFlashState[idx] > 0) {
                slotFlashState[idx]--;
            }
        }
        if (stage->unk128 == 3) {
            soundCommand(0xFA1, &stage->unk28, 0, 0, 0);
            return 0;
        }
        if (stage->unkFC == 1) {
            if (stage->unk82 == 0xA) {
                stage->unk82 = 0;
            }
            D_800B5B08 = 0;
            updateEntrySequence(stage);
            return 0;
        }
        if (stage->unk82 == 0xA) {
            if (stage->unkFC >= 3) {
                updateFleetSweep(stage);
                return 0;
            }
            updateFleetMovement(stage);
            return 0;
        }
        updateFleetIntro(stage);
    }
    return 0;
}

