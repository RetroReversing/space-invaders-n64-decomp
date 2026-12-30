#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
typedef struct {
    s32 type;
    u32 flags;
} Obj;

typedef struct {
    Obj *obj;
    s32 unk4;
} Entry_800AFA10;

void setObjSlotData(Obj *, s32, f32, f32);
void setObjScale(Obj *, f32 *);
void setObjSlotWord(Obj *, s32, u16);
s32 allocEntrySlot(void);

extern u8 soundsDisabled;
extern Entry_800AFA10 gEntryTable[];
extern s32 D_800AFC20;
extern u16 D_800AFC24;
extern s32 D_800AFC28;
extern u16 D_800AFC2C;
extern s32 D_800AFC30;
extern u16 D_800AFC34;
extern s32 D_800AFC38;
extern u16 D_800AFC3C;
extern s32 D_800AFC40;
extern u16 D_800AFC44;
extern s32 typeFFrame0Data;
extern u16 typeFFrame0Word;
extern s32 typeFFrame1Data;
extern u16 typeFFrame1Word;
extern s32 D_800AFC60;
extern s32 gSpawnParam;
extern s32 gDefaultObjModel;
extern s32 D_800AFC78;

/* Allocates an object slot for the given kind, sets its type and data from the kind's table, and gives it unit scale. Returns NULL if the kind is unknown or no slot is free. */ Obj *createObjOfKind(u32 kind) {
    f32 scale[3];
    s32 slot;
    s32 val;
    Obj *obj;

    slot = allocEntrySlot();
    if (slot == -1) {
        return NULL;
    }
    obj = gEntryTable[slot].obj;
    switch (kind) {
    case 0:
        if (soundsDisabled != 0) {
            setObjSlotWord(obj, 0, 0x1E);
            val = D_800AFC60;
            goto clear_flag;
        }
        setObjSlotWord(obj, 0, D_800AFC24);
        val = D_800AFC20;
        goto set_data;
    case 1:
        if (soundsDisabled != 0) {
            setObjSlotWord(obj, 0, 0x20);
            val = gSpawnParam;
            goto clear_flag;
        }
        setObjSlotWord(obj, 0, D_800AFC2C);
        val = D_800AFC28;
        goto set_data;
    case 2:
        if (soundsDisabled != 0) {
            setObjSlotWord(obj, 0, 0x22);
            val = gDefaultObjModel;
            goto clear_flag;
        }
        setObjSlotWord(obj, 0, D_800AFC34);
        val = D_800AFC30;
        goto set_data;
    case 3:
        setObjSlotWord(obj, 0, D_800AFC3C);
        val = D_800AFC38;
        goto set_data;
    case 4:
        if (soundsDisabled != 0) {
            setObjSlotWord(obj, 0, 0x25);
            val = D_800AFC78;
        clear_flag:
            setObjSlotData(obj, val, 0.0f, 1000.0f);
            obj->flags &= ~4;
            break;
        }
        setObjSlotWord(obj, 0, D_800AFC44);
        val = D_800AFC40;
        goto set_data;
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
        setObjSlotWord(obj, 0, typeFFrame0Word);
        val = typeFFrame0Data;
        goto set_data;
    case 8:
    case 15:
        setObjSlotWord(obj, 0, typeFFrame1Word);
        val = typeFFrame1Data;
    set_data:
        setObjSlotData(obj, val, 0.0f, 1000.0f);
        break;
    default:
        return NULL;
    }
    scale[0] = 1.0f;
    scale[1] = 1.0f;
    scale[2] = 1.0f;
    setObjScale(obj, scale);
    return obj;
}

