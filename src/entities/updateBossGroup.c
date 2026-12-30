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

void disableObj(void *);
s32 countEffectsLeft(void);
void releaseEffect(void *);
f32 sinAngle(s16);
M2C_UNK clearEntryInUse(void *);
M2C_UNK emptyUpdateHook(void *, M2C_UNK);
s32 sumSlotCountdowns(void);
s32 tickDyingSlot(void *, void *, s32 *, f32 *);
M2C_UNK updateBossPhase(void *);
M2C_UNK addPlayerScore(M2C_UNK, u32);

typedef struct {
    u8 unk0;
    u8 pad01[7];
    f32 unk8;
    u8 pad0C[0xB4];
} UnkB5158; /* size 0xC0 */

extern s32 meterDisplayValue;
extern u8 twoPlayerMode;
extern UnkB5158 gPlayers[2];
extern f32 carrierChildOffsets;
extern f32 D_800B5A48;
extern u8 bonusSlots;
extern f32 D_800B5A6C;
extern f32 D_800B5A70;
extern f32 D_800B5A94;
extern f32 D_800B5A98;
extern s32 slotCountdownCount;
extern u32 slotFlashState[];

/* Updates a boss group of four parts (at object offsets 0, 4, 8 and 0xC): sways
   them on sine waves, flashes the slot colours, and runs the boss phase. When the
   group is destroyed it awards the score once and returns 1. */
s32 updateBossGroup(void *boss) {
    f32 slotPos[3];
    s16 angle;
    s32 i;
    UnkB5158 *p;
    void *obj;
    s32 offset;

    M2C_FIELD(boss, s32 *, 0xF4) = sumSlotCountdowns();
    if (M2C_FIELD(boss, u8 *, 0x190) != 0) {
        void *tmp = M2C_FIELD(boss, void **, 0);
        meterDisplayValue = 0;
        disableObj(tmp);
        disableObj(M2C_FIELD(boss, void **, 4));
        disableObj(M2C_FIELD(boss, void **, 8));
        disableObj(M2C_FIELD(boss, void **, 0xC));
        if (M2C_FIELD(boss, void **, 0x194) != NULL) {
            releaseEffect(M2C_FIELD(boss, void **, 0x194));
            M2C_FIELD(boss, void **, 0x194) = NULL;
        }
    }
    if ((M2C_FIELD(boss, u8 *, 0x82) == 0xA) || (M2C_FIELD(boss, u8 *, 0x190) != 0)) {
        M2C_FIELD(boss, u8 *, 0x124) = 1;
        if (countEffectsLeft() == 0) {
            disableObj(M2C_FIELD(boss, void **, 0));
            disableObj(M2C_FIELD(boss, void **, 4));
            disableObj(M2C_FIELD(boss, void **, 8));
            disableObj(M2C_FIELD(boss, void **, 0xC));
            emptyUpdateHook(M2C_FIELD(boss, void **, 0), 0x808080);
            emptyUpdateHook(M2C_FIELD(boss, void **, 4), 0x808080);
            emptyUpdateHook(M2C_FIELD(boss, void **, 8), 0x808080);
            emptyUpdateHook(M2C_FIELD(boss, void **, 0xC), 0x808080);
            clearEntryInUse(M2C_FIELD(boss, void **, 0));
            clearEntryInUse(M2C_FIELD(boss, void **, 4));
            clearEntryInUse(M2C_FIELD(boss, void **, 8));
            clearEntryInUse(M2C_FIELD(boss, void **, 0xC));
            if (twoPlayerMode == 0) {
                addPlayerScore(1, M2C_FIELD(boss, u32 *, 0xD8));
            } else {
                addPlayerScore(1, M2C_FIELD(boss, u32 *, 0xD8) >> 1);
                addPlayerScore(2, M2C_FIELD(boss, u32 *, 0xD8) >> 1);
            }
            M2C_FIELD(boss, u8 *, 0x190) = 1;
            return 1;
        }
        return 0;
    }
    if (M2C_FIELD(boss, s32 *, 0xFC) != 0) {
        updateBossPhase(boss);
    }
    angle = M2C_FIELD(boss, u16 *, 0x76) + 0x4000;
    carrierChildOffsets = sinAngle(angle) * -1200.0f;
    D_800B5A48 = sinAngle((s16)(angle + 0x4000)) * -1200.0f;
    angle = M2C_FIELD(boss, u16 *, 0x76);
    D_800B5A6C = sinAngle((s16)(angle + 0x1B70)) * -1200.0f;
    D_800B5A70 = sinAngle((s16)(angle + 0x5B70)) * -1200.0f;
    angle = M2C_FIELD(boss, u16 *, 0x76) + 0x61C0;
    D_800B5A94 = sinAngle(angle) * -1200.0f;
    D_800B5A98 = sinAngle((s16)(angle + 0x4000)) * -1200.0f;
    if (M2C_FIELD(boss, u8 *, 0x124) != 1) {
        s32 j;
        for (j = 0; j < 2; j++) {
            UnkB5158 *q = &gPlayers[j];
            if (q->unk0 != 0) {
                if (q->unk8 < -1000.0f) {
                    q->unk8 = -990.0f;
                }
                if (q->unk8 > 1000.0f) {
                    q->unk8 = 990.0f;
                }
            }
        }
    }
    for (i = 0; i < slotCountdownCount; i++) {
        obj = NULL;
        switch (i) {
        case 2:
            obj = M2C_FIELD(boss, void **, 0x4);
            break;
        case 1:
            obj = M2C_FIELD(boss, void **, 0x8);
            break;
        case 0:
            obj = M2C_FIELD(boss, void **, 0xC);
            break;
        }
        switch (slotFlashState[i]) {
        case 0:
            break;
        case 1:
        case 2:
            emptyUpdateHook(obj, 0x808080);
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            emptyUpdateHook(obj, 0xFFFFFF);
            break;
        default:
            emptyUpdateHook(obj, 0x808080);
            break;
        }
        if ((s32)slotFlashState[i] > 0) {
            slotFlashState[i]--;
        }
        offset = i * 0x28;
        slotPos[0] = M2C_FIELD(boss, f32 *, 0x28) + *(f32 *)((u8 *)&carrierChildOffsets + offset);
        slotPos[1] = M2C_FIELD(boss, f32 *, 0x2C) + *(f32 *)((u8 *)&D_800B5A48 + offset);
        slotPos[2] = M2C_FIELD(obj, f32 *, 0x14);
        if (*(u8 *)((u8 *)&bonusSlots + offset) == 0) {
            if (M2C_FIELD(boss, s32 *, 0x168 + i * 4) >= 0) {
                if (M2C_FIELD(boss, s32 *, 0xFC) == 0) {
                    M2C_FIELD(boss, s32 *, 0x174) = M2C_FIELD(boss, s32 *, 0x168 + i * 4);
                    tickDyingSlot(boss, M2C_FIELD(boss, void **, 0), (s32 *)((u8 *)boss + 0x174), slotPos);
                    M2C_FIELD(boss, u8 *, 0x124) = 1;
                }
                tickDyingSlot(boss, obj, (s32 *)((u8 *)boss + 0x168 + i * 4), slotPos);
            }
        }
    }
    return 0;
}
