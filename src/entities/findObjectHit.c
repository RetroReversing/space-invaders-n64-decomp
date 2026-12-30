#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
s32 noHitCheck(s32);
s32 noObjectHitCheck(s32);
s32 noMaskHitCheck(s32);
s32 noAltHitCheck(s32);
s32 noSpecialHitCheck(s32);
s32 noHitCheckB(s32);
s32 findAlienHit(s32, s32);
s32 testObjBoxHitsPlayer(s32);
s32 findTimedEntryHit(s32);
s32 findObjectEntryHit(s32);

/* Checks obj against each collision kind in hitMask in turn; returns the first hit result, or 0 if none. */ s32 findObjectHit(s32 hitMask, s32 obj) {
    s32 hit = 0;

    if (hitMask & 0x40) {
        hit = noAltHitCheck(obj);
    }
    if (hit == 0) {
        if (hitMask & 0x80) {
            hit = noSpecialHitCheck(obj);
        }
        if (hit == 0) {
            if (hitMask & 0x10) {
                hit = noObjectHitCheck(obj);
            }
            if (hit == 0) {
                if (hitMask & 0x20) {
                    hit = noMaskHitCheck(obj);
                }
                if (hit == 0) {
                    if (hitMask & 3) {
                        hit = findAlienHit(1, obj);
                    } else if (hitMask & 1) {
                        hit = findAlienHit(2, obj);
                    } else if (hitMask & 2) {
                        hit = findAlienHit(3, obj);
                    }
                    if (hit == 0) {
                        if (hitMask & 4) {
                            hit = testObjBoxHitsPlayer(obj);
                        }
                        if (hit == 0) {
                            if (hitMask & 8) {
                                hit = noHitCheck(obj);
                            }
                            if (hit == 0) {
                                if (hitMask & 0x400) {
                                    hit = findObjectEntryHit(obj);
                                }
                                if (hit == 0) {
                                    if (hitMask & 0x100) {
                                        hit = noHitCheckB(obj);
                                    }
                                    if (hit == 0) {
                                        if (hitMask & 0x200) {
                                            hit = findTimedEntryHit(obj);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return hit;
}

