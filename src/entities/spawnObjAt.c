#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjPosition(void *, void *); /* matched callee */
void enableObj(void *); /* matched callee */
u8 * findFreeMovingObj(void); /* matched callee */
s32 setObjMirroredX(void *, s32); /* extern */
void *allocEntryObject(void); /* extern */
s32 resetObjState(void *); /* extern */
extern u8 soundsDisabled;

typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} Rec_arg0;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    s32 *unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    s32 unk14;
    f32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} Rec_temp_v0;

/* Takes a free object slot, marks it active at the given position, and sets up its object (mirrored, enabled, placed) with a timer that depends on the sound setting; returns the slot or NULL if none is free. */ u8 *spawnObjAt(Rec_arg0 *pos) {
    Rec_temp_v0 *obj;

    obj = (Rec_temp_v0 *) findFreeMovingObj();
    if ((u8 *) obj == NULL) {
        return NULL;
    }
    obj->unk0 = 1;
    obj->unk4 = allocEntryObject();
    obj->unk8 = pos->unk0;
    obj->unkC = pos->unk4;
    obj->unk10 = pos->unk8;
    obj->unk1 = 1;
    if (soundsDisabled != 0) {
        obj->unk14 = 0x28;
    } else {
        obj->unk14 = 0xE;
    }
    obj->unk1C = 0x808080;
    obj->unk20 = 0;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->unk18 = 0.5f;
    resetObjState(obj->unk4);
    setObjMirroredX(obj->unk4, -0x4000);
    enableObj(obj->unk4);
    setObjPosition(obj->unk4, (u8 *) &obj->unk8);
    return (u8 *) obj;
}

