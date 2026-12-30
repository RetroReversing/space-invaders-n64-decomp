#include "decompdecomp_sync_661a79bde63b2728ad0e.h"
#line 1 "func.c"
void drawMenuEntries(void);
void stepMenuCursor(void *);
void applyEffectStateRecord(void *);
void setMenuTextEntry(void *);
void applyMenuRecordPos(void *);
void applyRecordRect(void *);
void seqStoreRecordPairFromObj(void *);
extern u8 D_800E73B8;

typedef struct {
    u32 type;
    u8 pad[0x1C];
} Entry80051810;

typedef struct {
    s32 unk0;
    Entry80051810 *unk4;
    s32 unk8;
} Arg80051810;

/* Runs a menu script: executes each command entry by its type until the end marker (0x63), then redraws the menu if requested. Returns 1 when there is no script, otherwise nonzero while the script's status global is below 2. */ u8 runMenuScript(Arg80051810 *script) {
    Entry80051810 *entry = script->unk4;
    u8 done = 0;

    if (entry == NULL) {
        return 1;
    }
    D_800E73B8 = 0;
    do {
        switch (entry->type) {
        case 0:
            stepMenuCursor(entry);
            break;
        case 1:
            applyEffectStateRecord(entry);
            break;
        case 2:
            setMenuTextEntry(entry);
            break;
        case 3:
            applyMenuRecordPos(entry);
            break;
        case 4:
            applyRecordRect(entry);
            break;
        case 5:
            seqStoreRecordPairFromObj(entry);
            break;
        case 0x63:
            done = 1;
            break;
        }
        entry++;
    } while (!done);
    if (script->unk8 == 1) {
        drawMenuEntries();
    }
    return D_800E73B8 < 2;
}

