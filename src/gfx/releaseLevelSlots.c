#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void freeAssetSlot(void *);
extern u16 unloadTimer;
extern u8 unloadAllPending;
extern s8 pendingUnloadKind;
extern u16 unloadTimerStep;
extern void *typeFFrame0Data;
extern void *typeFFrame1Data;
extern void *gObjModelMuted;
extern void *D_800AFC60;
extern void *gSpawnParam;
extern void *gDefaultObjModel;
extern void *D_800AFC78;
extern void *soundOffSlotData;

/* Counts down the unload timer and, when a pending unload kind is set, frees
 * the asset slots that kind no longer needs. */
void releaseLevelSlots(s32 kind) {
    if (pendingUnloadKind == -1) {
        return;
    }
    unloadTimer -= unloadTimerStep;
    if (unloadAllPending != 0) {
        freeAssetSlot(soundOffSlotData);
        freeAssetSlot(D_800AFC78);
        freeAssetSlot(gDefaultObjModel);
        freeAssetSlot(gSpawnParam);
        freeAssetSlot(D_800AFC60);
        freeAssetSlot(gObjModelMuted);
        unloadAllPending = 0;
        pendingUnloadKind = -1;
        return;
    }
    pendingUnloadKind = -1;
    switch (kind) {
    case 1:
        freeAssetSlot(gObjModelMuted);
        break;
    case 2:
        freeAssetSlot(D_800AFC78);
        freeAssetSlot(gDefaultObjModel);
        freeAssetSlot(gSpawnParam);
        freeAssetSlot(D_800AFC60);
        freeAssetSlot(gObjModelMuted);
        freeAssetSlot(typeFFrame1Data);
        freeAssetSlot(typeFFrame0Data);
        break;
    case 3:
        freeAssetSlot(gSpawnParam);
        freeAssetSlot(D_800AFC60);
        freeAssetSlot(gObjModelMuted);
        freeAssetSlot(typeFFrame1Data);
        freeAssetSlot(typeFFrame0Data);
        break;
    case 4:
    case 7:
        freeAssetSlot(D_800AFC78);
        freeAssetSlot(gDefaultObjModel);
        freeAssetSlot(gSpawnParam);
        freeAssetSlot(D_800AFC60);
        freeAssetSlot(gObjModelMuted);
        freeAssetSlot(typeFFrame0Data);
        break;
    case 5:
        freeAssetSlot(D_800AFC78);
        freeAssetSlot(D_800AFC60);
        freeAssetSlot(gObjModelMuted);
        freeAssetSlot(typeFFrame0Data);
        break;
    case 8:
        freeAssetSlot(gDefaultObjModel);
        freeAssetSlot(gSpawnParam);
        freeAssetSlot(D_800AFC60);
        freeAssetSlot(gObjModelMuted);
        freeAssetSlot(typeFFrame1Data);
        freeAssetSlot(typeFFrame0Data);
        break;
    case 9:
        freeAssetSlot(gSpawnParam);
        freeAssetSlot(D_800AFC60);
        freeAssetSlot(typeFFrame0Data);
        break;
    case 6:
    case 10:
        freeAssetSlot(gObjModelMuted);
        freeAssetSlot(typeFFrame0Data);
        break;
    }
}
