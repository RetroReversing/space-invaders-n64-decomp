#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjSlotData(void *, s32, s32, f32);
s32 setObjScale(void *, f32 *);
s32 setObjSlotWord(void *, s32, u16);
s32 resetObjState(void *);
extern void *D_800AFBF0;
extern u16 D_800AFBF4;
extern s16 D_800AFBFC;
extern s32 gObjModelMuted;
extern u16 D_800AFC5C;
extern u16 D_800AFC5E;

/* Sets up the shared stage object for the given mode (mode 8 leaves it unchanged, unknown modes return NULL), then resets its scale to 1 and its state, and returns it. */ void *initStageObjectForMode(s32 mode) {
    f32 scale[3];
    void *obj = D_800AFBF0;
    do { do { do { switch (mode) {
    case 0:
        setObjSlotWord(obj, 0, D_800AFC5C);
        setObjSlotData(obj, gObjModelMuted, 0, 1000.0f);
        D_800AFBFC = D_800AFBF4 + D_800AFC5E;
        break;
    case 1:
        setObjSlotWord(obj, 0, D_800AFC5C);
        setObjSlotData(obj, gObjModelMuted, 0, 1000.0f);
        D_800AFBFC = D_800AFBF4 + D_800AFC5E;
        break;
    case 2:
        setObjSlotWord(obj, 0, D_800AFC5C);
        setObjSlotData(obj, gObjModelMuted, 0, 1000.0f);
        D_800AFBFC = D_800AFBF4 + D_800AFC5E;
        break;
    case 3:
        setObjSlotWord(obj, 0, D_800AFC5C);
        setObjSlotData(obj, gObjModelMuted, 0, 1000.0f);
        D_800AFBFC = D_800AFBF4 + D_800AFC5E;
        break;
    case 4:
        setObjSlotWord(obj, 0, D_800AFC5C);
        setObjSlotData(obj, gObjModelMuted, 0, 1000.0f);
        D_800AFBFC = D_800AFBF4 + D_800AFC5E;
        break;
    case 5:
        setObjSlotWord(obj, 0, D_800AFC5C);
        setObjSlotData(obj, gObjModelMuted, 0, 1000.0f);
        D_800AFBFC = D_800AFBF4 + D_800AFC5E;
        break;
    case 6:
        setObjSlotWord(obj, 0, D_800AFC5C);
        setObjSlotData(obj, gObjModelMuted, 0, 1000.0f);
        D_800AFBFC = D_800AFBF4 + D_800AFC5E;
        break;
    case 7:
        setObjSlotWord(obj, 0, D_800AFC5C);
        setObjSlotData(obj, gObjModelMuted, 0, 1000.0f);
        D_800AFBFC = D_800AFBF4 + D_800AFC5E;
        break;
    case 8:
        break;
    case 9:
        setObjSlotWord(obj, 0, D_800AFC5C);
        setObjSlotData(obj, gObjModelMuted, 0, 1000.0f);
        D_800AFBFC = D_800AFBF4 + D_800AFC5E;
        break;
    default:
        return NULL;
    } } while (0); } while (0); } while (0);
    scale[0] = 1.0f;
    scale[1] = 1.0f;
    scale[2] = 1.0f;
    setObjScale(obj, scale);
    resetObjState(obj);
    return obj;
}

