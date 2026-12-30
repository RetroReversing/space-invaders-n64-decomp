#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjSlotData(void *, s32, s32, f32); /* matched callee */
void setObjScale(void *, f32 *);            /* extern */
void setObjSlotWord(void *, s32, u16);       /* extern */
void setRecordId(void *, s32, u16);        /* extern */
void resetObjState(void *);                  /* extern */

typedef struct {
    void *obj;
    u16 slot;
    u16 pad;
} Slot_800AFBF0;

extern Slot_800AFBF0 D_800AFBF0[];
extern u16 D_800AFBFC;
extern u16 D_800AFC04;
extern u16 D_800AFC0C;
extern u16 D_800AFC14;
extern s32 gObjModelMuted;
extern u16 D_800AFC5C;
extern u16 D_800AFC5E;
extern s32 D_800AFC60;
extern u16 D_800AFC64;
extern u16 D_800AFC66;
extern s32 gSpawnParam;
extern u16 gSpawnType;
extern u16 D_800AFC6E;
extern s32 gDefaultObjModel;
extern u16 gDefaultObjParam;
extern u16 D_800AFC76;
extern s32 D_800AFC78;
extern u16 D_800AFC7C;

/* Sets up the object for stage index arg1 in the stage table, using the slot words and data for its phase arg0 (0 to 6, others return NULL). Each step sets the object's slot word and data, then chains to the next slot. Resets the scale to 1 and the object's state. Returns the object. */
void *setupStageObject(u32 arg0, s32 arg1) {
    f32 scale[3];
    u16 slot;
    void *obj;

    obj = D_800AFBF0[arg1 + 1].obj;
    switch (arg0) {
    case 0:
        if (arg1 < 2) {
            if (arg1 >= 0) {
                goto label_case4;
            }
        }
        break;
    case 1:
        setObjSlotWord(obj, 0, D_800AFC5C);
        setObjSlotData(obj, gObjModelMuted, 0, 1000.0f);
        slot = D_800AFBF0[arg1 + 1].slot;
        setRecordId(obj, 0, slot);
        slot += D_800AFC5E;
        D_800AFBF0[arg1 + 2].slot = slot;
        break;
    case 4:
label_case4:
        setObjSlotWord(obj, 0, D_800AFC64);
        setObjSlotData(obj, D_800AFC60, 0, 1000.0f);
        slot = D_800AFBF0[arg1 + 1].slot;
        setRecordId(obj, 0, slot);
        slot += D_800AFC66;
        D_800AFBF0[arg1 + 2].slot = slot;
        break;
    case 3:
        switch (arg1) {
        case 0:
            setObjSlotWord(obj, 0, D_800AFC64);
            setObjSlotData(obj, D_800AFC60, 0, 1000.0f);
            slot = D_800AFBFC;
            setRecordId(obj, 0, slot);
            slot += D_800AFC66;
            D_800AFC04 = slot;
            break;
        case 1:
            setObjSlotWord(obj, 0, gSpawnType);
            setObjSlotData(obj, gSpawnParam, 0, 1000.0f);
            slot = D_800AFC04;
            setRecordId(obj, 0, slot);
            slot += D_800AFC66;
            D_800AFC0C = slot;
            break;
        case 2:
            setObjSlotWord(obj, 0, gDefaultObjParam);
            setObjSlotData(obj, gDefaultObjModel, 0, 1000.0f);
            setRecordId(obj, 0, D_800AFC0C);
            break;
        }
        break;
    case 5:
        switch (arg1) {
        case 0:
            setObjSlotWord(obj, 0, D_800AFC64);
            setObjSlotData(obj, D_800AFC60, 0, 1000.0f);
            slot = D_800AFBFC;
            setRecordId(obj, 0, slot);
            slot += D_800AFC66;
            D_800AFC04 = slot;
            break;
        case 1:
            setObjSlotWord(obj, 0, gSpawnType);
            setObjSlotData(obj, gSpawnParam, 0, 1000.0f);
            slot = D_800AFC04;
            setRecordId(obj, 0, slot);
            slot += D_800AFC6E;
            D_800AFC0C = slot;
            break;
        case 2:
            setObjSlotWord(obj, 0, gDefaultObjParam);
            setObjSlotData(obj, gDefaultObjModel, 0, 1000.0f);
            slot = D_800AFC0C;
            setRecordId(obj, 0, slot);
            slot += D_800AFC76;
            D_800AFC14 = slot;
            break;
        case 3:
            setObjSlotWord(obj, 0, D_800AFC7C);
            setObjSlotData(obj, D_800AFC78, 0, 1000.0f);
            setRecordId(obj, 0, D_800AFC14);
            break;
        }
        break;
    case 6:
        switch (arg1) {
        case 0:
            setObjSlotWord(obj, 0, D_800AFC64);
            setObjSlotData(obj, D_800AFC60, 0, 1000.0f);
            slot = D_800AFBFC;
            setRecordId(obj, 0, slot);
            slot += D_800AFC66;
            D_800AFC04 = slot;
            break;
        case 1:
            setObjSlotWord(obj, 0, gSpawnType);
            setObjSlotData(obj, gSpawnParam, 0, 1000.0f);
            slot = D_800AFC04;
            setRecordId(obj, 0, slot);
            slot += D_800AFC6E;
            D_800AFC0C = slot;
            break;
        case 2:
            setObjSlotWord(obj, 0, gDefaultObjParam);
            setObjSlotData(obj, gDefaultObjModel, 0, 1000.0f);
            slot = D_800AFC0C;
            setRecordId(obj, 0, slot);
            slot += D_800AFC76;
            D_800AFC14 = slot;
            break;
        case 3:
            setObjSlotWord(obj, 0, D_800AFC7C);
            setObjSlotData(obj, D_800AFC78, 0, 1000.0f);
            setRecordId(obj, 0, D_800AFC14);
            break;
        }
        break;
    default:
        return NULL;
    }
    scale[2] = scale[1] = scale[0] = 1.0f;
    setObjScale(obj, scale);
    resetObjState(obj);
    return obj;
}

