#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *);
void enableObj(void *);
void disableObj(void *);
void *initStageObjectForMode(s32);
s32 resetObjState(void *);
extern const f32 fleetBottomY;
extern s32 D_8006E538;
extern s32 carrierChildOffsets;
extern s32 D_800B5A48;
extern f32 D_800B5A4C;
extern f32 D_800B5A50;
extern s32 D_800B5A54;
extern s32 slotCountdowns;
extern s8 bonusSlots;
extern s8 D_800B5A5D;
extern s32 D_800B5A60;
extern s32 D_800B5A64;
extern s32 slotCountdownCount;
/* Resets a bomb stage: its object is recreated and parked at the fleet's bottom height, the drop point and reload counters are set, and the slot countdowns are reset. */
void initBombStage(BombStage *stage) {
    f32 sp18[3];

    (*(s32 *)((s8 *)stage + 0x28)) = 0;
    (*(s32 *)((s8 *)stage + 0xF8)) = 0x1E;
    (*(s32 *)((s8 *)stage + 0xF4)) = 0x1E;
    (*(s32 *)((s8 *)stage + 0xFC)) = 1;
    (*(s32 *)((s8 *)stage + 0x114)) = 0;
    (*(s32 *)((s8 *)stage + 0x100)) = 0;
    (*(s32 *)((s8 *)stage + 0x104)) = 0x3C;
    (*(s32 *)((s8 *)stage + 0x118)) = 1;
    (*(s8 *)((s8 *)stage + 0x82)) = 0xA;
    (*(s8 *)((s8 *)stage + 0xEC)) = 0;
    (*(s8 *)((s8 *)stage + 0x124)) = 1;
    (*(s8 *)((s8 *)stage + 0x125)) = 1;
    (*(s32 *)((s8 *)stage + 0xF0)) = 0x4B0;
    (*(s32 *)((s8 *)stage + 0x128)) = 0;
    stage->y = fleetBottomY;
    (*(s32 *)((s8 *)stage + 0x164)) = 0x186;
    stage->z = 12000.0f;
    (*(f32 *)((s8 *)stage + 0xE4)) = 200.0f;
    stage->dropOffsetY = 525.0f;
    (*(f32 *)((s8 *)stage + 0xE0)) = 0.5f;
    stage->obj = initStageObjectForMode(4);
    setObjPosition(stage->obj, &D_8006E538);
    disableObj(stage->obj);
    enableObj(stage->obj);
    setObjPosition(stage->obj, &D_8006E538);
    resetObjState(stage->obj);
    slotCountdownCount = (*(s32 *)((s8 *)stage + 0xFC));
    carrierChildOffsets = 0;
    D_800B5A48 = 0;
    D_800B5A54 = 0;
    slotCountdowns = 0x1E;
    bonusSlots = 1;
    D_800B5A5D = 0;
    D_800B5A60 = 0x63;
    D_800B5A64 = 0x63;
    D_800B5A4C = 250.0f;
    D_800B5A50 = 100.0f;
}
