#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
extern char fleetSlots[];
extern s32 fleetAttackCount;
void enableObj(void *);
u32 randomU32(void);
extern s32 D_800DA184;

typedef struct {
    u8 m0;
    char pad1[0xB];
    f32 mC;
    char pad10[0x10];
    s32 m20;
    char pad24[0x4];
    void **m28;
    s8 m2C;
    char pad2D[0x3];
    f32 m30;
} Rec_func_800358DC_temp_s2;

typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x8];
    s32 m10;
    s8 m14;
    char pad15[0x2];
    s8 m17;
    char pad18[0x4];
    s32 m1C;
} Rec_func_800358DC_temp_s0;

/* Launches fleet slot slotIdx: marks each live alien in it as attacking with a random delay and bumps fleetAttackCount. */ /* Launches fleet slot slotIdx: marks each live alien in it as attacking with a random delay, bumps fleetAttackCount, and updates the snapshot in D_800DA184 (now unnamed). */ void launchFleetSlot(s32 slotIdx) {
    s32 alienIdx;
    Rec_func_800358DC_temp_s0 *alien;
    Rec_func_800358DC_temp_s2 *slot;

    if (slotIdx < 4) {
        slot = (Rec_func_800358DC_temp_s2 *)((slotIdx * 0xA0) + fleetSlots);
        if (slot->m0 != 0) {
            slot->m2C = 0;
            slot->m30 = slot->mC;
            for (alienIdx = 0; alienIdx < slot->m20; alienIdx++) {
                alien = slot->m28[alienIdx];
                if (alien != NULL) {
                    alien->m14 = 3;
                    alien->m17 = 1;
                    alien->m10 = 0;
                    fleetAttackCount += 1;
                    {
                        u32 rand = randomU32();
                        void *m4 = alien->m4;
                        u32 attackTimer = rand % 30;
                        alien->m1C = attackTimer;
                        enableObj(m4);
                    }
                }
            }
            D_800DA184 = fleetAttackCount;
        }
    }
}

