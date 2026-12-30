#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void setObjSlotData(void *, s32, f32, f32);
s32 sprintf(char *, const char *, ...);
void setObjSlotWord(void *, s32, u16);
s32 findEntrySlotByObj(void *);
extern s32 typeFFrame0Data;
extern u16 typeFFrame0Word;
extern s32 typeFFrame1Data;
extern u16 typeFFrame1Word;

/**
 * Sets the slot word and data for frame 0 or 1 of a type F alien
 */
void setTypeFAlienFrame(void *obj, s32 mode, s32 frame) {
    char msg[64];

    findEntrySlotByObj(obj);
    if (mode == 0) {
        switch (frame) {
        case 0:
            setObjSlotWord(obj, 0, typeFFrame0Word);
            setObjSlotData(obj, typeFFrame0Data, 0.0f, 1000.0f);
            break;
        case 1:
            setObjSlotWord(obj, 0, typeFFrame1Word);
            setObjSlotData(obj, typeFFrame1Data, 0.0f, 1000.0f);
            break;
        default:
            sprintf(msg, "invalid frame %d for type F alien", frame);
            break;
        }
    }
}

