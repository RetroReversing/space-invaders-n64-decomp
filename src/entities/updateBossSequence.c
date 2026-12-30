#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Struct2C7B8;

void emptyUpdateHook(s32, s32);
void noopBossHook(s32, s32, Vec3f *);
void setBossFlashColor(s32, s32);
void soundCommand(s32, s32, s32, s32, s32);

extern s32 D_8006E5F8;
extern s32 D_8006E5FC;
extern f32 carrierChildOffsets;
extern f32 D_800B5A48;
extern s32 slotCountdowns;
extern u8 bonusSlots;
extern u8 D_800B5A84;
extern u8 D_800B5AAC;

/* Runs one frame of the boss sequence: at start it shows the warning at the start point, animates the two side objects on a 4-frame cycle, and after 160 frames removes them and returns 1 when done. */ s32 updateBossSequence(Struct2C7B8 *seq) {
    Vec3f pos;
    Vec3f startPos;

    if (D_8006E5F8 == 0) {
        startPos.x = carrierChildOffsets;
        startPos.y = D_800B5A48;
        startPos.z = 0.0f;
        pos = startPos;
        if (bonusSlots != 0) {
            if (D_800B5AAC != 0 || D_800B5A84 != 0) {
                noopBossHook(seq->unkC, 0x78, &pos);
                soundCommand(0xBC2, 0, 3, 0, 0);
            } else {
                return 1;
            }
        } else {
            return 1;
        }
    }
    if (D_8006E5F8 == 0xA0) {
        emptyUpdateHook(seq->unk4, 0x808080);
        emptyUpdateHook(seq->unk8, 0x808080);
        D_8006E5F8 = 0;
        return 1;
    }
    if (D_800B5AAC != 0) {
        setBossFlashColor(seq->unk4, D_8006E5FC);
        if (bonusSlots != 0 && slotCountdowns < 0x1F) {
            slotCountdowns++;
        }
    }
    if (D_800B5A84 != 0) {
        setBossFlashColor(seq->unk8, D_8006E5FC);
        if (bonusSlots != 0 && slotCountdowns < 0x1F) {
            slotCountdowns++;
        }
    }
    D_8006E5F8++;
    if (D_8006E5FC++ >= 3) {
        D_8006E5FC = 0;
    }
    return 0;
}

