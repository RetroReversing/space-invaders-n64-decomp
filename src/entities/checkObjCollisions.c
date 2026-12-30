#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 testAlienGridHit(s32, s32);
s32 testObjBeyondLeft(s32);
s32 testObjBeyondRight(s32);
s32 testObjBeyondTop(s32);
s32 testObjBeyondBottom(s32);
s32 testObjHitsSlotRect(s32);
s32 testObjHitsFixedRect(s32);
s32 testObjHitsCountdownSlot(s32);
s32 testObjHitsBoxList(s32, s32);
s32 testObjHitsOtherObj(s32);
s32 noMask200HitCheck(s32);

/* Tests an object against the enabled collision and boundary checks in hitMask; returns the first hit flag, or 0 if none. */ s32 checkObjCollisions(s32 hitMask, s32 obj, s32 extra) {
    s32 hitFlag = 0;

    if (hitMask & 3) {
        hitFlag = testAlienGridHit(1, obj);
    } else if (hitMask & 1) {
        hitFlag = testAlienGridHit(2, obj);
    } else if (hitMask & 2) {
        hitFlag = testAlienGridHit(3, obj);
    }

    if (hitFlag == 0 && (hitMask & 0x40)) {
        hitFlag = testObjBeyondLeft(obj);
    }
    if (hitFlag == 0 && (hitMask & 0x80)) {
        hitFlag = testObjBeyondRight(obj);
    }
    if (hitFlag == 0 && (hitMask & 0x10)) {
        hitFlag = testObjBeyondTop(obj);
    }
    if (hitFlag == 0 && (hitMask & 0x20)) {
        hitFlag = testObjBeyondBottom(obj);
    }
    if (hitFlag == 0 && (hitMask & 0x4)) {
        hitFlag = testObjHitsSlotRect(obj);
    }
    if (hitFlag == 0 && (hitMask & 0x8)) {
        hitFlag = testObjHitsFixedRect(obj);
    }
    if (hitFlag == 0 && (hitMask & 0x800)) {
        hitFlag = testObjHitsCountdownSlot(obj);
    }
    if (hitFlag == 0 && (hitMask & 0x400)) {
        hitFlag = testObjHitsBoxList(obj, extra);
    }
    if (hitFlag == 0 && (hitMask & 0x100)) {
        hitFlag = testObjHitsOtherObj(obj);
    }
    if (hitFlag == 0 && (hitMask & 0x200)) {
        hitFlag = noMask200HitCheck(obj);
    }

    return hitFlag;
}

