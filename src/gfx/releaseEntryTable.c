#include "common.h"

void setObjReleasedFlag(void *); /* matched callee */
void beginEntryRelease(void); /* matched callee */

extern void *gEntryTable[];
extern s8 D_800AFA16[];

/* Marks every gEntryTable slot as released: clears its inUse byte and sets the released flag on its object. */ s32 releaseEntryTable(void) {
    s32 off;

    beginEntryRelease();
    for (off = 0; off < 0x1E0; off += 8) {
        void *obj = *(void **)((s8 *)gEntryTable + off);
        D_800AFA16[off] = 0;
        setObjReleasedFlag(obj);
    }
    return 0;
}
