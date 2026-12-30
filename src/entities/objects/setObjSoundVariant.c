#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjSlotData(void *, s32, s32, f32);
void setObjSlotWord(void *, s32, s16);
extern u8 soundsDisabled;
extern s32 gObjModelSound;
extern s32 gObjModelMuted;

/* Sets the object's model and type for the current sound setting: when sounds are disabled it uses the muted model and clears the object's flag 4. */ void setObjSoundVariant(void *obj) {
    if (soundsDisabled != 0) {
        setObjSlotWord(obj, 0, 0x24);
        setObjSlotData(obj, gObjModelMuted, 0, 1000.0f);
        *(s32 *)((s8 *)obj + 4) &= ~4;
        return;
    }
    setObjSlotWord(obj, 0, 0);
    setObjSlotData(obj, gObjModelSound, 0, 1000.0f);
}

